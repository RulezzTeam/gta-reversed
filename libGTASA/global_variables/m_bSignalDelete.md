# Global `m_bSignalDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2105a` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:102

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bSignalDelete
// Address:  0xd2105a
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:102


bool m_bSignalDelete;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951da0` | — | — | DATA | No |
| `0x620cf4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
