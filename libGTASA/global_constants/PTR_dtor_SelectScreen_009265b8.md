# Global `PTR_~SelectScreen_009265b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9265b8` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `5c 6b 46 00 00 00 00 00`

**Decoded Value:** `00466b5c`

### C-like Declaration

```c
// Global Variable: PTR_~SelectScreen_009265b8
// Address:  0x9265b8
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 5c 6b 46 00 00 00 00 00
// Decoded value:   00466b5c

undefined * PTR_~SelectScreen_009265b8 = 00466b5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457750` | MobileMenu::InitForSave | MobileMenu | DATA | No |
| `0x466184` | LoadScreen::LoadScreen | LoadScreen | DATA | No |
| `0x466028` | StartGameScreen::OnDeleteGame | StartGameScreen | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x466b5c` | SelectScreen::~SelectScreen | — | — | DATA | No |
