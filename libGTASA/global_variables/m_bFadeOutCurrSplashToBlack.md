# Global `m_bFadeOutCurrSplashToBlack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef3` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:86

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bFadeOutCurrSplashToBlack
// Address:  0xd20ef3
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:86


bool m_bFadeOutCurrSplashToBlack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6f0` | — | — | DATA | No |
| `0x620e24` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c70` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c78` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620dcc` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620d40` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x62078c` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
