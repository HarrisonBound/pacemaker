#!/usr/bin/python

import sys

file = open(sys.argv[1]);
test = file.read();
lines = test.strip().split("\n")[1::]

events = [];

print("IMPORTANT DATA:");
for line in lines:
    data = line.strip().split(",");
    for i in range(len(data)):
        data[i] = data[i].strip()
    if (int(data[1]) == 0 and int(data[2]) == 0):
        pass
    else:
        event = [int(float(data[0])), int(data[1]), int(data[2])];
        events.append(event)
last_a = 0
last_v = 0
aei = 0
avi = 0
rate_interval = 0
for event in events:
    print(f"{event[0]:>4}: A: {event[1]:>2}, V: {event[2]:>2}, ", end="");
    if (event[1] != 0): # A
        if (last_v != 0): aei = event[0] - last_v 
        last_a = event[0]
        if (aei != 0): print(f"AEI: {aei}", end="")
    if (event[2] != 0): # V 
        if (last_v != 0): rate_interval = event[0] - last_v
        if (last_a != 0): avi = event[0] - last_a
        last_v = event[0]
        if (rate_interval != 0): print(f"RI: {rate_interval}", end="")
        if (avi != 0): print(f", AVI: {avi}", end="")
    print("")

