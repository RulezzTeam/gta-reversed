# Global `rpUVAnimPivot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810b08` |
| **Type** | `RwV3d` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:101

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 bf 00 00 00 bf 00 00 00 00`

### C-like Declaration

```c
// Global Variable: rpUVAnimPivot
// Address:  0x810b08
// Type:     RwV3d
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  rpuvanim.cpp:101

// Raw bytes (hex): 00 00 00 bf 00 00 00 bf 00 00 00 00

RwV3d rpUVAnimPivot = 0x000000bf000000bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950330` | — | — | DATA | No |
| `0x35f4d8` | RpMaterialUVAnimApplyUpdate | — | PARAM | No |
| `0x35e5d4` | RpUVAnimParamKeyFrameApply | — | PARAM | No |
| `0x35e814` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | PARAM | No |
