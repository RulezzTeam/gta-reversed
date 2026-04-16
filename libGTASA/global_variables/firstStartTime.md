# Global `firstStartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bf118` |
| **Type** | `longlong` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: firstStartTime
// Address:  0x9bf118
// Type:     longlong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:46


longlong firstStartTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a670` | — | — | DATA | No |
| `0x46b990` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bd74` | SaveUsage | — | PARAM | No |
| `0x46be2c` | LoadUsage | — | PARAM | No |
| `0x46bf80` | SaveTelemetry | — | PARAM | No |
| `0x46c10c` | LoadTelemetry | — | PARAM | No |
| `0x46b1fc` | InitProfileData | — | READ | No |
| `0x46b21c` | InitProfileData | — | WRITE | No |
