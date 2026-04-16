# Global `StorageBaseRootBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b8281` |
| **Type** | `char[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** nv_util.cpp:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StorageBaseRootBuffer
// Address:  0x9b8281
// Type:     char[512]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_util.cpp:37


char[512] StorageBaseRootBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951328` | — | — | DATA | No |
| `0x41be1c` | NvFOpen | — | PARAM | No |
| `0x41e73c` | NvUtilInit | — | PARAM | No |
