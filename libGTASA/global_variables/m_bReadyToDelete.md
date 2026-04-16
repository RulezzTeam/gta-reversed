# Global `m_bReadyToDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2105b` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bReadyToDelete
// Address:  0xd2105b
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:103


bool m_bReadyToDelete;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3c0` | — | — | DATA | No |
| `0x620ba8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d3c` | CLoadingScreen::Update | CLoadingScreen | WRITE | No |
| `0x6205bc` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |
