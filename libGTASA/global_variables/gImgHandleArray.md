# Global `gImgHandleArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa40` |
| **Type** | `OSFile[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:50

**Plate Comment:** gImgHandleArray

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gImgHandleArray
// Address:  0x9eaa40
// Type:     OSFile[32]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:50


OSFile[32] gImgHandleArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b04c` | CdStreamClose | — | DATA | No |
| `0x48b05c` | CdStreamClose | — | DATA | No |
| `0x48ab30` | CdStreamInit | — | PARAM | No |
| `0x48ac04` | GetGTA3ImgSize | — | READ | No |
| `0x48accc` | CdStreamRead | — | DATA | No |
| `0x48afbc` | CdStreamOpen | — | READ | No |
| `0x48aff4` | CdStreamOpen | — | DATA | No |
