# Global `mapModeOpacity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be854` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:670

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mapModeOpacity
// Address:  0x9be854
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:670


float mapModeOpacity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7b8` | — | — | DATA | No |
| `0x453fd0` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x469ff0` | Menu_MapRender | — | READ | No |
| `0x46a02c` | Menu_MapRender | — | READ | No |
| `0x46a194` | Menu_MapRender | — | READ | No |
| `0x46a1c4` | Menu_MapRender | — | READ | No |
| `0x46a214` | Menu_MapRender | — | READ | No |
| `0x459324` | FlowScreen::Render | FlowScreen | READ | No |
| `0x45702c` | MobileMenu::Update | MobileMenu | READ | No |
| `0x457044` | MobileMenu::Update | MobileMenu | WRITE | No |
| `0x456fc0` | MobileMenu::Update | MobileMenu | READ | No |
| `0x456fd4` | MobileMenu::Update | MobileMenu | WRITE | No |
| `0x45708c` | MobileMenu::Update | MobileMenu | READ | No |
| `0x4570a4` | MobileMenu::Update | MobileMenu | WRITE | No |
| `0x455f5c` | MobileMenu::Render | MobileMenu | READ | No |
| `0x4561fc` | MobileMenu::Render | MobileMenu | READ | No |
