# Global `_rpUVAnimParamInterpolatorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9522a8` |
| **Type** | `RtAnimInterpolatorInfo` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:137

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c1 01 00 00 28 00 00 00 28 00 00 00 00 00 00 00 68 e5 35 00 00 00 00 00 f4 e6 35 00 00 00 00 00 34 e6 35 00 00 00 00 00 ac e7 35 00 00 00 00 00 a8 e7 35 00 00 00 00 00 b4 fb 35 00 00 00 00 00 7c fc 35 00 00 00 00 00 50 fd 35 00 00 00 00 00 44 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: _rpUVAnimParamInterpolatorInfo
// Address:  0x9522a8
// Type:     RtAnimInterpolatorInfo
// Size:     88 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpuvanim.cpp:137

// Raw bytes (hex): c1 01 00 00 28 00 00 00 28 00 00 00 00 00 00 00 68 e5 35 00 00 00 00 00 f4 e6 35 00 00 00 00 00 34 e6 35 00 00 00 00 00 ac e7 35 00 00 00 00 00 a8 e7 35 00 00 00 00 00 b4 fb 35 00 00 00 00 00 7c fc 35 00 00 00 00 00 50 fd 35 00 00 00 00 00 44 00 00 00 00 00 00 00

RtAnimInterpolatorInfo _rpUVAnimParamInterpolatorInfo = 0xc101000028000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950580` | — | — | DATA | No |
| `0x35fb88` | RpUVAnimKeyFrameInit | — | READ | No |
| `0x35f26c` | RpUVAnimCreate | — | READ | No |
| `0x35ea14` | UVAnimOpen | — | PARAM | No |
