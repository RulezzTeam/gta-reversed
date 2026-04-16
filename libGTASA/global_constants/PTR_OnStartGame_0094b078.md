# Global `PTR_OnStartGame_0094b078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c a3 45 00 00 00 00 00`

**Decoded Value:** `0045a31c`

### C-like Declaration

```c
// Global Variable: PTR_OnStartGame_0094b078
// Address:  0x94b078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c a3 45 00 00 00 00 00
// Decoded value:   0045a31c

pointer PTR_OnStartGame_0094b078 = 0045a31c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45847c` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |
| `0x458554` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45a31c` | MainMenuScreen::OnStartGame | — | — | DATA | No |
