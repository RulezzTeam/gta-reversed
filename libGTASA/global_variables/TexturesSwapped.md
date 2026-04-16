# Global `TexturesSwapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9a4` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Frontend.cpp:470

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TexturesSwapped
// Address:  0xd1f9a4
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:470


uchar TexturesSwapped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x613cc0` | CMenuManager::SwapTexturesRound | CMenuManager | READ | No |
| `0x613ce4` | CMenuManager::SwapTexturesRound | CMenuManager | WRITE | No |
