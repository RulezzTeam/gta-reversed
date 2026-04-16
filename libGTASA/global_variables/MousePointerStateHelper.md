# Global `MousePointerStateHelper`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de3c` |
| **Type** | `CMousePointerStateHelper` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Frontend.cpp:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MousePointerStateHelper
// Address:  0xd1de3c
// Type:     CMousePointerStateHelper
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Frontend.cpp:82


CMousePointerStateHelper MousePointerStateHelper;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a30` | — | — | DATA | No |
| `0x5c3ec4` | CControllerConfigManager::ReinitControls | CControllerConfigManager | PARAM | No |
| `0x80ae1c` | OS_ApplicationStartup | — | PARAM | No |
