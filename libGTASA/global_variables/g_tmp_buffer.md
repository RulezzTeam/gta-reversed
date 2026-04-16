# Global `g_tmp_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55b90` |
| **Type** | `char * *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** jpeg.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_tmp_buffer
// Address:  0xd55b90
// Type:     char * *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:42


char * * g_tmp_buffer;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `BufferEmptyOutputBuffer_0x6737e4` | **Qualified:** `BufferEmptyOutputBuffer`
- **Folder:** `BufferTermDestination_0x673880` | **Qualified:** `BufferTermDestination`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe90` | — | — | DATA | No |
| `0x6738d8` | BufferTermDestination | — | READ | No |
| `0x673924` | JPegCompressScreenToBuffer | — | WRITE | No |
| `0x673838` | BufferEmptyOutputBuffer | — | READ | No |
