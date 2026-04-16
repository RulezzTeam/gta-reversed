# Global `PTR_vtable_0094d140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 65 92 00 00 00 00 00`

**Decoded Value:** `009265a8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d140
// Address:  0x94d140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 65 92 00 00 00 00 00
// Decoded value:   009265a8

pointer PTR_vtable_0094d140 = 009265a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457744` | MobileMenu::InitForSave | MobileMenu | READ | No |
| `0x466178` | LoadScreen::LoadScreen | LoadScreen | READ | No |
| `0x46601c` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9265a8` | — | — | — | DATA | No |
