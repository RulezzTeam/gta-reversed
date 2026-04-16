# Global `m_timeSinceLastScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2105c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** loadingscreen.h:132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_timeSinceLastScreen
// Address:  0xd2105c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:132


float m_timeSinceLastScreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d268` | — | — | DATA | No |
| `0x61ffac` | CLoadingScreen::Init | CLoadingScreen | WRITE | No |
