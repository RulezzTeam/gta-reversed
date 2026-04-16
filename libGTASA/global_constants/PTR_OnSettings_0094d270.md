# Global `PTR_OnSettings_0094d270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 a2 45 00 00 00 00 00`

**Decoded Value:** `0045a208`

### C-like Declaration

```c
// Global Variable: PTR_OnSettings_0094d270
// Address:  0x94d270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 a2 45 00 00 00 00 00
// Decoded value:   0045a208

pointer PTR_OnSettings_0094d270 = 0045a208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x458228` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |
| `0x458620` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45a208` | MainMenuScreen::OnSettings | — | — | DATA | No |
