# Global `SaveGameFromMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de3e` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Frontend.cpp:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SaveGameFromMenu
// Address:  0xd1de3e
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:84


bool SaveGameFromMenu;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e288` | — | — | DATA | No |
| `0x6169f8` | CMenuManager::SwitchToNewScreen | CMenuManager | WRITE | No |
| `0x616d3c` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
