# Global `rpUVAnimInvPivot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810b14` |
| **Type** | `RwV3d` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:102

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f 00 00 00 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: rpUVAnimInvPivot
// Address:  0x810b14
// Type:     RwV3d
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  rpuvanim.cpp:102

// Raw bytes (hex): 00 00 00 3f 00 00 00 3f 00 00 00 00

RwV3d rpUVAnimInvPivot = 0x0000003f0000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d630` | — | — | DATA | No |
| `0x35f508` | RpMaterialUVAnimApplyUpdate | — | PARAM | No |
| `0x35e614` | RpUVAnimParamKeyFrameApply | — | PARAM | No |
| `0x35e854` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | PARAM | No |
