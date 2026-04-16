# Global `NVLogError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc90` |
| **Type** | `TNVLogFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_void_char_ptr_char_ptr_varargs *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:60

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `44 ee 42 00 00 00 00 00`

**Decoded Value:** `0042ee44`

### C-like Declaration

```c
// Global Variable: NVLogError
// Address:  0x95dc90
// Type:     TNVLogFunction
// Base type: _func_void_char_ptr_char_ptr_varargs *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:60

// Raw bytes (hex): 44 ee 42 00 00 00 00 00
// Decoded value:   0042ee44

_func_void_char_ptr_char_ptr_varargs * NVLogError = 0042ee44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 46 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8d8` | — | — | DATA | No |
| `0x42c0f0` | NvCreateTextureFromHHDDSImage | — | READ | No |
| `0x42b2cc` | NvCreateTextureFromDDSEx | — | READ | No |
| `0x42b430` | NVHHDDSLoad | — | READ | No |
| `0x42b4c4` | NVHHDDSLoad | — | READ | No |
| `0x42bb90` | NVHHDDSLoad | — | READ | No |
| `0x42bbcc` | NVHHDDSLoad | — | READ | No |
| `0x42b768` | NVHHDDSLoad | — | READ | No |
| `0x42bcc8` | NVHHDDSLoad | — | READ | No |
| `0x42bb68` | NVHHDDSLoad | — | READ | No |
| `0x42b624` | NVHHDDSLoad | — | READ | No |
| `0x42e7d8` | TexelToColor8888 | — | READ | No |
| `0x42e7b0` | TexelToColor8888 | — | READ | No |
| `0x42e844` | TexelToColor8888 | — | READ | No |
| `0x42e7fc` | TexelToColor8888 | — | READ | No |
| `0x42e820` | TexelToColor8888 | — | READ | No |
| `0x42c3a0` | NVCompressToDXT | — | READ | No |
| `0x42cae8` | NVCompressToDXT | — | READ | No |
| `0x42d014` | NVCompressToDXT | — | READ | No |
| `0x42dec8` | NVCompressToDXT | — | READ | No |
| `0x42e534` | NVCompressToDXT | — | READ | No |
| `0x42e368` | NVCompressToDXT | — | READ | No |
| `0x42e340` | NVCompressToDXT | — | READ | No |
| `0x42e238` | NVCompressToDXT | — | READ | No |
| `0x42e210` | NVCompressToDXT | — | READ | No |
| `0x42e114` | NVCompressToDXT | — | READ | No |
| `0x42e0e4` | NVCompressToDXT | — | READ | No |
| `0x42dff4` | NVCompressToDXT | — | READ | No |
| `0x42df78` | NVCompressToDXT | — | READ | No |
| `0x42dfa0` | NVCompressToDXT | — | READ | No |
| `0x42c5e8` | NVCompressToDXT | — | READ | No |
| `0x42c6e8` | NVCompressToDXT | — | READ | No |
| `0x42c7e0` | NVCompressToDXT | — | READ | No |
| `0x42c8e0` | NVCompressToDXT | — | READ | No |
| `0x42c908` | NVCompressToDXT | — | READ | No |
| `0x42c808` | NVCompressToDXT | — | READ | No |
| `0x42c710` | NVCompressToDXT | — | READ | No |
| `0x42cf68` | NVCompressToDXT | — | READ | No |
| `0x42c9a8` | NVCompressToDXT | — | READ | No |
| `0x42cd50` | NVCompressToDXT | — | READ | No |
| `0x42c964` | NVCompressToDXT | — | READ | No |
| `0x42cc98` | NVCompressToDXT | — | READ | No |
| `0x42ca34` | NVCompressToDXT | — | READ | No |
| `0x42c610` | NVCompressToDXT | — | READ | No |
| `0x42e630` | NVCompressToDXT | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42ee44` | NVDefaultLogError | — | — | DATA | No |
