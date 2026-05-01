# Task Brief

## Context

You are working on the ground-station side of a small rover project. The rover sends status updates as plain text, one line at a time. Your job is to build the component that parses those lines before the rest of the ground-station software uses them.

Do not handle networking, live rover communication, ROS, graphics, or storage. For now, assume the lines come from hardcoded examples, tests, or a simple text file.

## Input format

Each telemetry line should contain exactly six comma-separated fields:

```text
vehicle_id,timestamp,x_position,y_position,battery_fraction,mode
```

Example:

```text
ROVER,1714489200,12.4,8.1,0.98,AUTO
```

## Field rules

`vehicle_id` must be:

```text
ROVER
```

Reject anything else.

`timestamp` must be a positive integer. You do not need to convert it into a date; treat it as mission time or Unix time.

`x_position` and `y_position` must be valid numbers. Negative values are allowed.

`battery_fraction` must be a valid number from `0.0` to `1.0`. Both ends are allowed.

`mode` must be one of:

```text
IDLE
AUTO
MANUAL
FAULT
```

## Examples of valid input

```text
ROVER,1714489200,12.4,8.1,0.98,AUTO
ROVER,1714489201,0,0,1.0,IDLE
ROVER,1714489202,-3.5,9.2,0.25,MANUAL
ROVER,1714489203,14.1,-2.0,0.0,FAULT
```

## Examples of invalid input

```text
ROVER,1714489200,12.4,8.1,0.98
DRONE,1714489200,12.4,8.1,0.98,AUTO
ROVER,abc,12.4,8.1,0.98,AUTO
ROVER,1714489200,north,8.1,0.98,AUTO
ROVER,1714489200,12.4,8.1,1.40,AUTO
ROVER,1714489200,12.4,8.1,0.98,SLEEPING
```

Empty input should also be treated as invalid.

## Expected behaviour

Given a valid line, the parser should produce a telemetry record that the rest of the programme could use. Given an invalid line, it should fail clearly. It should not crash or silently accept bad data.

Useful error reasons might include:

```text
empty input
invalid field count
invalid vehicle id
invalid timestamp
invalid x position
invalid y position
invalid battery
invalid mode
```

You can choose the exact wording.

## Test data

Use mixed valid and invalid lines like these:

```text
ROVER,1714489200,12.4,8.1,0.98,AUTO
ROVER,1714489201,12.5,8.3,0.97,AUTO
ROVER,wrong,12.6,8.5,0.96,AUTO
ROVER,1714489203,12.7,8.8,1.20,AUTO
DRONE,1714489204,0,0,0.55,MANUAL
ROVER,1714489205,-1.2,3.4,0.20,FAULT
```

The programme should be able to report which lines are valid and which failed.

## Definition of done

The project is done when valid telemetry lines are accepted, invalid telemetry lines are rejected, error reasons are clear, bad input does not crash the programme, and the code can be run from the terminal.

There should also be at least a few tests or repeatable checks.

## Optional stretch goals

Only touch these after the base task works:

- Read telemetry lines from a file.
- Count how many lines were valid and invalid.
- Print a small summary at the end.
- Add a warning when battery is below `0.20`.
- Add a new mode, such as `CHARGING`, without making the parser messy.
