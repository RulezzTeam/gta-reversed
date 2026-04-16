# Global `PTR_TimeInBackground_0094b2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 0b 9d 00 00 00 00 00`

**Decoded Value:** `009d0b74`

### C-like Declaration

```c
// Global Variable: PTR_TimeInBackground_0094b2f0
// Address:  0x94b2f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 0b 9d 00 00 00 00 00
// Decoded value:   009d0b74

pointer PTR_TimeInBackground_0094b2f0 = 009d0b74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b9cc` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bb20` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46baa4` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bdb0` | SaveUsage | — | READ | No |
| `0x46be68` | LoadUsage | — | READ | No |
| `0x46bfbc` | SaveTelemetry | — | READ | No |
| `0x46c148` | LoadTelemetry | — | READ | No |
| `0x46b780` | updateUsage | — | READ | No |
| `0x46b790` | updateUsage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d0b74` | — | — | — | DATA | No |
