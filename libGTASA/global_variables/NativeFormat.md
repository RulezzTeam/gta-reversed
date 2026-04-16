# Global `NativeFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952120` |
| **Type** | `SwizzledTextureFormat` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** DXTTextureSwizzler.cpp:50

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `04 00 00 00`

**Decoded Value:** `0x4`

### C-like Declaration

```c
// Global Variable: NativeFormat
// Address:  0x952120
// Type:     SwizzledTextureFormat
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  DXTTextureSwizzler.cpp:50

// Raw bytes (hex): 04 00 00 00
// Decoded value:   0x4

SwizzledTextureFormat NativeFormat = 0x4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94baf0` | — | — | DATA | No |
| `0x343b20` | dxtSwizzler_GetNativeFormat | — | WRITE | No |
| `0x345200` | wrapped_glCompressedTexImage2D | — | READ | No |
| `0x345254` | wrapped_glCompressedTexImage2D | — | WRITE | No |
| `0x345328` | wrapped_glCompressedTexImage2D | — | READ | No |
| `0x345470` | wrapped_glCompressedTexImage2D | — | READ | No |
| `0x3454b4` | wrapped_glCompressedTexImage2D | — | WRITE | No |
