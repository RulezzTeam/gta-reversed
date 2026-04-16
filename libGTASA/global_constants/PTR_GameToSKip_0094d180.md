# Global `PTR_GameToSKip_0094d180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d180` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be758`

### C-like Declaration

```c
// Global Variable: PTR_GameToSKip_0094d180
// Address:  0x94d180
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 e7 9b 00 00 00 00 00
// Decoded value:   009be758

pointer PTR_GameToSKip_0094d180 = 009be758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a35c` | MainMenuScreen::OnStartGame | MainMenuScreen | READ | No |
| `0x45775c` | MobileMenu::InitForSave | MobileMenu | READ | No |
| `0x4661e4` | LoadScreen::LoadScreen | LoadScreen | READ | No |
| `0x466034` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be758` | — | — | — | DATA | No |
