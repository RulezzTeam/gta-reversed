# Global `m_pInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be6f0` |
| **Type** | `CHID *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** HID.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pInstance
// Address:  0x9be6f0
// Type:     CHID *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HID.h:195


CHID *[4] m_pInstance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 54 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1e8` | — | — | DATA | No |
| `0x4614c8` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | DATA | No |
| `0x4614ec` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | DATA | No |
| `0x461580` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | DATA | No |
| `0x4615a4` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | DATA | No |
| `0x451558` | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | READ | No |
| `0x45156c` | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | READ | No |
| `0x4682f8` | Menu_SwitchOffToGame | — | READ | No |
| `0x45ffc0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | DATA | No |
| `0x45ffd8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | DATA | No |
| `0x4472dc` | CHID::GetInputType | CHID | DATA | No |
| `0x446884` | CHID::IsPressed | CHID | DATA | No |
| `0x446834` | CHID::IsJustPressed | CHID | DATA | No |
| `0x446900` | CHID::GetMappingWeight | CHID | DATA | No |
| `0x4468d4` | CHID::IsReleased | CHID | DATA | No |
| `0x4469a8` | CHID::IsReleasedNegative | CHID | DATA | No |
| `0x44695c` | CHID::IsReleasedPositive | CHID | DATA | No |
| `0x4469f4` | CHID::IsPressedPositive | CHID | DATA | No |
| `0x446a6c` | CHID::MappingIsAnalog | CHID | DATA | No |
| `0x446a40` | CHID::IsPressedNegative | CHID | DATA | No |
| `0x446b00` | CHID::GetHelpSprite | CHID | DATA | No |
| `0x446ab0` | CHID::DrawHelpIcon | CHID | DATA | No |
| `0x446b74` | CHID::RemoveQueuedText | CHID | DATA | No |
| `0x446b48` | CHID::FlushQueuedText | CHID | DATA | No |
| `0x446bc0` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446c24` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446cec` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446d04` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446d34` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446d78` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446d98` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446e70` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446ed4` | CHID::CheckForInputChange | CHID | READ | No |
| `0x447250` | CHID::CheckForInputChange | CHID | READ | No |
| `0x447108` | CHID::CheckForInputChange | CHID | READ | No |
| `0x44711c` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x447248` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x447170` | CHID::CheckForInputChange | CHID | READ | No |
| `0x447184` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x44718c` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e54` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446dd4` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446dfc` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446e14` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446e34` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x447298` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x4472b0` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446704` | CHID::Implements | CHID | DATA | No |
| `0x44679c` | CHID::IsDoubleTapped | CHID | DATA | No |
| `0x446740` | CHID::Replaces | CHID | DATA | No |
| `0x4467dc` | CHID::Update | CHID | DATA | No |
| `0x5dc97c` | CPad::GetCarGunUpDown | CPad | DATA | No |
| `0x5dc998` | CPad::GetCarGunUpDown | CPad | DATA | No |
