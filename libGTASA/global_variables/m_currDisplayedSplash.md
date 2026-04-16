# Global `m_currDisplayedSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b48` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:81

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: m_currDisplayedSplash
// Address:  0x986b48
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  loadingscreen.h:81

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword m_currDisplayedSplash = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af10` | — | — | DATA | No |
| `0x620a28` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620a84` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620a8c` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | WRITE | No |
| `0x620bf8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x6203b0` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | READ | No |
| `0x620440` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |
| `0x620464` | CLoadingScreen::RenderSplash | CLoadingScreen | WRITE | No |
| `0x62048c` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |
| `0x6205c4` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |
| `0x620620` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x6206c0` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x620858` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |
| `0x620868` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x61ff88` | CLoadingScreen::Init | CLoadingScreen | WRITE | No |
