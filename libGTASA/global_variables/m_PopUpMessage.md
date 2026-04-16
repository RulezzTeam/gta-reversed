# Global `m_PopUpMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21050` |
| **Type** | `char[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** loadingscreen.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_PopUpMessage
// Address:  0xd21050
// Type:     char[10]
// Size:     10 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:99


char[10] m_PopUpMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950940` | — | — | DATA | No |
| `0x620aac` | CLoadingScreen::DisplayMessage | CLoadingScreen | PARAM | No |
