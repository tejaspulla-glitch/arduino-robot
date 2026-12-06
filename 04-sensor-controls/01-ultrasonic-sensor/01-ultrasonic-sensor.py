import matplotlib.pyplot as plt
import re

sample_interval_s = 0.2
distances = []

with open("distances.txt", "r") as f:
    for line in f:
        cleaned = line.strip()
        if cleaned:
            # Remove any trailing or leading non-numeric characters like '}' or whitespace
            cleaned_numeric = re.sub(r'[^\d\.]', '', cleaned)
            if cleaned_numeric:
                try:
                    distances.append(float(cleaned_numeric))
                except ValueError:
                    pass

times_s = [i * sample_interval_s for i in range(len(distances))]

plt.figure(figsize=(8, 4))
plt.plot(times_s, distances, marker="o", markersize=3)
plt.title("Simulated Ultrasonic Sensor Distance")
plt.xlabel("Time (s)")
plt.ylabel("Distance (cm)")
plt.grid(True)
plt.tight_layout()
plt.show()
