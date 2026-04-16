# Global `globalVM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b79d0` |
| **Type** | `JavaVM.conflict *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:1157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: globalVM
// Address:  0x9b79d0
// Type:     JavaVM.conflict *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:1157


JavaVM.conflict * globalVM;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504a8` | — | — | DATA | No |
| `0x427ea8` | GetJavaVM | — | READ | No |
| `0x427f6c` | JNI_OnLoad | — | WRITE | No |
