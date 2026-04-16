# Global `m_PercentLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20f04` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_PercentLoaded
// Address:  0xd20f04
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:92


float m_PercentLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df70` | — | — | DATA | No |
| `0x6208f0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620b9c` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620d1c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620364` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | WRITE | No |
| `0x62076c` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
