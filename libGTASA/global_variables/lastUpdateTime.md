# Global `lastUpdateTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2000` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:290

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastUpdateTime
// Address:  0x9d2000
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:290


uint lastUpdateTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951708` | — | — | DATA | No |
| `0x46b8f0` | UpdateTelemetry | — | READ | No |
| `0x46b940` | UpdateTelemetry | — | WRITE | No |
| `0x46bbfc` | EnterGameFromSC | — | WRITE | No |
| `0x46bee8` | SaveTelemetry | — | PARAM | No |
| `0x46c074` | LoadTelemetry | — | PARAM | No |
| `0x46b82c` | updateUsage | — | READ | No |
| `0x46b87c` | updateUsage | — | WRITE | No |
