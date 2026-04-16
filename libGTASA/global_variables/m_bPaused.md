# Global `m_bPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20eda` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bPaused
// Address:  0xd20eda
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:78


bool m_bPaused;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b208` | — | — | DATA | No |
| `0x6202b0` | CLoadingScreen::Continue | CLoadingScreen | READ | No |
| `0x6202c0` | CLoadingScreen::Continue | CLoadingScreen | WRITE | No |
