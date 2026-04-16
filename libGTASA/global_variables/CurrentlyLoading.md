# Global `CurrentlyLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9d4` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Frontend.cpp:2554

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentlyLoading
// Address:  0xd1f9d4
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:2554


uchar CurrentlyLoading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x616c90` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616e14` | CMenuManager::ProcessFileActions | CMenuManager | WRITE | No |
