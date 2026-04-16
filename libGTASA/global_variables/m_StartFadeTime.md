# Global `m_StartFadeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ef8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_StartFadeTime
// Address:  0xd20ef8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:88


float m_StartFadeTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d20` | — | — | DATA | No |
| `0x620be4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d78` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x620eb8` | CLoadingScreen::StartFading | CLoadingScreen | WRITE | No |
