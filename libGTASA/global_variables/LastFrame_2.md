# Global `LastFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1f9b0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CMenuManager::DrawBackground()::LastFrame

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastFrame
// Address:  0xd1f9b0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 LastFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6142f8` | CMenuManager::DrawBackground | CMenuManager | READ | No |
| `0x614304` | CMenuManager::DrawBackground | CMenuManager | PARAM | No |
| `0x614320` | CMenuManager::DrawBackground | CMenuManager | PARAM | No |
