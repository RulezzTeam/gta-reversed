# Global `s_manager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60b0` |
| **Type** | `AAssetManager *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_apk_file.cpp:37

**Plate Comment:** s_manager

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_manager
// Address:  0x9b60b0
// Type:     AAssetManager *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_apk_file.cpp:37


AAssetManager * s_manager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41bd04` | NvFOpen | — | READ | No |
| `0x427354` | NvAPKInit | — | WRITE | No |
| `0x4275f4` | NvAPKOpen | — | READ | No |
