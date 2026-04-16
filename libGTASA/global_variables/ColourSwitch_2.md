# Global `ColourSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa04` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:1254

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ColourSwitch
// Address:  0xd1fa04
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend_PC.cpp:1254


uchar ColourSwitch;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x619338` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x619354` | CMenuManager::DrawControllerBound | CMenuManager | WRITE | No |
