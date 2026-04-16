# Global `_rpUVAnimLinearInterpolatorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952250` |
| **Type** | `RtAnimInterpolatorInfo` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:121

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c0 01 00 00 28 00 00 00 28 00 00 00 00 00 00 00 f4 e2 35 00 00 00 00 00 b8 e3 35 00 00 00 00 00 30 e3 35 00 00 00 00 00 b0 e4 35 00 00 00 00 00 34 e4 35 00 00 00 00 00 b4 fb 35 00 00 00 00 00 7c fc 35 00 00 00 00 00 50 fd 35 00 00 00 00 00 44 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: _rpUVAnimLinearInterpolatorInfo
// Address:  0x952250
// Type:     RtAnimInterpolatorInfo
// Size:     88 bytes
// Section:  .data
// Initialized: Yes
// Comment:  rpuvanim.cpp:121

// Raw bytes (hex): c0 01 00 00 28 00 00 00 28 00 00 00 00 00 00 00 f4 e2 35 00 00 00 00 00 b8 e3 35 00 00 00 00 00 30 e3 35 00 00 00 00 00 b0 e4 35 00 00 00 00 00 34 e4 35 00 00 00 00 00 b4 fb 35 00 00 00 00 00 7c fc 35 00 00 00 00 00 50 fd 35 00 00 00 00 00 44 00 00 00 00 00 00 00

RtAnimInterpolatorInfo _rpUVAnimLinearInterpolatorInfo = 0xc001000028000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6d8` | — | — | DATA | No |
| `0x35fa40` | CreateDummyAnim | — | READ | No |
| `0x35fb5c` | RpUVAnimKeyFrameInit | — | READ | No |
| `0x35f26c` | RpUVAnimCreate | — | READ | No |
| `0x35ea08` | UVAnimOpen | — | PARAM | No |
