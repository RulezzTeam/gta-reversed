# Global `gJPegScanline`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd87bc0` |
| **Type** | `uint8[2560]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2560 bytes |

## Comments

**EOL Comment:** jpeg.cpp:30

**Plate Comment:** gJPegScanline

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gJPegScanline
// Address:  0xd87bc0
// Type:     uint8[2560]
// Size:     2560 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:30


uint8[2560] gJPegScanline;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x673c84` | JPegDecompressToRaster | — | DATA | No |
| `0x673f5c` | CopyCameraRasterScanlineToTexture | — | DATA | No |
| `0x673f60` | CopyCameraRasterScanlineToTexture | — | DATA | No |
| `0x673f64` | CopyCameraRasterScanlineToTexture | — | DATA | No |
