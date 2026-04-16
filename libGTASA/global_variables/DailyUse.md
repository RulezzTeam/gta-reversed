# Global `DailyUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d0afc` |
| **Type** | `int[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:192

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DailyUse
// Address:  0x9d0afc
// Type:     int[30]
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:192


int[30] DailyUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951848` | — | — | DATA | No |
| `0x46b9d0` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bb34` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bac4` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bd9c` | SaveUsage | — | PARAM | No |
| `0x46be54` | LoadUsage | — | PARAM | No |
| `0x46bfa8` | SaveTelemetry | — | PARAM | No |
| `0x46c134` | LoadTelemetry | — | PARAM | No |
| `0x46b7c4` | updateUsage | — | DATA | No |
| `0x46b7dc` | updateUsage | — | DATA | No |
| `0x46b798` | updateUsage | — | DATA | No |
