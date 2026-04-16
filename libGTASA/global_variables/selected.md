# Global `selected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a2e8` |
| **Type** | `RQTexture *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** RQTexture.h:74

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: selected
// Address:  0x99a2e8
// Type:     RQTexture *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQTexture.h:74


RQTexture *[4] selected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ccc0` | — | — | DATA | No |
| `0x34f904` | emu_FlushAltRenderTarget | — | READ | No |
| `0x366ec4` | ES2Texture::Select | ES2Texture | DATA | No |
| `0x34f248` | emu_ResolveShadowTarget | — | READ | No |
| `0x365578` | RQTexture::Delete | RQTexture | READ | No |
| `0x365584` | RQTexture::Delete | RQTexture | WRITE | No |
