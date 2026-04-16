# Global `TimeInBackground`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d0b74` |
| **Type** | `int[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:193

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeInBackground
// Address:  0x9d0b74
// Type:     int[30]
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:193


int[30] TimeInBackground;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2f0` | — | — | DATA | No |
| `0x46b9d4` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bb38` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bac8` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bdb0` | SaveUsage | — | PARAM | No |
| `0x46be68` | LoadUsage | — | PARAM | No |
| `0x46bfbc` | SaveTelemetry | — | PARAM | No |
| `0x46c148` | LoadTelemetry | — | PARAM | No |
| `0x46b7c4` | updateUsage | — | DATA | No |
| `0x46b7dc` | updateUsage | — | DATA | No |
| `0x46b7a4` | updateUsage | — | DATA | No |
