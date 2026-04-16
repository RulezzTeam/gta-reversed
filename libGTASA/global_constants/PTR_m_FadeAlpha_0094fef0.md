# Global `PTR_m_FadeAlpha_0094fef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20ef4`

### C-like Declaration

```c
// Global Variable: PTR_m_FadeAlpha_0094fef0
// Address:  0x94fef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 0e d2 00 00 00 00 00
// Decoded value:   00d20ef4

pointer PTR_m_FadeAlpha_0094fef0 = 00d20ef4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620a58` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620dac` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e04` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e30` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c5c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d84` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d34` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e7c` | CLoadingScreen::StartFading | CLoadingScreen | READ | No |
| `0x62062c` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | READ | No |
| `0x6206ac` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | READ | No |
| `0x620794` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20ef4` | — | — | — | DATA | No |
