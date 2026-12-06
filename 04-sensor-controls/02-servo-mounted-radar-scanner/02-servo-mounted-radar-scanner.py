import math
import matplotlib.pyplot as plt

angles_deg = []
distances_cm = []

# Try reading using utf-16-le (Little Endian without BOM) first
try:
    with open("scan_data.csv", "r", encoding="utf-16-le", errors="ignore") as f:
        lines = f.readlines()
except Exception:
    lines = []

# Fallback to utf-8 if the above failed or produced empty results
if not lines or len(lines) < 2:
    with open("scan_data.csv", "r", encoding="utf-8", errors="ignore") as f:
        lines = f.readlines()

for line in lines:
    # Clean quotes, null bytes, and whitespace
    clean_line = line.replace("\x00", "").replace('"', "").strip()
    if not clean_line:
        continue
    parts = clean_line.split(",")
    if len(parts) == 2:
        try:
            angles_deg.append(float(parts[0].strip()))
            distances_cm.append(float(parts[1].strip()))
        except ValueError:
            continue

if not angles_deg:
    raise ValueError("No data could be successfully parsed from scan_data.csv.")

angles_rad = [math.radians(a) for a in angles_deg]

fig, ax = plt.subplots(subplot_kw={"projection": "polar"}, figsize=(7, 5))
ax.plot(angles_rad, distances_cm, marker="o")
ax.set_thetamin(0)
ax.set_thetamax(180)
ax.set_theta_zero_location("E")  # 0 deg on right, 90 deg straight ahead, 180 deg on left
ax.set_rlabel_position(90)
ax.set_ylabel("Distance (cm)", labelpad=25)
ax.set_title("Simulated Servo Ultrasonic Sweep")
plt.tight_layout()
plt.show()
