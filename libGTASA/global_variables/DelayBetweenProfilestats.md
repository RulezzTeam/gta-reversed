# Global `DelayBetweenProfilestats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e72c` |
| **Type** | `uint` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:300

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c0 27 09 00`

**Decoded Value:** `0x927c0`

### C-like Declaration

```c
// Global Variable: DelayBetweenProfilestats
// Address:  0x95e72c
// Type:     uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:300

// Raw bytes (hex): c0 27 09 00
// Decoded value:   0x927c0

uint DelayBetweenProfilestats = 0x927c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94baa0` | — | — | DATA | No |
| `0x46b8c8` | UpdateTelemetry | — | READ | No |
| `0x46b804` | updateUsage | — | READ | No |
