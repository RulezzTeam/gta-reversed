# Global `PTR_m_pInstance_0094b1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 e6 9b 00 00 00 00 00`

**Decoded Value:** `009be6f0`

### C-like Declaration

```c
// Global Variable: PTR_m_pInstance_0094b1e8
// Address:  0x94b1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 e6 9b 00 00 00 00 00
// Decoded value:   009be6f0

pointer PTR_m_pInstance_0094b1e8 = 009be6f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4614c4` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | READ | No |
| `0x461578` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | READ | No |
| `0x451554` | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | READ | No |
| `0x4682f4` | Menu_SwitchOffToGame | — | READ | No |
| `0x45ffbc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | READ | No |
| `0x4472d8` | CHID::GetInputType | CHID | READ | No |
| `0x446880` | CHID::IsPressed | CHID | READ | No |
| `0x446830` | CHID::IsJustPressed | CHID | READ | No |
| `0x4468fc` | CHID::GetMappingWeight | CHID | READ | No |
| `0x4468d0` | CHID::IsReleased | CHID | READ | No |
| `0x4469a4` | CHID::IsReleasedNegative | CHID | READ | No |
| `0x446958` | CHID::IsReleasedPositive | CHID | READ | No |
| `0x4469f0` | CHID::IsPressedPositive | CHID | READ | No |
| `0x446a68` | CHID::MappingIsAnalog | CHID | READ | No |
| `0x446a3c` | CHID::IsPressedNegative | CHID | READ | No |
| `0x446af8` | CHID::GetHelpSprite | CHID | READ | No |
| `0x446aac` | CHID::DrawHelpIcon | CHID | READ | No |
| `0x446b70` | CHID::RemoveQueuedText | CHID | READ | No |
| `0x446b44` | CHID::FlushQueuedText | CHID | READ | No |
| `0x446bbc` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446700` | CHID::Implements | CHID | READ | No |
| `0x446798` | CHID::IsDoubleTapped | CHID | READ | No |
| `0x44673c` | CHID::Replaces | CHID | READ | No |
| `0x4467d8` | CHID::Update | CHID | READ | No |
| `0x5dc978` | CPad::GetCarGunUpDown | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be6f0` | — | — | — | DATA | No |
