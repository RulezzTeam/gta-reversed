# Global `PTR_lastUpdateProfilestatsTime_009515e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 20 9d 00 00 00 00 00`

**Decoded Value:** `009d2004`

### C-like Declaration

```c
// Global Variable: PTR_lastUpdateProfilestatsTime_009515e8
// Address:  0x9515e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 20 9d 00 00 00 00 00
// Decoded value:   009d2004

pointer PTR_lastUpdateProfilestatsTime_009515e8 = 009d2004;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b8b8` | UpdateTelemetry | — | READ | No |
| `0x46b8e0` | UpdateTelemetry | — | READ | No |
| `0x46b7f4` | updateUsage | — | READ | No |
| `0x46b81c` | updateUsage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2004` | — | — | — | DATA | No |
