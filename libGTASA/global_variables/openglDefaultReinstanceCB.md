# Global `openglDefaultReinstanceCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994808` |
| **Type** | `RxOpenGLAllInOneReinstanceCallBack` |
| **Section** | `.bss` |
| **Base Type** | `_func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** skinmbr.cpp:59

**Plate Comment:** openglDefaultReinstanceCB

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglDefaultReinstanceCB
// Address:  0x994808
// Type:     RxOpenGLAllInOneReinstanceCallBack
// Base type: _func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skinmbr.cpp:59


_func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack * openglDefaultReinstanceCB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35bfa4` | _rpSkinOpenGLPipelineCreate | — | WRITE | No |
| `0x35c70c` | openglSkinAllInOneAtomicReinstanceCB | — | READ | No |
