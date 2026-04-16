# Global `PTR_firstStartTime_0094a670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 f1 9b 00 00 00 00 00`

**Decoded Value:** `009bf118`

### C-like Declaration

```c
// Global Variable: PTR_firstStartTime_0094a670
// Address:  0x94a670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 f1 9b 00 00 00 00 00
// Decoded value:   009bf118

pointer PTR_firstStartTime_0094a670 = 009bf118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b980` | Telemetry::SendTelemetry | Telemetry | READ | No |
| `0x46bd74` | SaveUsage | — | READ | No |
| `0x46be2c` | LoadUsage | — | READ | No |
| `0x46bf80` | SaveTelemetry | — | READ | No |
| `0x46c10c` | LoadTelemetry | — | READ | No |
| `0x46b1f8` | InitProfileData | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bf118` | — | — | — | DATA | No |
