# Global `oldScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9e8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CMenuManager::UserInput()::oldScreen

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldScreen
// Address:  0xd1f9e8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 oldScreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x618860` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618870` | CMenuManager::UserInput | CMenuManager | PARAM | No |
| `0x618880` | CMenuManager::UserInput | CMenuManager | PARAM | No |
