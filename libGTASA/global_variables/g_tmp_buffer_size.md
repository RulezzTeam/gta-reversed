# Global `g_tmp_buffer_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55b98` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** jpeg.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_tmp_buffer_size
// Address:  0xd55b98
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:43


uint g_tmp_buffer_size;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e940` | — | — | DATA | No |
| `0x6738b8` | BufferTermDestination | — | READ | No |
| `0x673934` | JPegCompressScreenToBuffer | — | WRITE | No |
| `0x673818` | BufferEmptyOutputBuffer | — | READ | No |
