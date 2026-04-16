# Global `LastFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9a8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend.cpp:831

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastFrame
// Address:  0xd1f9a8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:831


dword LastFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x614328` | CMenuManager::DrawBackground | CMenuManager | WRITE | No |
| `0x614354` | CMenuManager::DrawBackground | CMenuManager | WRITE | No |
| `0x614440` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x61447c` | CMenuManager::DrawBackground | CMenuManager | READ | No |
