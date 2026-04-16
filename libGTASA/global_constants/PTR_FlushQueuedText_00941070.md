# Global `PTR_FlushQueuedText_00941070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 6b 44 00 00 00 00 00`

**Decoded Value:** `00446b34`

### C-like Declaration

```c
// Global Variable: PTR_FlushQueuedText_00941070
// Address:  0x941070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 6b 44 00 00 00 00 00
// Decoded value:   00446b34

pointer PTR_FlushQueuedText_00941070 = 00446b34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ff84` | CHID::FlushQueuedText | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x446b34` | CHID::FlushQueuedText | — | — | DATA | No |
