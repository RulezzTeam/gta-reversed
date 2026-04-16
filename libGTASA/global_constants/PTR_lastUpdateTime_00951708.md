# Global `PTR_lastUpdateTime_00951708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 20 9d 00 00 00 00 00`

**Decoded Value:** `009d2000`

### C-like Declaration

```c
// Global Variable: PTR_lastUpdateTime_00951708
// Address:  0x951708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 20 9d 00 00 00 00 00
// Decoded value:   009d2000

pointer PTR_lastUpdateTime_00951708 = 009d2000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b8ec` | UpdateTelemetry | — | READ | No |
| `0x46b93c` | UpdateTelemetry | — | READ | No |
| `0x46bbf8` | EnterGameFromSC | — | READ | No |
| `0x46bee8` | SaveTelemetry | — | READ | No |
| `0x46c074` | LoadTelemetry | — | READ | No |
| `0x46b828` | updateUsage | — | READ | No |
| `0x46b878` | updateUsage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2000` | — | — | — | DATA | No |
