# Rover Telemetry Parser

A C++ telemetry parser for rover status messages.

The parser reads raw text lines like:

```txt
ROVER,1714489200,12.4,8.1,0.98,AUTO
```

It should validate each line, turn valid lines into structured telemetry records, and return clear errors for invalid lines.

See `TASK.md` for the brief and `RESOURCES.md` for useful references.
