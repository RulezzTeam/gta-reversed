# Global `chars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be8f2` |
| **Type** | `GxtChar[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:3358

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: chars
// Address:  0x9be8f2
// Type:     GxtChar[256]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:3358


GxtChar[256] chars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950100` | — | — | DATA | No |
| `0x46633c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x466348` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x466498` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | PARAM | No |
| `0x4664a0` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | DATA | No |
