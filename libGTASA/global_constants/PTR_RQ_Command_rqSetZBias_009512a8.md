# Global `PTR_RQ_Command_rqSetZBias_009512a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 4d 36 00 00 00 00 00`

**Decoded Value:** `00364d88`

### C-like Declaration

```c
// Global Variable: PTR_RQ_Command_rqSetZBias_009512a8
// Address:  0x9512a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 4d 36 00 00 00 00 00
// Decoded value:   00364d88

pointer PTR_RQ_Command_rqSetZBias_009512a8 = 00364d88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x367520` | RenderQueue::RenderQueue | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x364d88` | RQ_Command_rqSetZBias | — | — | DATA | No |
