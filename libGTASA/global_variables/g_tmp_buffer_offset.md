# Global `g_tmp_buffer_offset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55b9c` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** jpeg.cpp:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_tmp_buffer_offset
// Address:  0xd55b9c
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:44


uint g_tmp_buffer_offset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f250` | — | — | DATA | No |
| `0x6738a4` | BufferTermDestination | — | READ | No |
| `0x6738e8` | BufferTermDestination | — | READ | No |
| `0x6738f0` | BufferTermDestination | — | WRITE | No |
| `0x67395c` | JPegCompressScreenToBuffer | — | WRITE | No |
| `0x673968` | JPegCompressScreenToBuffer | — | READ | No |
| `0x673808` | BufferEmptyOutputBuffer | — | READ | No |
| `0x673850` | BufferEmptyOutputBuffer | — | WRITE | No |
