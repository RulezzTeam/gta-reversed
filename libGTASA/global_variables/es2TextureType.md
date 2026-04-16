# Global `es2TextureType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952110` |
| **Type** | `RwPlatformID` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bantexgl.cpp:192

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0d 00 00 00`

**Decoded Value:** `0xd`

### C-like Declaration

```c
// Global Variable: es2TextureType
// Address:  0x952110
// Type:     RwPlatformID
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bantexgl.cpp:192

// Raw bytes (hex): 0d 00 00 00
// Decoded value:   0xd

RwPlatformID es2TextureType = 0xd;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad00` | — | — | DATA | No |
| `0x3400a0` | _rwSetES2TextureType | — | READ | No |
| `0x3400cc` | _rwGetES2TextureType | — | READ | No |
| `0x340108` | _rwOpenGLNativeTextureWrite | — | READ | No |
| `0x340138` | _rwOpenGLNativeTextureWrite | — | READ | No |
