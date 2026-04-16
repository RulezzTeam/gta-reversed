# Global `lastUpdateProfilestatsTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2004` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:299

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastUpdateProfilestatsTime
// Address:  0x9d2004
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:299


uint lastUpdateProfilestatsTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515e8` | — | — | DATA | No |
| `0x46b8c4` | UpdateTelemetry | — | READ | No |
| `0x46b940` | UpdateTelemetry | — | WRITE | No |
| `0x46b800` | updateUsage | — | READ | No |
| `0x46b87c` | updateUsage | — | WRITE | No |
