# Global `PTR_AreSoundsPlayingInBankSlot_00942fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942fd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 4b 58 00 00 00 00 00`

**Decoded Value:** `00584b2c`

### C-like Declaration

```c
// Global Variable: PTR_AreSoundsPlayingInBankSlot_00942fd0
// Address:  0x942fd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 4b 58 00 00 00 00 00
// Decoded value:   00584b2c

pointer PTR_AreSoundsPlayingInBankSlot_00942fd0 = 00584b2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323e44` | CAESoundManager::AreSoundsPlayingInBankSlot | CAESoundManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x584b2c` | CAESoundManager::AreSoundsPlayingInBankSlot | — | — | DATA | No |
