# Global `m_TimeBarAppeared`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20f0c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_TimeBarAppeared
// Address:  0xd20f0c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:94


float m_TimeBarAppeared;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e498` | — | — | DATA | No |
| `0x6209c4` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x6209f4` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | WRITE | No |
| `0x620b2c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620b40` | CLoadingScreen::Update | CLoadingScreen | READ | No |
