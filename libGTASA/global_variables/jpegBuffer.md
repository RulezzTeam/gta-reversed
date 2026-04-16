# Global `jpegBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55ba8` |
| **Type** | `uchar[204800]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 204800 bytes |

## Comments

**EOL Comment:** jpeg.cpp:23

**Plate Comment:** jpegBuffer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: jpegBuffer
// Address:  0xd55ba8
// Type:     uchar[204800]
// Size:     204800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  jpeg.cpp:23


uchar[204800] jpegBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6738d4` | BufferTermDestination | — | PARAM | No |
| `0x673ae8` | BufferFillInputBuffer | — | PARAM | No |
| `0x673b00` | BufferFillInputBuffer | — | DATA | No |
| `0x673b60` | JPegDecompressToVramFromBuffer | — | PARAM | No |
| `0x673ba8` | JPegDecompressToVramFromBuffer | — | DATA | No |
| `0x673d94` | HDFillInputBuffer | — | PARAM | No |
| `0x673db0` | HDFillInputBuffer | — | DATA | No |
| `0x673dec` | InitDestination | — | DATA | No |
| `0x673e90` | HDTermDestination | — | PARAM | No |
| `0x673e38` | HDEmptyOutputBuffer | — | PARAM | No |
| `0x673e4c` | HDEmptyOutputBuffer | — | DATA | No |
| `0x673834` | BufferEmptyOutputBuffer | — | PARAM | No |
| `0x673864` | BufferEmptyOutputBuffer | — | DATA | No |
| `0x6737cc` | BufferInitDestination | — | DATA | No |
