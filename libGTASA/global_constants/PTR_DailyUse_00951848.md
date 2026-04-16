# Global `PTR_DailyUse_00951848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 0a 9d 00 00 00 00 00`

**Decoded Value:** `009d0afc`

### C-like Declaration

```c
// Global Variable: PTR_DailyUse_00951848
// Address:  0x951848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 0a 9d 00 00 00 00 00
// Decoded value:   009d0afc

pointer PTR_DailyUse_00951848 = 009d0afc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b9c8` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bb1c` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46baa0` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bd9c` | SaveUsage | — | READ | No |
| `0x46be54` | LoadUsage | — | READ | No |
| `0x46bfa8` | SaveTelemetry | — | READ | No |
| `0x46c134` | LoadTelemetry | — | READ | No |
| `0x46b76c` | updateUsage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d0afc` | — | — | — | DATA | No |
