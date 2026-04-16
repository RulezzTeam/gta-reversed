# Global `strforjson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d0c00` |
| **Type** | `char[5120]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5120 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: strforjson
// Address:  0x9d0c00
// Type:     char[5120]
// Size:     5120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:223


char[5120] strforjson;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c488` | — | — | DATA | No |
| `0x46bb64` | Telemetry::SendTelemetry | Telemetry | PARAM | No |
| `0x46bb74` | Telemetry::SendTelemetry | Telemetry | PARAM | No |
| `0x46bbb0` | Telemetry::SendTelemetry | Telemetry | PARAM | No |
| `0x46bbc8` | Telemetry::SendTelemetry | Telemetry | PARAM | No |
