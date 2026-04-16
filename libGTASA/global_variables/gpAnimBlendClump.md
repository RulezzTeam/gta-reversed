# Global `gpAnimBlendClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8eb78` |
| **Type** | `CAnimBlendClumpData *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AnimBlendUpdate.cpp:214

**Plate Comment:** gpAnimBlendClump

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpAnimBlendClump
// Address:  0xc8eb78
// Type:     CAnimBlendClumpData *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimBlendUpdate.cpp:214


CAnimBlendClumpData * gpAnimBlendClump;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x566228` | FrameUpdateCallBackOffscreen | — | READ | No |
| `0x566578` | FrameUpdateCallBackWithVelocityExtractionSkinned | — | READ | No |
| `0x565a2c` | FrameUpdateCallBackNonSkinned | — | READ | No |
| `0x5661c4` | FrameUpdateCallBackNonSkinned | — | READ | No |
| `0x565fc0` | FrameUpdateCallBackNonSkinned | — | READ | No |
| `0x565484` | FrameUpdateCallBackSkinned | — | READ | No |
| `0x565958` | FrameUpdateCallBackSkinned | — | READ | No |
| `0x5649ec` | FrameUpdateCallBackCompressedSkinned | — | READ | No |
| `0x564e54` | FrameUpdateCallBackCompressedSkinned | — | READ | No |
| `0x564f54` | FrameUpdateCallBackCompressedNonSkinned | — | READ | No |
| `0x5651a0` | FrameUpdateCallBackCompressedNonSkinned | — | READ | No |
| `0x56466c` | RpAnimBlendClumpUpdateAnimations | — | WRITE | No |
| `0x5647d8` | RpAnimBlendClumpUpdateAnimations | — | READ | No |
