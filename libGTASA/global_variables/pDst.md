# Global `pDst`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55ba0` |
| **Type** | `uint32 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** jpeg.cpp:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pDst
// Address:  0xd55ba0
// Type:     uint32 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:46


uint32 * pDst;  // uninitialized / value not decoded
```

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `CopyCameraRasterScanlineToTexture_0x673f14` | **Qualified:** `CopyCameraRasterScanlineToTexture`
- **Folder:** `JPegDecompressToRaster_0x673bcc` | **Qualified:** `JPegDecompressToRaster`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950840` | — | — | DATA | No |
| `0x673c68` | JPegDecompressToRaster | — | WRITE | No |
| `0x673cc4` | JPegDecompressToRaster | — | READ | No |
| `0x673cd4` | JPegDecompressToRaster | — | READ | No |
| `0x673cdc` | JPegDecompressToRaster | — | WRITE | No |
| `0x673d00` | JPegDecompressToRaster | — | WRITE | No |
| `0x673d2c` | JPegDecompressToRaster | — | WRITE | No |
| `0x673f84` | CopyCameraRasterScanlineToTexture | — | READ | No |
| `0x673f94` | CopyCameraRasterScanlineToTexture | — | READ | No |
| `0x673f9c` | CopyCameraRasterScanlineToTexture | — | WRITE | No |
