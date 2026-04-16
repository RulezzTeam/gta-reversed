# Global `m_bFading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bFading
// Address:  0xd20ef0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:83


bool m_bFading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9519c0` | — | — | DATA | No |
| `0x620a3c` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620bb8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c50` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620d04` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d44` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620e84` | CLoadingScreen::StartFading | CLoadingScreen | WRITE | No |
| `0x6203cc` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | READ | No |
| `0x620624` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x620664` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | No |
| `0x6206c4` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | No |
| `0x620764` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x6207ac` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
