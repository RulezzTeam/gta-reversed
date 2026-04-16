# Global `LastPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9f8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:505

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastPressed
// Address:  0xd1f9f8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend_PC.cpp:505


dword LastPressed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x618ee4` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618f08` | CMenuManager::RedefineScreenUserInput | CMenuManager | WRITE | No |
| `0x618f3c` | CMenuManager::RedefineScreenUserInput | CMenuManager | WRITE | No |
| `0x619000` | CMenuManager::RedefineScreenUserInput | CMenuManager | WRITE | No |
