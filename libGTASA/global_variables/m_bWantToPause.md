# Global `m_bWantToPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ed9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bWantToPause
// Address:  0xd20ed9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:77


bool m_bWantToPause;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8c8` | — | — | DATA | No |
| `0x6202a4` | CLoadingScreen::Continue | CLoadingScreen | WRITE | No |
