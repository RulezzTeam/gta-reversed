# Global `PTR_SetBigMessage_00948618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 c5 61 00 00 00 00 00`

**Decoded Value:** `0061c574`

### C-like Declaration

```c
// Global Variable: PTR_SetBigMessage_00948618
// Address:  0x948618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 c5 61 00 00 00 00 00
// Decoded value:   0061c574

pointer PTR_SetBigMessage_00948618 = 0061c574;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ead4` | CHud::SetBigMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61c574` | CHud::SetBigMessage | — | — | DATA | No |
