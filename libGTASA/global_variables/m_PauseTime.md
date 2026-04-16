# Global `m_PauseTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20f00` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_PauseTime
// Address:  0xd20f00
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:90


float m_PauseTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951530` | — | — | DATA | No |
| `0x6209ec` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620b54` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620be0` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620cc4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d64` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620ea4` | CLoadingScreen::StartFading | CLoadingScreen | READ | No |
| `0x6201e8` | CLoadingScreen::GetClockTime | CLoadingScreen | READ | No |
| `0x6202e8` | CLoadingScreen::Continue | CLoadingScreen | READ | No |
| `0x6202f8` | CLoadingScreen::Continue | CLoadingScreen | WRITE | No |
