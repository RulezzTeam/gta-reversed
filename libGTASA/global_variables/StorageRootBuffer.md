# Global `StorageRootBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b46a8` |
| **Type** | `char[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** nv_util.cpp:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StorageRootBuffer
// Address:  0x9b46a8
// Type:     char[512]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:36


char[512] StorageRootBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d50` | — | — | DATA | No |
| `0x41bc38` | NvFOpen | — | PARAM | No |
| `0x41bd44` | NvFOpen | — | PARAM | No |
| `0x41bd54` | NvFOpen | — | PARAM | No |
| `0x41bd7c` | NvFOpen | — | PARAM | No |
| `0x41bcec` | NvFOpen | — | PARAM | No |
| `0x41b8b0` | OS_FileOpen | — | PARAM | No |
| `0x41b8d8` | OS_FileOpen | — | PARAM | No |
| `0x41b8f0` | OS_FileOpen | — | PARAM | No |
| `0x41e72c` | NvUtilInit | — | PARAM | No |
| `0x41e750` | NvUtilInit | — | PARAM | No |
| `0x41cac4` | OS_FileGetDate | — | PARAM | No |
| `0x41caec` | OS_FileGetDate | — | PARAM | No |
| `0x41cbc4` | OS_FileListUserFiles | — | PARAM | No |
