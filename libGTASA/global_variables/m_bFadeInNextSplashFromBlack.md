# Global `m_bFadeInNextSplashFromBlack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef2` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bFadeInNextSplashFromBlack
// Address:  0xd20ef2
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:85


bool m_bFadeInNextSplashFromBlack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df50` | — | — | DATA | No |
| `0x620df8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c8c` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620dd0` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620c20` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x62061c` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x6206bc` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x620700` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x6207b0` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
