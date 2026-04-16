# Struct `CColourSet`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TimeCycle.h` |
| **Size** | 220 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColourSet::CColourSet` |

Related class-like documentation: [`CColourSet`](CColourSet.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CColourSet` | `0x601e6c` | No | [`function doc`](../functions/CColourSet_CColourSet_0x601e6c.md) |
| `Interpolate` | `0x6023e8` | No | [`function doc`](../functions/CColourSet_Interpolate_0x6023e8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`RQVector`](RQVector.md) |
| `param_type` | [`CColourSet`](CColourSet.md) |
| `param_type` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CalcColoursForPoint`](../types_funcdefs/CalcColoursForPoint.md) |
| `param_type` | [`CColourSet`](CColourSet.md) |
| `param_type` | [`Interpolate`](../types_funcdefs/Interpolate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fAmbientRed | float | 4 |  |  |
| 0x4 | m_fAmbientGreen | float | 4 |  |  |
| 0x8 | m_fAmbientBlue | float | 4 |  |  |
| 0xc | m_fAmbientRed_Obj | float | 4 |  |  |
| 0x10 | m_fAmbientGreen_Obj | float | 4 |  |  |
| 0x14 | m_fAmbientBlue_Obj | float | 4 |  |  |
| 0x18 | m_fAmbientRed_BeforeBrightness | float | 4 |  |  |
| 0x1c | m_fAmbientGreen_BeforeBrightness | float | 4 |  |  |
| 0x20 | m_fAmbientBlue_BeforeBrightness | float | 4 |  |  |
| 0x24 | m_nSkyTopRed | uint16 | 2 |  |  |
| 0x26 | m_nSkyTopGreen | uint16 | 2 |  |  |
| 0x28 | m_nSkyTopBlue | uint16 | 2 |  |  |
| 0x2a | m_nSkyBottomRed | uint16 | 2 |  |  |
| 0x2c | m_nSkyBottomGreen | uint16 | 2 |  |  |
| 0x2e | m_nSkyBottomBlue | uint16 | 2 |  |  |
| 0x30 | m_nSunCoreRed | uint16 | 2 |  |  |
| 0x32 | m_nSunCoreGreen | uint16 | 2 |  |  |
| 0x34 | m_nSunCoreBlue | uint16 | 2 |  |  |
| 0x36 | m_nSunCoronaRed | uint16 | 2 |  |  |
| 0x38 | m_nSunCoronaGreen | uint16 | 2 |  |  |
| 0x3a | m_nSunCoronaBlue | uint16 | 2 |  |  |
| 0x3c | m_fSunSize | float | 4 |  |  |
| 0x40 | m_fSpriteSize | float | 4 |  |  |
| 0x44 | m_fSpriteBrightness | float | 4 |  |  |
| 0x48 | m_nShadowStrength | Int16 | 2 |  |  |
| 0x4a | m_nLightShadowStrength | Int16 | 2 |  |  |
| 0x4c | m_nPoleShadowStrength | Int16 | 2 |  |  |
| 0x50 | m_fFarClip | float | 4 |  |  |
| 0x54 | m_fFogStart | float | 4 |  |  |
| 0x58 | m_fLightsOnGroundBrightness | float | 4 |  |  |
| 0x5c | m_nLowCloudsRed | uint16 | 2 |  |  |
| 0x5e | m_nLowCloudsGreen | uint16 | 2 |  |  |
| 0x60 | m_nLowCloudsBlue | uint16 | 2 |  |  |
| 0x62 | m_nFluffyCloudsBottomRed | uint16 | 2 |  |  |
| 0x64 | m_nFluffyCloudsBottomGreen | uint16 | 2 |  |  |
| 0x66 | m_nFluffyCloudsBottomBlue | uint16 | 2 |  |  |
| 0x68 | m_fWaterRed | float | 4 |  |  |
| 0x6c | m_fWaterGreen | float | 4 |  |  |
| 0x70 | m_fWaterBlue | float | 4 |  |  |
| 0x74 | m_fWaterAlpha | float | 4 |  |  |
| 0x78 | m_fPostFx1Red | float | 4 |  |  |
| 0x7c | m_fPostFx1Green | float | 4 |  |  |
| 0x80 | m_fPostFx1Blue | float | 4 |  |  |
| 0x84 | m_fPostFx1Alpha | float | 4 |  |  |
| 0x88 | m_fPostFx2Red | float | 4 |  |  |
| 0x8c | m_fPostFx2Green | float | 4 |  |  |
| 0x90 | m_fPostFx2Blue | float | 4 |  |  |
| 0x94 | m_fPostFx2Alpha | float | 4 |  |  |
| 0x98 | m_fCloudAlpha | float | 4 |  |  |
| 0x9c | m_nHighLightMinIntensity | int32 | 4 |  |  |
| 0xa0 | m_nWaterFogAlpha | uint16 | 2 |  |  |
| 0xa4 | m_fDirectionalLightMultiplier | float | 4 |  |  |
| 0xa8 | m_fLODMultiplier | float | 4 |  |  |
| 0xac | m_vRedGrade | RQVector | 16 |  |  |
| 0xbc | m_vGreenGrade | RQVector | 16 |  |  |
| 0xcc | m_vBlueGrade | RQVector | 16 |  |  |

## References: `CColourSet`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x879908` | — | — | INDIRECTION | Yes |
| `0x8d4568` | — | — | DATA | Yes |
| `0x602d80` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602d90` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602da8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602db8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602e30` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602e6c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602e98` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602ed8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602f14` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x602f40` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x6037f0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x603874` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x603884` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
| `0x603900` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes |
