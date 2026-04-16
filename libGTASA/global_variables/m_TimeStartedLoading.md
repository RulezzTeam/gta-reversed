# Global `m_TimeStartedLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20f08` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_TimeStartedLoading
// Address:  0xd20f08
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:93


float m_TimeStartedLoading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e640` | — | — | DATA | No |
| `0x620b6c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620cc8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
