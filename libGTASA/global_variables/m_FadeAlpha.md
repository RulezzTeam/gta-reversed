# Global `m_FadeAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef4` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:87

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FadeAlpha
// Address:  0xd20ef4
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:87


uchar m_FadeAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fef0` | — | — | DATA | No |
| `0x620a5c` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | WRITE | No |
| `0x620dbc` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620e08` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e34` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c60` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620d8c` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620d48` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620e88` | CLoadingScreen::StartFading | CLoadingScreen | WRITE | No |
| `0x620644` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x62065c` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x6206c8` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x6206ec` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x62079c` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
