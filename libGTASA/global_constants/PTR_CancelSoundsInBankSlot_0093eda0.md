# Global `PTR_CancelSoundsInBankSlot_0093eda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eda0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 4d 58 00 00 00 00 00`

**Decoded Value:** `00584d8c`

### C-like Declaration

```c
// Global Variable: PTR_CancelSoundsInBankSlot_0093eda0
// Address:  0x93eda0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 4d 58 00 00 00 00 00
// Decoded value:   00584d8c

pointer PTR_CancelSoundsInBankSlot_0093eda0 = 00584d8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b9e4` | CAESoundManager::CancelSoundsInBankSlot | CAESoundManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x584d8c` | CAESoundManager::CancelSoundsInBankSlot | — | — | DATA | No |
