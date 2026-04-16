# Global `PTR_OnDeleteGame_00950cf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 5f 46 00 00 00 00 00`

**Decoded Value:** `00465fd4`

### C-like Declaration

```c
// Global Variable: PTR_OnDeleteGame_00950cf8
// Address:  0x950cf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 5f 46 00 00 00 00 00
// Decoded value:   00465fd4

pointer PTR_OnDeleteGame_00950cf8 = 00465fd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a63c` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x465fd4` | StartGameScreen::OnDeleteGame | — | — | DATA | No |
