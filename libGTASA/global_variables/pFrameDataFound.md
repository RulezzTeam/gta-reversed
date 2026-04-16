# Global `pFrameDataFound`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca9630` |
| **Type** | `AnimBlendFrameData *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RpAnimBlendClump.cpp:47

**Plate Comment:** pFrameDataFound

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pFrameDataFound
// Address:  0xca9630
// Type:     AnimBlendFrameData *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RpAnimBlendClump.cpp:47


AnimBlendFrameData * pFrameDataFound;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a4cc` | RpAnimBlendClumpFindFrame | — | WRITE | No |
| `0x56a504` | RpAnimBlendClumpFindFrame | — | READ | No |
| `0x56a590` | FrameFindByNameCBnonskin | — | WRITE | No |
| `0x56a550` | FrameFindByNameCBskin | — | WRITE | No |
| `0x56a5c8` | RpAnimBlendClumpFindFrameFromHashKey | — | WRITE | No |
| `0x56a604` | RpAnimBlendClumpFindFrameFromHashKey | — | READ | No |
| `0x56a684` | FrameFindByHashKeyCBnonskin | — | WRITE | No |
| `0x56a648` | FrameFindByHashKeyCBskin | — | WRITE | No |
| `0x56a6e8` | FrameFindByBoneCB | — | WRITE | No |
| `0x56a6c0` | RpAnimBlendClumpFindBone | — | WRITE | No |
| `0x56a6c8` | RpAnimBlendClumpFindBone | — | READ | No |
