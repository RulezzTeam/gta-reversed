# Global `m_bLegalScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef1` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bLegalScreen
// Address:  0xd20ef1
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:84


bool m_bLegalScreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a298` | — | — | DATA | No |
| `0x620904` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620ddc` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c58` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c88` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620c1c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620ca0` | CLoadingScreen::Update | CLoadingScreen | READ | No |
