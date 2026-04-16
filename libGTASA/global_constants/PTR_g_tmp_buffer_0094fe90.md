# Global `PTR_g_tmp_buffer_0094fe90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 5b d5 00 00 00 00 00`

**Decoded Value:** `00d55b90`

### C-like Declaration

```c
// Global Variable: PTR_g_tmp_buffer_0094fe90
// Address:  0x94fe90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 5b d5 00 00 00 00 00
// Decoded value:   00d55b90

pointer PTR_g_tmp_buffer_0094fe90 = 00d55b90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6738c8` | BufferTermDestination | — | READ | No |
| `0x673914` | JPegCompressScreenToBuffer | — | READ | No |
| `0x673828` | BufferEmptyOutputBuffer | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd55b90` | — | — | — | DATA | No |
