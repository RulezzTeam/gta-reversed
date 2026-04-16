# Global `LastKeyPress_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9f4` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:411

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastKeyPress_1
// Address:  0xd1f9f4
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend_PC.cpp:411


dword LastKeyPress_1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x618c74` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618cd0` | CMenuManager::UserInput | CMenuManager | WRITE | No |
