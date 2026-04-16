# Global `m_aSplashes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ee0` |
| **Type** | `CSprite2d[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** loadingscreen.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aSplashes
// Address:  0xd20ee0
// Type:     CSprite2d[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:80


CSprite2d[2] m_aSplashes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a700` | — | — | DATA | No |
| `0x620228` | CLoadingScreen::Shutdown | CLoadingScreen | READ | No |
| `0x620234` | CLoadingScreen::Shutdown | CLoadingScreen | PARAM | No |
| `0x6207c4` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |
| `0x6207d0` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | PARAM | No |
| `0x62013c` | CLoadingScreen::LoadSplashes | CLoadingScreen | PARAM | No |
| `0x335f04` | _GLOBAL__sub_I_loadingscreen.cpp | — | PARAM | No |
| `0x335ee4` | __cxx_global_array_dtor | — | PARAM | No |
