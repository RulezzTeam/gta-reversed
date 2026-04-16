# Global `PTR_PauseManually_00945a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 3e 58 00 00 00 00 00`

**Decoded Value:** `00583e0c`

### C-like Declaration

```c
// Global Variable: PTR_PauseManually_00945a38
// Address:  0x945a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 3e 58 00 00 00 00 00
// Decoded value:   00583e0c

pointer PTR_PauseManually_00945a38 = 00583e0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329314` | CAESoundManager::PauseManually | CAESoundManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583e0c` | CAESoundManager::PauseManually | — | — | DATA | No |
