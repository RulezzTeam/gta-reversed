# Global `m_LoadingGxtMsg2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20fb0` |
| **Type** | `GxtChar[80]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** loadingscreen.h:97

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_LoadingGxtMsg2
// Address:  0xd20fb0
// Type:     GxtChar[80]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:97


GxtChar[80] m_LoadingGxtMsg2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6b0` | — | — | DATA | No |
| `0x620adc` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | PARAM | No |
| `0x620b08` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | WRITE | No |
