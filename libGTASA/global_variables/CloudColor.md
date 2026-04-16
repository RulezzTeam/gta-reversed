# Global `CloudColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de38` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend.cpp:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CloudColor
// Address:  0xd1de38
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:78


CRGBA CloudColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd68` | — | — | DATA | No |
| `0x335d10` | _GLOBAL__sub_I_Frontend.cpp | — | PARAM | No |
| `0x615198` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
