# Function: `SetLightsWithTimeOfDayColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5ddc` |
| **Signature** | `void SetLightsWithTimeOfDayColour(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x7f5ddc` .. `0x7f6053` |

## Function Metadata

**Comment:**

lights.cpp:61
DWARF DIE: 12d2420
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5ddc
 * Signature: void SetLightsWithTimeOfDayColour(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed @ 0x32b150 | CTimeCycle
 * CALLEE: GetAmbientGreen @ 0x328d00 | CTimeCycle
 * CALLEE: GetAmbientBlue @ 0x3216a0 | CTimeCycle
 * CALLEE: GetAmbientRed_Obj @ 0x32ce90 | CTimeCycle
 * CALLEE: GetAmbientGreen_Obj @ 0x329210 | CTimeCycle
 * CALLEE: GetAmbientBlue_Obj @ 0x320090 | CTimeCycle
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RwFrameTransform @ 0x3301f0 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: float | float
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpLight * | RpLight
 */

/* lights.cpp:61
   DWARF DIE: 12d2420
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetLightsWithTimeOfDayColour(RpWorld *world)

{
  RpLight *light;
  float fVar1;
  CVector CVar2;
  RwV3d local_b0;
  CVector local_a0;
  RwV3d local_90;
  RwMatrix local_80;
  
  light = pDirect;
                    /* Unresolved local var: CVector OtherVec1@[???]
                       Unresolved local var: CVector OtherVec2@[???]
                       Unresolved local var: RwMatrix Matrix@[???] */
  pDirect->isMainLight = '\x01';
  if (pAmbient != (RpLight *)0x0) {
    fVar1 = CTimeCycle::GetAmbientRed();
    AmbientLightColourForFrame.red = fVar1 * CCoronas::LightsMult;
    fVar1 = CTimeCycle::GetAmbientGreen();
    AmbientLightColourForFrame.green = fVar1 * CCoronas::LightsMult;
    fVar1 = CTimeCycle::GetAmbientBlue();
    AmbientLightColourForFrame.blue = fVar1 * CCoronas::LightsMult;
    fVar1 = CTimeCycle::GetAmbientRed_Obj();
    AmbientLightColourForFrame_PedsCarsAndObjects.red = fVar1 * CCoronas::LightsMult * 1.5;
    fVar1 = CTimeCycle::GetAmbientGreen_Obj();
    AmbientLightColourForFrame_PedsCarsAndObjects.green = fVar1 * CCoronas::LightsMult * 1.5;
    fVar1 = CTimeCycle::GetAmbientBlue_Obj();
    AmbientLightColourForFrame_PedsCarsAndObjects.blue = fVar1 * CCoronas::LightsMult * 1.5;
    if (CWeather::LightningFlash != false) {
      AmbientLightColourForFrame.green = 1.0;
      AmbientLightColourForFrame.blue = 1.0;
      AmbientLightColourForFrame.red = 1.0;
      AmbientLightColourForFrame_PedsCarsAndObjects.blue = 1.0;
      AmbientLightColourForFrame_PedsCarsAndObjects.red = 1.0;
      AmbientLightColourForFrame_PedsCarsAndObjects.green = 1.0;
    }
    RpLightSetColor(pAmbient,&AmbientLightColourForFrame);
    light = pDirect;
  }
  if (light != (RpLight *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecToSun@[???]
                       Begin: inline float GetDirectionalRed(void) */
    fVar1 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyTopRed);
    DirectionalLightColourFromDay.red = fVar1 / 255.0 + (0.33 - fVar1 / 255.0) * 0.65;
    fVar1 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyTopGreen);
    DirectionalLightColourFromDay.green = fVar1 / 255.0 + (0.23 - fVar1 / 255.0) * 0.75;
    fVar1 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyTopBlue);
    DirectionalLightColourFromDay.blue = fVar1 / 255.0 + (0.23 - fVar1 / 255.0) * 0.75;
    DirectionalLightColourForFrame.red =
         CCoronas::LightsMult *
         CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0 * 0.00390625 * 1.5;
    DirectionalLightColourForFrame.green = DirectionalLightColourForFrame.red;
    DirectionalLightColourForFrame.blue = DirectionalLightColourForFrame.red;
    RpLightSetColor(light,&DirectionalLightColourForFrame);
    local_b0.x = CTimeCycle::m_vecDirnLightToSun.super_RwV3d.x;
    local_b0.y = CTimeCycle::m_vecDirnLightToSun.super_RwV3d.y;
    local_b0.z = CTimeCycle::m_vecDirnLightToSun.super_RwV3d.z;
    local_90.x = 0.0;
    local_90.y = 0.0;
    local_90.z = 1.0;
    CVar2 = CrossProduct((CVector *)&local_90,(CVector *)&local_b0);
    local_a0.super_RwV3d.z = CVar2.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar2.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar2.super_RwV3d.x;
    CVector::Normalise(&local_a0);
    CVar2 = CrossProduct(&local_a0,(CVector *)&local_b0);
    local_90.z = CVar2.super_RwV3d.z;
    local_80.right.y = CVar2.super_RwV3d.y;
    local_80.right.x = CVar2.super_RwV3d.x;
    local_80.at.x = -local_b0.x;
    local_80.up.x = local_a0.super_RwV3d.x;
    local_80.up.y = local_a0.super_RwV3d.y;
    local_80.at.y = -local_b0.y;
    local_80.at.z = -local_b0.z;
    local_90._0_8_ = CVar2.super_RwV3d._0_8_;
    local_80.up.z = local_a0.super_RwV3d.z;
    local_80.right.z = local_90.z;
    RwFrameTransform((pDirect->object).object.parent,&local_80,rwCOMBINEREPLACE);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5ddc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f5ddc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5ddc` | **COPY** | `(unique, 0x10000151, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x7f5e0c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f5e0c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f5e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xe282b8, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f5e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7f5e18` | **CBRANCH** | `` | `(ram, 0x7f5ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7f5e18` | **COPY** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f5e1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b150, 8)` | Direct function call |
| 29 | `0x7f5e1c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f5e1c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f5e34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 50 | `0x7f5e3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328d00, 8)` | Direct function call |
| 51 | `0x7f5e3c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(register, 0x5000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f5e3c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f5e44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 72 | `0x7f5e48` | **SUBPIECE** | `(ram, 0xe282e4, 4)` | `(ram, 0xe282e0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7f5e48` | **PIECE** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e4, 4), (ram, 0xe282e0, 4)` | Concatenate two values into a larger one |
| 74 | `0x7f5e48` | **COPY** | `(ram, 0xe282e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f5e4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3216a0, 8)` | Direct function call |
| 76 | `0x7f5e4c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f5e4c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f5e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 97 | `0x7f5e58` | **SUBPIECE** | `(ram, 0xe282e0, 4)` | `(ram, 0xe282e0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x7f5e58` | **PIECE** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e4, 4), (ram, 0xe282e0, 4)` | Concatenate two values into a larger one |
| 99 | `0x7f5e58` | **COPY** | `(ram, 0xe282e4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7f5e5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce90, 8)` | Direct function call |
| 101 | `0x7f5e5c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f5e5c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f5e70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 122 | `0x7f5e74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 123 | `0x7f5e78` | **SUBPIECE** | `(ram, 0xe282f0, 4)` | `(ram, 0xe282ec, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7f5e78` | **PIECE** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282f0, 4), (ram, 0xe282ec, 4)` | Concatenate two values into a larger one |
| 125 | `0x7f5e78` | **COPY** | `(ram, 0xe282ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f5e7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329210, 8)` | Direct function call |
| 127 | `0x7f5e7c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f5e7c` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f5e84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 148 | `0x7f5e88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 149 | `0x7f5e8c` | **SUBPIECE** | `(ram, 0xe282ec, 4)` | `(ram, 0xe282ec, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x7f5e8c` | **PIECE** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282f0, 4), (ram, 0xe282ec, 4)` | Concatenate two values into a larger one |
| 151 | `0x7f5e8c` | **COPY** | `(ram, 0xe282f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f5e90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320090, 8)` | Direct function call |
| 153 | `0x7f5e90` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7f5e90` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7f5e90` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f5ea0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dff0, 4)` | Floating-point multiplication |
| 174 | `0x7f5ea8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 175 | `0x7f5eb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2175d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x7f5eb0` | **CBRANCH** | `` | `(ram, 0x7f5ecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7f5ebc` | **PIECE** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e4, 4), (ram, 0xe282e0, 4)` | Concatenate two values into a larger one |
| 178 | `0x7f5ebc` | **COPY** | `(ram, 0xe282e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 179 | `0x7f5ebc` | **COPY** | `(ram, 0xe282e4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 180 | `0x7f5ec0` | **COPY** | `(ram, 0xe282dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 181 | `0x7f5ec4` | **COPY** | `(ram, 0xe282f4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 182 | `0x7f5ec8` | **PIECE** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282f0, 4), (ram, 0xe282ec, 4)` | Concatenate two values into a larger one |
| 183 | `0x7f5ec8` | **COPY** | `(ram, 0xe282ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 184 | `0x7f5ec8` | **COPY** | `(ram, 0xe282f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 185 | `0x7f5ecc` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7f5ecc` | **MULTIEQUAL** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (ram, 0xe282e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7f5ecc` | **MULTIEQUAL** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (ram, 0xe282ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7f5ecc` | **MULTIEQUAL** | `(ram, 0xe282f4, 4)` | `(register, 0x5000, 4), (ram, 0xe282f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7f5ed8` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 190 | `0x7f5ed8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f5ed8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xe282dc, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7f5edc` | **COPY** | `(unique, 0x10000161, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 212 | `0x7f5ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x7f5ee0` | **CBRANCH** | `` | `(ram, 0x7f6038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7f5ee0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000159, 8), (unique, 0x10000161, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (ram, 0xe282e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (ram, 0xe282ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (ram, 0xe282f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (ram, 0xe282fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (ram, 0xe28300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (ram, 0xe28304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (ram, 0xe2830c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (ram, 0xe28310, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7f5ee0` | **MULTIEQUAL** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (ram, 0xe28314, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7f5f20` | **CALLOTHER** | `(unique, 0x10000175, 4)` | `(const, 0x10a, 4), (unique, 0x1000007c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x7f5f20` | **INT_ZEXT** | `(unique, 0x1000007c, 4)` | `(ram, 0xcd75ec, 2)` | Zero-extend integer to a larger bit-width |
| 237 | `0x7f5f20` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| 238 | `0x7f5f28` | **FLOAT_DIV** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 239 | `0x7f5f2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3ea8f5c3, 4), (unique, 0x100000a0, 4)` | Floating-point subtraction |
| 240 | `0x7f5f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 241 | `0x7f5f30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100000a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x7f5f38` | **CALLOTHER** | `(unique, 0x10000179, 4)` | `(const, 0x10a, 4), (unique, 0x100000b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x7f5f38` | **INT_ZEXT** | `(unique, 0x100000b8, 4)` | `(ram, 0xcd75ee, 2)` | Zero-extend integer to a larger bit-width |
| 244 | `0x7f5f38` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| 245 | `0x7f5f40` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 246 | `0x7f5f48` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(const, 0x3e6b851f, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 247 | `0x7f5f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c4, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 248 | `0x7f5f4c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x7f5f54` | **CALLOTHER** | `(unique, 0x1000017d, 4)` | `(const, 0x10a, 4), (unique, 0x1000008c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x7f5f54` | **INT_ZEXT** | `(unique, 0x1000008c, 4)` | `(ram, 0xcd75f0, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x7f5f54` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 252 | `0x7f5f60` | **FLOAT_DIV** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 253 | `0x7f5f64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 254 | `0x7f5f70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 255 | `0x7f5f74` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3e6b851f, 4), (unique, 0x100000a8, 4)` | Floating-point subtraction |
| 256 | `0x7f5f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dff0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x7f5f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 258 | `0x7f5f80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000a8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x7f5f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 260 | `0x7f5f98` | **CALL** | `` | `(ram, 0x322900, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 261 | `0x7f5f98` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7f5f98` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(register, 0x5000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(unique, 0x1000016d, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(unique, 0x10000171, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(register, 0x5040, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(register, 0x50c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7f5f98` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(register, 0x5060, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7f5f98` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xe282fc, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7f5f98` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 283 | `0x7f5f98` | **COPY** | `(unique, 0x10000171, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 284 | `0x7f5fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7f5fb0` | **SUBPIECE** | `(ram, 0xcdc52c, 4)` | `(ram, 0xcdc52c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x7f5fb0` | **SUBPIECE** | `(ram, 0xcdc530, 4)` | `(ram, 0xcdc52c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x7f5fb0` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 288 | `0x7f5fb0` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xcdc52c, 4)` | Direct copy/assignment of a value |
| 289 | `0x7f5fb0` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xcdc530, 4)` | Direct copy/assignment of a value |
| 290 | `0x7f5fb4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc534, 4)` | Direct copy/assignment of a value |
| 291 | `0x7f5fb8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 292 | `0x7f5fb8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x7f5fb8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x7f5fbc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 295 | `0x7f5fc8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000181, 8), (unique, 0x10000189, 8)` | Direct function call |
| 296 | `0x7f5fc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x7f5fc8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x7f5fc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x7f5fc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7f5fc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7f5fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7f5fc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7f5fc8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7f5fc8` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7f5fc8` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x7f5fc8` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 325 | `0x7f5fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7f5fd8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 327 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f5fd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f5fd8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7f5fd8` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7f5fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7f5fe4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000191, 8)` | Direct function call |
| 356 | `0x7f5fe4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x7f5fe4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x7f5fe4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7f5fe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f5fe4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7f5fe4` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7f5fe4` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 387 | `0x7f5fe8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x7f5fe8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x7f5ff8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point negation (unary minus) |
| 390 | `0x7f6004` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 391 | `0x7f6004` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 392 | `0x7f6010` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4)` | Floating-point negation (unary minus) |
| 393 | `0x7f6014` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff58, 4)` | Floating-point negation (unary minus) |
| 394 | `0x7f601c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x7f6024` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 396 | `0x7f6028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x7f6028` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7f6028` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7f6028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7f602c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7f6034` | **CALL** | `` | `(ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 402 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000169, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5080, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7f6034` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7f6034` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7f6034` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7f6034` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7f6034` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7f6034` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7f6034` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7f6034` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7f6034` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7f6034` | **INDIRECT** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7f6034` | **INDIRECT** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7f6034` | **INDIRECT** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7f6034` | **INDIRECT** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7f6034` | **INDIRECT** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7f6034` | **INDIRECT** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7f6034` | **COPY** | `(unique, 0x10000169, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 439 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4), (ram, 0xe282dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8), (ram, 0xe282e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8), (ram, 0xe282ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4), (ram, 0xe282f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4), (ram, 0xe282fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4), (ram, 0xe28300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4), (ram, 0xe28304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4), (ram, 0xe2830c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4), (ram, 0xe28310, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7f6038` | **MULTIEQUAL** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4), (ram, 0xe28314, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7f6050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 460 | `0x7f6050` | **COPY** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4)` | Direct copy/assignment of a value |
| 461 | `0x7f6050` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 462 | `0x7f6050` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 463 | `0x7f6050` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 464 | `0x7f6050` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 465 | `0x7f6050` | **COPY** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8)` | Direct copy/assignment of a value |
| 466 | `0x7f6050` | **COPY** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4)` | Direct copy/assignment of a value |
| 467 | `0x7f6050` | **COPY** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1)` | Direct copy/assignment of a value |
| 468 | `0x7f6050` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 469 | `0x7f6050` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 470 | `0x7f6050` | **COPY** | `(ram, 0xe282dc, 4)` | `(ram, 0xe282dc, 4)` | Direct copy/assignment of a value |
| 471 | `0x7f6050` | **COPY** | `(ram, 0xe282e0, 8)` | `(ram, 0xe282e0, 8)` | Direct copy/assignment of a value |
| 472 | `0x7f6050` | **COPY** | `(ram, 0xe282ec, 8)` | `(ram, 0xe282ec, 8)` | Direct copy/assignment of a value |
| 473 | `0x7f6050` | **COPY** | `(ram, 0xe282f4, 4)` | `(ram, 0xe282f4, 4)` | Direct copy/assignment of a value |
| 474 | `0x7f6050` | **COPY** | `(ram, 0xe282fc, 4)` | `(ram, 0xe282fc, 4)` | Direct copy/assignment of a value |
| 475 | `0x7f6050` | **COPY** | `(ram, 0xe28300, 4)` | `(ram, 0xe28300, 4)` | Direct copy/assignment of a value |
| 476 | `0x7f6050` | **COPY** | `(ram, 0xe28304, 4)` | `(ram, 0xe28304, 4)` | Direct copy/assignment of a value |
| 477 | `0x7f6050` | **COPY** | `(ram, 0xe2830c, 4)` | `(ram, 0xe2830c, 4)` | Direct copy/assignment of a value |
| 478 | `0x7f6050` | **COPY** | `(ram, 0xe28310, 4)` | `(ram, 0xe28310, 4)` | Direct copy/assignment of a value |
| 479 | `0x7f6050` | **COPY** | `(ram, 0xe28314, 4)` | `(ram, 0xe28314, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (register, 0x4048, 8) | ? | — | 1547 | 2243 | 696 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1547 | 1548 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1548 | 1549 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1537 | 1550 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1550 | 1550 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1621 | 2246 | 625 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1621 | 1622 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1622 | 1623 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1623 | 1623 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1612 | 1624 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1624 | 1624 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 559 | 1576 | 1017 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1576 | 1577 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 455 | 1578 | 1123 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1578 | 1578 | 0 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 387 | 559 | 172 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 412 | 1612 | 1200 |
| local_80 | (unique, 0x10000169, 4) | ? | — | 1680 | 2252 | 572 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1680 | 1680 | 0 |
| fVar1 | (unique, 0x1000009c, 4) | ? | — | 252 | 2255 | 2003 |
| fVar1 | (unique, 0x100000a4, 4) | ? | — | 303 | 2257 | 1954 |
| fVar1 | (register, 0x5000, 4) | ? | — | 47 | 60 | 13 |
| fVar1 | (register, 0x5000, 4) | ? | — | 68 | 75 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 90 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 98 | 113 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 126 | 133 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 146 | 156 | 10 |
| fVar1 | (register, 0x50c0, 4) | ? | — | 277 | 2256 | 1979 |
| world | (register, 0x4000, 8) | ? | — | — | — | — |
| light | (unique, 0x10000151, 8) | ? | — | 2249 | 2250 | 1 |
| light | (unique, 0x10000159, 8) | ? | — | 690 | 2250 | 1560 |
| light | (unique, 0x10000161, 8) | ? | — | 690 | 2251 | 1561 |
| light | (register, 0x4000, 8) | ? | — | 196 | 690 | 494 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| light | (register, 0x4000, 8) | 0x7f5ee0 | INT_NOTEQUAL@0x7f5ee0, CALL@0x7f5f98 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 68

## Decompiler AST

Nodes: 968 | Edges: 967

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5ddc | — |
| block_1 | BlockNode | B1 | 0x7f5e1c | — |
| block_2 | BlockNode | B2 | 0x7f5eb4 | — |
| block_3 | BlockNode | B3 | 0x7f5ecc | — |
| block_4 | BlockNode | B4 | 0x7f5ee0 | — |
| block_5 | BlockNode | B5 | 0x7f5ee4 | — |
| block_6 | BlockNode | B6 | 0x7f6038 | — |
| stmt_0 | StmtNode | assignment | 0x7f5ddc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5ddc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5ddc | 2 |
| expr_5 | ExprNode | (unique, 0x10000151, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7f5e0c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5e0c | 4 |
| expr_9 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5e0c | 5 |
| expr_11 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5e0c | 6 |
| expr_13 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5e0c | 7 |
| expr_15 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5e0c | 8 |
| expr_17 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5e0c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5e0c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5e0c | 11 |
| expr_23 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5e0c | 12 |
| expr_25 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5e0c | 13 |
| expr_27 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5e0c | 14 |
| expr_29 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5e0c | 15 |
| expr_31 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5e0c | 16 |
| expr_33 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5e0c | 17 |
| expr_35 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5e0c | 18 |
| expr_37 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5e0c | 19 |
| expr_39 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5e0c | 20 |
| expr_41 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f5e0c | 21 |
| expr_43 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f5e0c | 22 |
| expr_45 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f5e0c | 23 |
| expr_47 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f5e0c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (ram, 0xe282b8, 8), (const, 0x62, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5e18 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282b0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7f5e18 | 26 |
| expr_53 | ExprNode | None (ram, 0x7f5ee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f5e18 | 27 |
| expr_55 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7f5e1c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x32b150, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5e1c | 29 |
| expr_59 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f5e1c | 30 |
| expr_61 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5e1c | 31 |
| expr_63 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5e1c | 32 |
| expr_65 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5e1c | 33 |
| expr_67 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5e1c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f5e1c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x2f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5e1c | 36 |
| expr_73 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x2f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f5e1c | 37 |
| expr_75 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x2f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f5e1c | 38 |
| expr_77 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x2f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5e1c | 39 |
| expr_79 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x2f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5e1c | 40 |
| expr_81 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x2f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f5e1c | 41 |
| expr_83 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x2f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f5e1c | 42 |
| expr_85 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x2f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f5e1c | 43 |
| expr_87 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x2f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5e1c | 44 |
| expr_89 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x2f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f5e1c | 45 |
| expr_91 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f5e1c | 46 |
| expr_93 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x2f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f5e1c | 47 |
| expr_95 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f5e1c | 48 |
| expr_97 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f5e34 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7f5e3c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x328d00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f5e3c | 51 |
| expr_103 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f5e3c | 52 |
| expr_105 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f5e3c | 53 |
| expr_107 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f5e3c | 54 |
| expr_109 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f5e3c | 55 |
| expr_111 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f5e3c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f5e3c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f5e3c | 58 |
| expr_117 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f5e3c | 59 |
| expr_119 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f5e3c | 60 |
| expr_121 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f5e3c | 61 |
| expr_123 | ExprNode | (ram, 0xe282dc, 4) (register, 0x5000, 4), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f5e3c | 62 |
| expr_125 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f5e3c | 63 |
| expr_127 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f5e3c | 64 |
| expr_129 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f5e3c | 65 |
| expr_131 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x44, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f5e3c | 66 |
| expr_133 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x44, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f5e3c | 67 |
| expr_135 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x44, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f5e3c | 68 |
| expr_137 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x44, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f5e3c | 69 |
| expr_139 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f5e3c | 70 |
| expr_141 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f5e44 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f5e48 | 72 |
| expr_145 | ExprNode | (ram, 0xe282e4, 4) (ram, 0xe282e0, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f5e48 | 73 |
| expr_147 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f5e48 | 74 |
| expr_149 | ExprNode | (ram, 0xe282e0, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7f5e4c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x3216a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f5e4c | 76 |
| expr_153 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f5e4c | 77 |
| expr_155 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f5e4c | 78 |
| expr_157 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f5e4c | 79 |
| expr_159 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x53, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f5e4c | 80 |
| expr_161 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x53, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f5e4c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x53, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f5e4c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x53, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f5e4c | 83 |
| expr_167 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x53, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f5e4c | 84 |
| expr_169 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x53, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f5e4c | 85 |
| expr_171 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x53, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f5e4c | 86 |
| expr_173 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x53, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f5e4c | 87 |
| expr_175 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x53, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f5e4c | 88 |
| expr_177 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x53, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f5e4c | 89 |
| expr_179 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x53, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f5e4c | 90 |
| expr_181 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f5e4c | 91 |
| expr_183 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f5e4c | 92 |
| expr_185 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f5e4c | 93 |
| expr_187 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f5e4c | 94 |
| expr_189 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f5e4c | 95 |
| expr_191 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f5e54 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f5e58 | 97 |
| expr_195 | ExprNode | (ram, 0xe282e0, 4) (ram, 0xe282e0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f5e58 | 98 |
| expr_197 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f5e58 | 99 |
| expr_199 | ExprNode | (ram, 0xe282e4, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7f5e5c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce90, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f5e5c | 101 |
| expr_203 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x62, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f5e5c | 102 |
| expr_205 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x62, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f5e5c | 103 |
| expr_207 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x62, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f5e5c | 104 |
| expr_209 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x62, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f5e5c | 105 |
| expr_211 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x62, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f5e5c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x62, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f5e5c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x62, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f5e5c | 108 |
| expr_217 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x62, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f5e5c | 109 |
| expr_219 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x62, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f5e5c | 110 |
| expr_221 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x62, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f5e5c | 111 |
| expr_223 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x62, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f5e5c | 112 |
| expr_225 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x62, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f5e5c | 113 |
| expr_227 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x62, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f5e5c | 114 |
| expr_229 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x62, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f5e5c | 115 |
| expr_231 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x62, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f5e5c | 116 |
| expr_233 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x62, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f5e5c | 117 |
| expr_235 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x62, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f5e5c | 118 |
| expr_237 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x62, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f5e5c | 119 |
| expr_239 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x62, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f5e5c | 120 |
| expr_241 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x62, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f5e70 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f5e74 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f5e78 | 123 |
| expr_247 | ExprNode | (ram, 0xe282f0, 4) (ram, 0xe282ec, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f5e78 | 124 |
| expr_249 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f5e78 | 125 |
| expr_251 | ExprNode | (ram, 0xe282ec, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | call | 0x7f5e7c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x329210, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f5e7c | 127 |
| expr_255 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x7e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f5e7c | 128 |
| expr_257 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f5e7c | 129 |
| expr_259 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x7e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f5e7c | 130 |
| expr_261 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x7e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f5e7c | 131 |
| expr_263 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x7e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f5e7c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x7e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f5e7c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x7e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f5e7c | 134 |
| expr_269 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x7e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f5e7c | 135 |
| expr_271 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x7e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f5e7c | 136 |
| expr_273 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x7e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f5e7c | 137 |
| expr_275 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x7e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f5e7c | 138 |
| expr_277 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x7e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f5e7c | 139 |
| expr_279 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x7e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f5e7c | 140 |
| expr_281 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x7e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f5e7c | 141 |
| expr_283 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x7e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f5e7c | 142 |
| expr_285 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x7e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f5e7c | 143 |
| expr_287 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x7e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f5e7c | 144 |
| expr_289 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x7e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f5e7c | 145 |
| expr_291 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x7e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f5e7c | 146 |
| expr_293 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x7e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f5e84 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f5e88 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f5e8c | 149 |
| expr_299 | ExprNode | (ram, 0xe282ec, 4) (ram, 0xe282ec, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f5e8c | 150 |
| expr_301 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f5e8c | 151 |
| expr_303 | ExprNode | (ram, 0xe282f0, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x7f5e90 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0x320090, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f5e90 | 153 |
| expr_307 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0x92, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f5e90 | 154 |
| expr_309 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x92, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f5e90 | 155 |
| expr_311 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x92, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f5e90 | 156 |
| expr_313 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x92, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f5e90 | 157 |
| expr_315 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x92, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f5e90 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x92, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f5e90 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x92, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f5e90 | 160 |
| expr_321 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0x92, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f5e90 | 161 |
| expr_323 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x92, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f5e90 | 162 |
| expr_325 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x92, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f5e90 | 163 |
| expr_327 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0x92, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f5e90 | 164 |
| expr_329 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0x92, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f5e90 | 165 |
| expr_331 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0x92, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f5e90 | 166 |
| expr_333 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0x92, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f5e90 | 167 |
| expr_335 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0x92, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f5e90 | 168 |
| expr_337 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0x92, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f5e90 | 169 |
| expr_339 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0x92, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f5e90 | 170 |
| expr_341 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0x92, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f5e90 | 171 |
| expr_343 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0x92, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f5e90 | 172 |
| expr_345 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0x92, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f5ea0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f5ea8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f5eb0 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (ram, 0xe2175d, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x7f5eb0 | 176 |
| expr_353 | ExprNode | None (ram, 0x7f5ecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f5ebc | 177 |
| expr_355 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f5ebc | 178 |
| expr_357 | ExprNode | (ram, 0xe282e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f5ebc | 179 |
| expr_359 | ExprNode | (ram, 0xe282e4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f5ec0 | 180 |
| expr_361 | ExprNode | (ram, 0xe282dc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f5ec4 | 181 |
| expr_363 | ExprNode | (ram, 0xe282f4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f5ec8 | 182 |
| expr_365 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f5ec8 | 183 |
| expr_367 | ExprNode | (ram, 0xe282ec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f5ec8 | 184 |
| expr_369 | ExprNode | (ram, 0xe282f0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f5ecc | 185 |
| expr_371 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f5ecc | 186 |
| expr_373 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (ram, 0xe282e0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f5ecc | 187 |
| expr_375 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (ram, 0xe282ec, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f5ecc | 188 |
| expr_377 | ExprNode | (ram, 0xe282f4, 4) (register, 0x5000, 4), (ram, 0xe282f4, 4) | — | — |
| stmt_378 | StmtNode | call | 0x7f5ed8 | 189 |
| expr_379 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f5ed8 | 190 |
| expr_381 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (const, 0xc1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f5ed8 | 191 |
| expr_383 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0xc1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f5ed8 | 192 |
| expr_385 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0xc1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f5ed8 | 193 |
| expr_387 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0xc1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f5ed8 | 194 |
| expr_389 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xc1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f5ed8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0xc1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f5ed8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0xc1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f5ed8 | 197 |
| expr_395 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (const, 0xc1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f5ed8 | 198 |
| expr_397 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xc1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f5ed8 | 199 |
| expr_399 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xc1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f5ed8 | 200 |
| expr_401 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (const, 0xc1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f5ed8 | 201 |
| expr_403 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (const, 0xc1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f5ed8 | 202 |
| expr_405 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (const, 0xc1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f5ed8 | 203 |
| expr_407 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (const, 0xc1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f5ed8 | 204 |
| expr_409 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (const, 0xc1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f5ed8 | 205 |
| expr_411 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (const, 0xc1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f5ed8 | 206 |
| expr_413 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (const, 0xc1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f5ed8 | 207 |
| expr_415 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (const, 0xc1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f5ed8 | 208 |
| expr_417 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (const, 0xc1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f5ed8 | 209 |
| expr_419 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (const, 0xc1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f5ed8 | 210 |
| expr_421 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xe282dc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f5edc | 211 |
| expr_423 | ExprNode | (unique, 0x10000161, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f5ee0 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x7f5ee0 | 213 |
| expr_427 | ExprNode | None (ram, 0x7f6038, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f5ee0 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (unique, 0x10000159, 8), (unique, 0x10000161, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f5ee0 | 215 |
| expr_431 | ExprNode | (ram, 0x98dff0, 4) (ram, 0x98dff0, 4), (ram, 0x98dff0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f5ee0 | 216 |
| expr_433 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f5ee0 | 217 |
| expr_435 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f5ee0 | 218 |
| expr_437 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f5ee0 | 219 |
| expr_439 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f5ee0 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f5ee0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (ram, 0xcdc534, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f5ee0 | 222 |
| expr_445 | ExprNode | (ram, 0xe2175d, 1) (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f5ee0 | 223 |
| expr_447 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f5ee0 | 224 |
| expr_449 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f5ee0 | 225 |
| expr_451 | ExprNode | (ram, 0xe282dc, 4) (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f5ee0 | 226 |
| expr_453 | ExprNode | (ram, 0xe282e0, 8) (ram, 0xe282e0, 8), (ram, 0xe282e0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f5ee0 | 227 |
| expr_455 | ExprNode | (ram, 0xe282ec, 8) (ram, 0xe282ec, 8), (ram, 0xe282ec, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f5ee0 | 228 |
| expr_457 | ExprNode | (ram, 0xe282f4, 4) (ram, 0xe282f4, 4), (ram, 0xe282f4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f5ee0 | 229 |
| expr_459 | ExprNode | (ram, 0xe282fc, 4) (ram, 0xe282fc, 4), (ram, 0xe282fc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7f5ee0 | 230 |
| expr_461 | ExprNode | (ram, 0xe28300, 4) (ram, 0xe28300, 4), (ram, 0xe28300, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7f5ee0 | 231 |
| expr_463 | ExprNode | (ram, 0xe28304, 4) (ram, 0xe28304, 4), (ram, 0xe28304, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f5ee0 | 232 |
| expr_465 | ExprNode | (ram, 0xe2830c, 4) (ram, 0xe2830c, 4), (ram, 0xe2830c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7f5ee0 | 233 |
| expr_467 | ExprNode | (ram, 0xe28310, 4) (ram, 0xe28310, 4), (ram, 0xe28310, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f5ee0 | 234 |
| expr_469 | ExprNode | (ram, 0xe28314, 4) (ram, 0xe28314, 4), (ram, 0xe28314, 4) | — | — |
| stmt_470 | StmtNode | call | 0x7f5f20 | 235 |
| expr_471 | ExprNode | (unique, 0x10000175, 4) (const, 0x10a, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f5f20 | 236 |
| expr_473 | ExprNode | (unique, 0x1000007c, 4) (ram, 0xcd75ec, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f5f20 | 237 |
| expr_475 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x10000175, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f5f28 | 238 |
| expr_477 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x1000009c, 4), (const, 0x437f0000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f5f2c | 239 |
| expr_479 | ExprNode | (register, 0x5040, 4) (const, 0x3ea8f5c3, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f5f30 | 240 |
| expr_481 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f266666, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f5f30 | 241 |
| expr_483 | ExprNode | (register, 0x5040, 4) (unique, 0x100000a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_484 | StmtNode | call | 0x7f5f38 | 242 |
| expr_485 | ExprNode | (unique, 0x10000179, 4) (const, 0x10a, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7f5f38 | 243 |
| expr_487 | ExprNode | (unique, 0x100000b8, 4) (ram, 0xcd75ee, 2) | — | — |
| stmt_488 | StmtNode | assignment | 0x7f5f38 | 244 |
| expr_489 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000179, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7f5f40 | 245 |
| expr_491 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x437f0000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5ddc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7f5ddc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x7f5ddc | (unique, 0x10000151, 8) = copy((ram, 0xe282b8, 8)) | (unique, 0x10000151, 8) | (ram, 0xe282b8, 8) | inferred |
| 3 | 0x7f5e0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 4 | 0x7f5e0c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x27, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x27, 4) | inferred |
| 5 | 0x7f5e0c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x27, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x27, 4) | inferred |
| 6 | 0x7f5e0c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x27, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x27, 4) | inferred |
| 7 | 0x7f5e0c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x27, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x27, 4) | inferred |
| 8 | 0x7f5e0c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x27, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x27, 4) | inferred |
| 9 | 0x7f5e0c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x27, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x27, 4) | inferred |
| 10 | 0x7f5e0c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x27, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x27, 4) | inferred |
| 11 | 0x7f5e0c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x27, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x27, 4) | inferred |
| 12 | 0x7f5e0c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x27, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x27, 4) | inferred |
| 13 | 0x7f5e0c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x27, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x27, 4) | inferred |
| 14 | 0x7f5e0c | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x27, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x27, 4) | inferred |
| 15 | 0x7f5e0c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x27, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x27, 4) | inferred |
| 16 | 0x7f5e0c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x27, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x27, 4) | inferred |
| 17 | 0x7f5e0c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x27, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x27, 4) | inferred |
| 18 | 0x7f5e0c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x27, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x27, 4) | inferred |
| 19 | 0x7f5e0c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x27, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x27, 4) | inferred |
| 20 | 0x7f5e0c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x27, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x27, 4) | inferred |
| 21 | 0x7f5e0c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x27, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x27, 4) | inferred |
| 22 | 0x7f5e0c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x27, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x27, 4) | inferred |
| 23 | 0x7f5e0c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x27, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x27, 4) | inferred |
| 24 | 0x7f5e0c | (unique, 0xbc00, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (ram, 0xe282b8, 8), (const, 0x62, 8) | inferred |
| 25 | 0x7f5e18 | (unique, 0x31600, 1) = int_notequal((ram, 0xe282b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282b0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f5e18 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5ee0, 1) |  | (ram, 0x7f5ee0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7f5e18 | (unique, 0x10000159, 8) = copy((unique, 0x10000151, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8) | inferred |
| 28 | 0x7f5e1c | (register, 0x5000, 4) = (ram, 0x32b150, 8)() | (register, 0x5000, 4) | (ram, 0x32b150, 8) | inferred |
| 29 | 0x7f5e1c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x2f, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x2f, 4) | inferred |
| 30 | 0x7f5e1c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x2f, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x2f, 4) | inferred |
| 31 | 0x7f5e1c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x2f, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x2f, 4) | inferred |
| 32 | 0x7f5e1c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x2f, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x2f, 4) | inferred |
| 33 | 0x7f5e1c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x2f, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x2f, 4) | inferred |
| 34 | 0x7f5e1c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x2f, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x2f, 4) | inferred |
| 35 | 0x7f5e1c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x2f, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x2f, 4) | inferred |
| 36 | 0x7f5e1c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x2f, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x2f, 4) | inferred |
| 37 | 0x7f5e1c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x2f, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x2f, 4) | inferred |
| 38 | 0x7f5e1c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x2f, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x2f, 4) | inferred |
| 39 | 0x7f5e1c | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x2f, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x2f, 4) | inferred |
| 40 | 0x7f5e1c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x2f, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x2f, 4) | inferred |
| 41 | 0x7f5e1c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x2f, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x2f, 4) | inferred |
| 42 | 0x7f5e1c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x2f, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x2f, 4) | inferred |
| 43 | 0x7f5e1c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x2f, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x2f, 4) | inferred |
| 44 | 0x7f5e1c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x2f, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x2f, 4) | inferred |
| 45 | 0x7f5e1c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x2f, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x2f, 4) | inferred |
| 46 | 0x7f5e1c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x2f, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x2f, 4) | inferred |
| 47 | 0x7f5e1c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x2f, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x2f, 4) | inferred |
| 48 | 0x7f5e1c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x2f, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x2f, 4) | inferred |
| 49 | 0x7f5e34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 50 | 0x7f5e3c | (register, 0x5000, 4) = (ram, 0x328d00, 8)() | (register, 0x5000, 4) | (ram, 0x328d00, 8) | inferred |
| 51 | 0x7f5e3c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x44, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x44, 4) | inferred |
| 52 | 0x7f5e3c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x44, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x44, 4) | inferred |
| 53 | 0x7f5e3c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x44, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x44, 4) | inferred |
| 54 | 0x7f5e3c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x44, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x44, 4) | inferred |
| 55 | 0x7f5e3c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x44, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x44, 4) | inferred |
| 56 | 0x7f5e3c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x44, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x44, 4) | inferred |
| 57 | 0x7f5e3c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x44, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x44, 4) | inferred |
| 58 | 0x7f5e3c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x44, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x44, 4) | inferred |
| 59 | 0x7f5e3c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x44, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x44, 4) | inferred |
| 60 | 0x7f5e3c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x44, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x44, 4) | inferred |
| 61 | 0x7f5e3c | (ram, 0xe282dc, 4) = indirect((register, 0x5000, 4), (const, 0x44, 4)) | (ram, 0xe282dc, 4) | (register, 0x5000, 4), (const, 0x44, 4) | inferred |
| 62 | 0x7f5e3c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x44, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x44, 4) | inferred |
| 63 | 0x7f5e3c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x44, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x44, 4) | inferred |
| 64 | 0x7f5e3c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x44, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x44, 4) | inferred |
| 65 | 0x7f5e3c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x44, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x44, 4) | inferred |
| 66 | 0x7f5e3c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x44, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x44, 4) | inferred |
| 67 | 0x7f5e3c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x44, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x44, 4) | inferred |
| 68 | 0x7f5e3c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x44, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x44, 4) | inferred |
| 69 | 0x7f5e3c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x44, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x44, 4) | inferred |
| 70 | 0x7f5e3c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x44, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x44, 4) | inferred |
| 71 | 0x7f5e44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 72 | 0x7f5e48 | (ram, 0xe282e4, 4) = subpiece((ram, 0xe282e0, 8), (const, 0x4, 8)) | (ram, 0xe282e4, 4) | (ram, 0xe282e0, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7f5e48 | (ram, 0xe282e0, 8) = piece((ram, 0xe282e4, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | inferred |
| 74 | 0x7f5e48 | (ram, 0xe282e0, 4) = copy((register, 0x5000, 4)) | (ram, 0xe282e0, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x7f5e4c | (register, 0x5000, 4) = (ram, 0x3216a0, 8)() | (register, 0x5000, 4) | (ram, 0x3216a0, 8) | inferred |
| 76 | 0x7f5e4c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x53, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x53, 4) | inferred |
| 77 | 0x7f5e4c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x53, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x53, 4) | inferred |
| 78 | 0x7f5e4c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x53, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x53, 4) | inferred |
| 79 | 0x7f5e4c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x53, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x53, 4) | inferred |
| 80 | 0x7f5e4c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x53, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x53, 4) | inferred |
| 81 | 0x7f5e4c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x53, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x53, 4) | inferred |
| 82 | 0x7f5e4c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x53, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x53, 4) | inferred |
| 83 | 0x7f5e4c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x53, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x53, 4) | inferred |
| 84 | 0x7f5e4c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x53, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x53, 4) | inferred |
| 85 | 0x7f5e4c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x53, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x53, 4) | inferred |
| 86 | 0x7f5e4c | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x53, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x53, 4) | inferred |
| 87 | 0x7f5e4c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x53, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x53, 4) | inferred |
| 88 | 0x7f5e4c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x53, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x53, 4) | inferred |
| 89 | 0x7f5e4c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x53, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x53, 4) | inferred |
| 90 | 0x7f5e4c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x53, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x53, 4) | inferred |
| 91 | 0x7f5e4c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x53, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x53, 4) | inferred |
| 92 | 0x7f5e4c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x53, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x53, 4) | inferred |
| 93 | 0x7f5e4c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x53, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x53, 4) | inferred |
| 94 | 0x7f5e4c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x53, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x53, 4) | inferred |
| 95 | 0x7f5e4c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x53, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x53, 4) | inferred |
| 96 | 0x7f5e54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 97 | 0x7f5e58 | (ram, 0xe282e0, 4) = subpiece((ram, 0xe282e0, 8), (const, 0x0, 8)) | (ram, 0xe282e0, 4) | (ram, 0xe282e0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7f5e58 | (ram, 0xe282e0, 8) = piece((ram, 0xe282e4, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | inferred |
| 99 | 0x7f5e58 | (ram, 0xe282e4, 4) = copy((register, 0x5000, 4)) | (ram, 0xe282e4, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x7f5e5c | (register, 0x5000, 4) = (ram, 0x32ce90, 8)() | (register, 0x5000, 4) | (ram, 0x32ce90, 8) | inferred |
| 101 | 0x7f5e5c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x62, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x62, 4) | inferred |
| 102 | 0x7f5e5c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x62, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x62, 4) | inferred |
| 103 | 0x7f5e5c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x62, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x62, 4) | inferred |
| 104 | 0x7f5e5c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x62, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x62, 4) | inferred |
| 105 | 0x7f5e5c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x62, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x62, 4) | inferred |
| 106 | 0x7f5e5c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x62, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x62, 4) | inferred |
| 107 | 0x7f5e5c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x62, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x62, 4) | inferred |
| 108 | 0x7f5e5c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x62, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x62, 4) | inferred |
| 109 | 0x7f5e5c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x62, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x62, 4) | inferred |
| 110 | 0x7f5e5c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x62, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x62, 4) | inferred |
| 111 | 0x7f5e5c | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x62, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x62, 4) | inferred |
| 112 | 0x7f5e5c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x62, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x62, 4) | inferred |
| 113 | 0x7f5e5c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x62, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x62, 4) | inferred |
| 114 | 0x7f5e5c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x62, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x62, 4) | inferred |
| 115 | 0x7f5e5c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x62, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x62, 4) | inferred |
| 116 | 0x7f5e5c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x62, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x62, 4) | inferred |
| 117 | 0x7f5e5c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x62, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x62, 4) | inferred |
| 118 | 0x7f5e5c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x62, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x62, 4) | inferred |
| 119 | 0x7f5e5c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x62, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x62, 4) | inferred |
| 120 | 0x7f5e5c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x62, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x62, 4) | inferred |
| 121 | 0x7f5e70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 122 | 0x7f5e74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 123 | 0x7f5e78 | (ram, 0xe282f0, 4) = subpiece((ram, 0xe282ec, 8), (const, 0x4, 8)) | (ram, 0xe282f0, 4) | (ram, 0xe282ec, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7f5e78 | (ram, 0xe282ec, 8) = piece((ram, 0xe282f0, 4), (ram, 0xe282ec, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | inferred |
| 125 | 0x7f5e78 | (ram, 0xe282ec, 4) = copy((register, 0x5000, 4)) | (ram, 0xe282ec, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x7f5e7c | (register, 0x5000, 4) = (ram, 0x329210, 8)() | (register, 0x5000, 4) | (ram, 0x329210, 8) | inferred |
| 127 | 0x7f5e7c | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x7e, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x7e, 4) | inferred |
| 128 | 0x7f5e7c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x7e, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x7e, 4) | inferred |
| 129 | 0x7f5e7c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x7e, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x7e, 4) | inferred |
| 130 | 0x7f5e7c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x7e, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x7e, 4) | inferred |
| 131 | 0x7f5e7c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x7e, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x7e, 4) | inferred |
| 132 | 0x7f5e7c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x7e, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x7e, 4) | inferred |
| 133 | 0x7f5e7c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x7e, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x7e, 4) | inferred |
| 134 | 0x7f5e7c | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x7e, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x7e, 4) | inferred |
| 135 | 0x7f5e7c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x7e, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x7e, 4) | inferred |
| 136 | 0x7f5e7c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x7e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x7e, 4) | inferred |
| 137 | 0x7f5e7c | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x7e, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x7e, 4) | inferred |
| 138 | 0x7f5e7c | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x7e, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x7e, 4) | inferred |
| 139 | 0x7f5e7c | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x7e, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x7e, 4) | inferred |
| 140 | 0x7f5e7c | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x7e, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x7e, 4) | inferred |
| 141 | 0x7f5e7c | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x7e, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x7e, 4) | inferred |
| 142 | 0x7f5e7c | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x7e, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x7e, 4) | inferred |
| 143 | 0x7f5e7c | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x7e, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x7e, 4) | inferred |
| 144 | 0x7f5e7c | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x7e, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x7e, 4) | inferred |
| 145 | 0x7f5e7c | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x7e, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x7e, 4) | inferred |
| 146 | 0x7f5e7c | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x7e, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x7e, 4) | inferred |
| 147 | 0x7f5e84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 148 | 0x7f5e88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 149 | 0x7f5e8c | (ram, 0xe282ec, 4) = subpiece((ram, 0xe282ec, 8), (const, 0x0, 8)) | (ram, 0xe282ec, 4) | (ram, 0xe282ec, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7f5e8c | (ram, 0xe282ec, 8) = piece((ram, 0xe282f0, 4), (ram, 0xe282ec, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | inferred |
| 151 | 0x7f5e8c | (ram, 0xe282f0, 4) = copy((register, 0x5000, 4)) | (ram, 0xe282f0, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x7f5e90 | (register, 0x5000, 4) = (ram, 0x320090, 8)() | (register, 0x5000, 4) | (ram, 0x320090, 8) | inferred |
| 153 | 0x7f5e90 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x92, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x92, 4) | inferred |
| 154 | 0x7f5e90 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x92, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x92, 4) | inferred |
| 155 | 0x7f5e90 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x92, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x92, 4) | inferred |
| 156 | 0x7f5e90 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x92, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x92, 4) | inferred |
| 157 | 0x7f5e90 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x92, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x92, 4) | inferred |
| 158 | 0x7f5e90 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x92, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x92, 4) | inferred |
| 159 | 0x7f5e90 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x92, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x92, 4) | inferred |
| 160 | 0x7f5e90 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x92, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x92, 4) | inferred |
| 161 | 0x7f5e90 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x92, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x92, 4) | inferred |
| 162 | 0x7f5e90 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x92, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x92, 4) | inferred |
| 163 | 0x7f5e90 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x92, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x92, 4) | inferred |
| 164 | 0x7f5e90 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x92, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x92, 4) | inferred |
| 165 | 0x7f5e90 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x92, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x92, 4) | inferred |
| 166 | 0x7f5e90 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x92, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x92, 4) | inferred |
| 167 | 0x7f5e90 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x92, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x92, 4) | inferred |
| 168 | 0x7f5e90 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x92, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x92, 4) | inferred |
| 169 | 0x7f5e90 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x92, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x92, 4) | inferred |
| 170 | 0x7f5e90 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x92, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x92, 4) | inferred |
| 171 | 0x7f5e90 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x92, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x92, 4) | inferred |
| 172 | 0x7f5e90 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x92, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x92, 4) | inferred |
| 173 | 0x7f5ea0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98dff0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dff0, 4) | inferred |
| 174 | 0x7f5ea8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 175 | 0x7f5eb0 | (unique, 0x31500, 1) = int_notequal((ram, 0xe2175d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe2175d, 1), (const, 0x0, 1) | inferred |
| 176 | 0x7f5eb0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f5ecc, 1) |  | (ram, 0x7f5ecc, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x7f5ebc | (ram, 0xe282e0, 8) = piece((ram, 0xe282e4, 4), (ram, 0xe282e0, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e4, 4), (ram, 0xe282e0, 4) | inferred |
| 178 | 0x7f5ebc | (ram, 0xe282e0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282e0, 4) | (const, 0x3f800000, 4) | inferred |
| 179 | 0x7f5ebc | (ram, 0xe282e4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282e4, 4) | (const, 0x3f800000, 4) | inferred |
| 180 | 0x7f5ec0 | (ram, 0xe282dc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282dc, 4) | (const, 0x3f800000, 4) | inferred |
| 181 | 0x7f5ec4 | (ram, 0xe282f4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282f4, 4) | (const, 0x3f800000, 4) | inferred |
| 182 | 0x7f5ec8 | (ram, 0xe282ec, 8) = piece((ram, 0xe282f0, 4), (ram, 0xe282ec, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282f0, 4), (ram, 0xe282ec, 4) | inferred |
| 183 | 0x7f5ec8 | (ram, 0xe282ec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282ec, 4) | (const, 0x3f800000, 4) | inferred |
| 184 | 0x7f5ec8 | (ram, 0xe282f0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe282f0, 4) | (const, 0x3f800000, 4) | inferred |
| 185 | 0x7f5ecc | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 186 | 0x7f5ecc | (ram, 0xe282e0, 8) = phi((ram, 0xe282e0, 8), (ram, 0xe282e0, 8)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (ram, 0xe282e0, 8) | inferred |
| 187 | 0x7f5ecc | (ram, 0xe282ec, 8) = phi((ram, 0xe282ec, 8), (ram, 0xe282ec, 8)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (ram, 0xe282ec, 8) | inferred |
| 188 | 0x7f5ecc | (ram, 0xe282f4, 4) = phi((register, 0x5000, 4), (ram, 0xe282f4, 4)) | (ram, 0xe282f4, 4) | (register, 0x5000, 4), (ram, 0xe282f4, 4) | inferred |
| 189 | 0x7f5ed8 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x100000e1, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x100000e1, 8) | inferred |
| 190 | 0x7f5ed8 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0xc1, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0xc1, 4) | inferred |
| 191 | 0x7f5ed8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0xc1, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0xc1, 4) | inferred |
| 192 | 0x7f5ed8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0xc1, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0xc1, 4) | inferred |
| 193 | 0x7f5ed8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0xc1, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0xc1, 4) | inferred |
| 194 | 0x7f5ed8 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xc1, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xc1, 4) | inferred |
| 195 | 0x7f5ed8 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0xc1, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0xc1, 4) | inferred |
| 196 | 0x7f5ed8 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0xc1, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0xc1, 4) | inferred |
| 197 | 0x7f5ed8 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0xc1, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0xc1, 4) | inferred |
| 198 | 0x7f5ed8 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xc1, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xc1, 4) | inferred |
| 199 | 0x7f5ed8 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xc1, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xc1, 4) | inferred |
| 200 | 0x7f5ed8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0xc1, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0xc1, 4) | inferred |
| 201 | 0x7f5ed8 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0xc1, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0xc1, 4) | inferred |
| 202 | 0x7f5ed8 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0xc1, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0xc1, 4) | inferred |
| 203 | 0x7f5ed8 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0xc1, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0xc1, 4) | inferred |
| 204 | 0x7f5ed8 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0xc1, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0xc1, 4) | inferred |
| 205 | 0x7f5ed8 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0xc1, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0xc1, 4) | inferred |
| 206 | 0x7f5ed8 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0xc1, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0xc1, 4) | inferred |
| 207 | 0x7f5ed8 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0xc1, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0xc1, 4) | inferred |
| 208 | 0x7f5ed8 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0xc1, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0xc1, 4) | inferred |
| 209 | 0x7f5ed8 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0xc1, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0xc1, 4) | inferred |
| 210 | 0x7f5ed8 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xe282dc, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xe282dc, 8) | inferred |
| 211 | 0x7f5edc | (unique, 0x10000161, 8) = copy((ram, 0xe282b8, 8)) | (unique, 0x10000161, 8) | (ram, 0xe282b8, 8) | inferred |
| 212 | 0x7f5ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7f5ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6038, 1) |  | (ram, 0x7f6038, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x7f5ee0 | (register, 0x4000, 8) = phi((unique, 0x10000159, 8), (unique, 0x10000161, 8)) | (register, 0x4000, 8) | (unique, 0x10000159, 8), (unique, 0x10000161, 8) | inferred |
| 215 | 0x7f5ee0 | (ram, 0x98dff0, 4) = phi((ram, 0x98dff0, 4), (ram, 0x98dff0, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (ram, 0x98dff0, 4) | inferred |
| 216 | 0x7f5ee0 | (ram, 0xcd75ec, 2) = phi((ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | inferred |
| 217 | 0x7f5ee0 | (ram, 0xcd75ee, 2) = phi((ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | inferred |
| 218 | 0x7f5ee0 | (ram, 0xcd75f0, 2) = phi((ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | inferred |
| 219 | 0x7f5ee0 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 220 | 0x7f5ee0 | (ram, 0xcdc52c, 8) = phi((ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8) | inferred |
| 221 | 0x7f5ee0 | (ram, 0xcdc534, 4) = phi((ram, 0xcdc534, 4), (ram, 0xcdc534, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (ram, 0xcdc534, 4) | inferred |
| 222 | 0x7f5ee0 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 223 | 0x7f5ee0 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 224 | 0x7f5ee0 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 225 | 0x7f5ee0 | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 226 | 0x7f5ee0 | (ram, 0xe282e0, 8) = phi((ram, 0xe282e0, 8), (ram, 0xe282e0, 8)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (ram, 0xe282e0, 8) | inferred |
| 227 | 0x7f5ee0 | (ram, 0xe282ec, 8) = phi((ram, 0xe282ec, 8), (ram, 0xe282ec, 8)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (ram, 0xe282ec, 8) | inferred |
| 228 | 0x7f5ee0 | (ram, 0xe282f4, 4) = phi((ram, 0xe282f4, 4), (ram, 0xe282f4, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (ram, 0xe282f4, 4) | inferred |
| 229 | 0x7f5ee0 | (ram, 0xe282fc, 4) = phi((ram, 0xe282fc, 4), (ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (ram, 0xe282fc, 4) | inferred |
| 230 | 0x7f5ee0 | (ram, 0xe28300, 4) = phi((ram, 0xe28300, 4), (ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (ram, 0xe28300, 4) | inferred |
| 231 | 0x7f5ee0 | (ram, 0xe28304, 4) = phi((ram, 0xe28304, 4), (ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (ram, 0xe28304, 4) | inferred |
| 232 | 0x7f5ee0 | (ram, 0xe2830c, 4) = phi((ram, 0xe2830c, 4), (ram, 0xe2830c, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (ram, 0xe2830c, 4) | inferred |
| 233 | 0x7f5ee0 | (ram, 0xe28310, 4) = phi((ram, 0xe28310, 4), (ram, 0xe28310, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (ram, 0xe28310, 4) | inferred |
| 234 | 0x7f5ee0 | (ram, 0xe28314, 4) = phi((ram, 0xe28314, 4), (ram, 0xe28314, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (ram, 0xe28314, 4) | inferred |
| 235 | 0x7f5f20 | (unique, 0x10000175, 4) = (const, 0x10a, 4)((unique, 0x1000007c, 4)) | (unique, 0x10000175, 4) | (const, 0x10a, 4), (unique, 0x1000007c, 4) | inferred |
| 236 | 0x7f5f20 | (unique, 0x1000007c, 4) = int_zext((ram, 0xcd75ec, 2)) | (unique, 0x1000007c, 4) | (ram, 0xcd75ec, 2) | inferred |
| 237 | 0x7f5f20 | (unique, 0x1000009c, 4) = cast((unique, 0x10000175, 4)) | (unique, 0x1000009c, 4) | (unique, 0x10000175, 4) | inferred |
| 238 | 0x7f5f28 | (unique, 0x100000a0, 4) = float_div((unique, 0x1000009c, 4), (const, 0x437f0000, 4)) | (unique, 0x100000a0, 4) | (unique, 0x1000009c, 4), (const, 0x437f0000, 4) | inferred |
| 239 | 0x7f5f2c | (register, 0x5040, 4) = float_sub((const, 0x3ea8f5c3, 4), (unique, 0x100000a0, 4)) | (register, 0x5040, 4) | (const, 0x3ea8f5c3, 4), (unique, 0x100000a0, 4) | inferred |
| 240 | 0x7f5f30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f266666, 4) | inferred |
| 241 | 0x7f5f30 | (register, 0x5040, 4) = float_add((unique, 0x100000a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x100000a0, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x7f5f38 | (unique, 0x10000179, 4) = (const, 0x10a, 4)((unique, 0x100000b8, 4)) | (unique, 0x10000179, 4) | (const, 0x10a, 4), (unique, 0x100000b8, 4) | inferred |
| 243 | 0x7f5f38 | (unique, 0x100000b8, 4) = int_zext((ram, 0xcd75ee, 2)) | (unique, 0x100000b8, 4) | (ram, 0xcd75ee, 2) | inferred |
| 244 | 0x7f5f38 | (register, 0x50c0, 4) = cast((unique, 0x10000179, 4)) | (register, 0x50c0, 4) | (unique, 0x10000179, 4) | inferred |
| 245 | 0x7f5f40 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x437f0000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x437f0000, 4) | inferred |
| 246 | 0x7f5f48 | (unique, 0x100000c4, 4) = float_sub((const, 0x3e6b851f, 4), (register, 0x50c0, 4)) | (unique, 0x100000c4, 4) | (const, 0x3e6b851f, 4), (register, 0x50c0, 4) | inferred |
| 247 | 0x7f5f4c | (unique, 0x176400, 4) = float_mult((unique, 0x100000c4, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c4, 4), (const, 0x3f400000, 4) | inferred |
| 248 | 0x7f5f4c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x7f5f54 | (unique, 0x1000017d, 4) = (const, 0x10a, 4)((unique, 0x1000008c, 4)) | (unique, 0x1000017d, 4) | (const, 0x10a, 4), (unique, 0x1000008c, 4) | inferred |
| 250 | 0x7f5f54 | (unique, 0x1000008c, 4) = int_zext((ram, 0xcd75f0, 2)) | (unique, 0x1000008c, 4) | (ram, 0xcd75f0, 2) | inferred |
| 251 | 0x7f5f54 | (unique, 0x100000a4, 4) = cast((unique, 0x1000017d, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000017d, 4) | inferred |
| 252 | 0x7f5f60 | (unique, 0x100000a8, 4) = float_div((unique, 0x100000a4, 4), (const, 0x437f0000, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000a4, 4), (const, 0x437f0000, 4) | inferred |
| 253 | 0x7f5f64 | (register, 0x5000, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 254 | 0x7f5f70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b800000, 4) | inferred |
| 255 | 0x7f5f74 | (register, 0x5200, 4) = float_sub((const, 0x3e6b851f, 4), (unique, 0x100000a8, 4)) | (register, 0x5200, 4) | (const, 0x3e6b851f, 4), (unique, 0x100000a8, 4) | inferred |
| 256 | 0x7f5f78 | (register, 0x5000, 4) = float_mult((ram, 0x98dff0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dff0, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x7f5f80 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3f400000, 4) | inferred |
| 258 | 0x7f5f80 | (register, 0x5060, 4) = float_add((unique, 0x100000a8, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x100000a8, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x7f5f84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 260 | 0x7f5f98 | (ram, 0x322900, 8)((register, 0x4000, 8), (unique, 0x100000e9, 8)) |  | (ram, 0x322900, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8) | inferred |
| 261 | 0x7f5f98 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x165, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x165, 4) | inferred |
| 262 | 0x7f5f98 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x165, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x165, 4) | inferred |
| 263 | 0x7f5f98 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x165, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x165, 4) | inferred |
| 264 | 0x7f5f98 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x165, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x165, 4) | inferred |
| 265 | 0x7f5f98 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x165, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x165, 4) | inferred |
| 266 | 0x7f5f98 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x165, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x165, 4) | inferred |
| 267 | 0x7f5f98 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x165, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x165, 4) | inferred |
| 268 | 0x7f5f98 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x165, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x165, 4) | inferred |
| 269 | 0x7f5f98 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x165, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x165, 4) | inferred |
| 270 | 0x7f5f98 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x165, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x165, 4) | inferred |
| 271 | 0x7f5f98 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x165, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x165, 4) | inferred |
| 272 | 0x7f5f98 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x165, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x165, 4) | inferred |
| 273 | 0x7f5f98 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x165, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x165, 4) | inferred |
| 274 | 0x7f5f98 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x165, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x165, 4) | inferred |
| 275 | 0x7f5f98 | (ram, 0xe282fc, 4) = indirect((register, 0x5000, 4), (const, 0x165, 4)) | (ram, 0xe282fc, 4) | (register, 0x5000, 4), (const, 0x165, 4) | inferred |
| 276 | 0x7f5f98 | (ram, 0xe28300, 4) = indirect((unique, 0x1000016d, 4), (const, 0x165, 4)) | (ram, 0xe28300, 4) | (unique, 0x1000016d, 4), (const, 0x165, 4) | inferred |
| 277 | 0x7f5f98 | (ram, 0xe28304, 4) = indirect((unique, 0x10000171, 4), (const, 0x165, 4)) | (ram, 0xe28304, 4) | (unique, 0x10000171, 4), (const, 0x165, 4) | inferred |
| 278 | 0x7f5f98 | (ram, 0xe2830c, 4) = indirect((register, 0x5040, 4), (const, 0x165, 4)) | (ram, 0xe2830c, 4) | (register, 0x5040, 4), (const, 0x165, 4) | inferred |
| 279 | 0x7f5f98 | (ram, 0xe28310, 4) = indirect((register, 0x50c0, 4), (const, 0x165, 4)) | (ram, 0xe28310, 4) | (register, 0x50c0, 4), (const, 0x165, 4) | inferred |
| 280 | 0x7f5f98 | (ram, 0xe28314, 4) = indirect((register, 0x5060, 4), (const, 0x165, 4)) | (ram, 0xe28314, 4) | (register, 0x5060, 4), (const, 0x165, 4) | inferred |
| 281 | 0x7f5f98 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xe282fc, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xe282fc, 8) | inferred |
| 282 | 0x7f5f98 | (unique, 0x1000016d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000016d, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x7f5f98 | (unique, 0x10000171, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000171, 4) | (register, 0x5000, 4) | inferred |
| 284 | 0x7f5fa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 285 | 0x7f5fb0 | (ram, 0xcdc52c, 4) = subpiece((ram, 0xcdc52c, 8), (const, 0x0, 4)) | (ram, 0xcdc52c, 4) | (ram, 0xcdc52c, 8), (const, 0x0, 4) | inferred |
| 286 | 0x7f5fb0 | (ram, 0xcdc530, 4) = subpiece((ram, 0xcdc52c, 8), (const, 0x4, 4)) | (ram, 0xcdc530, 4) | (ram, 0xcdc52c, 8), (const, 0x4, 4) | inferred |
| 287 | 0x7f5fb0 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 288 | 0x7f5fb0 | (register, 0x4048, 4) = copy((ram, 0xcdc52c, 4)) | (register, 0x4048, 4) | (ram, 0xcdc52c, 4) | inferred |
| 289 | 0x7f5fb0 | (register, 0x404c, 4) = copy((ram, 0xcdc530, 4)) | (register, 0x404c, 4) | (ram, 0xcdc530, 4) | inferred |
| 290 | 0x7f5fb4 | (unique, 0x48f00, 4) = copy((ram, 0xcdc534, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc534, 4) | inferred |
| 291 | 0x7f5fb8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 292 | 0x7f5fb8 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x7f5fb8 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x7f5fbc | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3f800000, 4) | inferred |
| 295 | 0x7f5fc8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000181, 8), (unique, 0x10000189, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000181, 8), (unique, 0x10000189, 8) | inferred |
| 296 | 0x7f5fc8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 297 | 0x7f5fc8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 298 | 0x7f5fc8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 299 | 0x7f5fc8 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4048, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4048, 8), (const, 0x183, 4) | inferred |
| 300 | 0x7f5fc8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x183, 4) | inferred |
| 301 | 0x7f5fc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x183, 4) | inferred |
| 302 | 0x7f5fc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x183, 4) | inferred |
| 303 | 0x7f5fc8 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x183, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x183, 4) | inferred |
| 304 | 0x7f5fc8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x183, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x183, 4) | inferred |
| 305 | 0x7f5fc8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x183, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x183, 4) | inferred |
| 306 | 0x7f5fc8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x183, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x183, 4) | inferred |
| 307 | 0x7f5fc8 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x183, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x183, 4) | inferred |
| 308 | 0x7f5fc8 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x183, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x183, 4) | inferred |
| 309 | 0x7f5fc8 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x183, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x183, 4) | inferred |
| 310 | 0x7f5fc8 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x183, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x183, 4) | inferred |
| 311 | 0x7f5fc8 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x183, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x183, 4) | inferred |
| 312 | 0x7f5fc8 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x183, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x183, 4) | inferred |
| 313 | 0x7f5fc8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x183, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x183, 4) | inferred |
| 314 | 0x7f5fc8 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x183, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x183, 4) | inferred |
| 315 | 0x7f5fc8 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x183, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x183, 4) | inferred |
| 316 | 0x7f5fc8 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x183, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x183, 4) | inferred |
| 317 | 0x7f5fc8 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x183, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x183, 4) | inferred |
| 318 | 0x7f5fc8 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x183, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x183, 4) | inferred |
| 319 | 0x7f5fc8 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x183, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x183, 4) | inferred |
| 320 | 0x7f5fc8 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x183, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x183, 4) | inferred |
| 321 | 0x7f5fc8 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x183, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x183, 4) | inferred |
| 322 | 0x7f5fc8 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x183, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x183, 4) | inferred |
| 323 | 0x7f5fc8 | (unique, 0x10000181, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x7f5fc8 | (unique, 0x10000189, 8) = cast((register, 0x8, 8)) | (unique, 0x10000189, 8) | (register, 0x8, 8) | inferred |
| 325 | 0x7f5fcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 326 | 0x7f5fd8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 327 | 0x7f5fd8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x192, 4) | inferred |
| 328 | 0x7f5fd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x192, 4) | inferred |
| 329 | 0x7f5fd8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x192, 4) | inferred |
| 330 | 0x7f5fd8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x192, 4) | inferred |
| 331 | 0x7f5fd8 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x192, 4) | inferred |
| 332 | 0x7f5fd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x192, 4) | inferred |
| 333 | 0x7f5fd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x192, 4) | inferred |
| 334 | 0x7f5fd8 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x192, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x192, 4) | inferred |
| 335 | 0x7f5fd8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x192, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x192, 4) | inferred |
| 336 | 0x7f5fd8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x192, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x192, 4) | inferred |
| 337 | 0x7f5fd8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x192, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x192, 4) | inferred |
| 338 | 0x7f5fd8 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x192, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x192, 4) | inferred |
| 339 | 0x7f5fd8 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x192, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x192, 4) | inferred |
| 340 | 0x7f5fd8 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x192, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x192, 4) | inferred |
| 341 | 0x7f5fd8 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x192, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x192, 4) | inferred |
| 342 | 0x7f5fd8 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x192, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x192, 4) | inferred |
| 343 | 0x7f5fd8 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x192, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x192, 4) | inferred |
| 344 | 0x7f5fd8 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x192, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x192, 4) | inferred |
| 345 | 0x7f5fd8 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x192, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x192, 4) | inferred |
| 346 | 0x7f5fd8 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x192, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x192, 4) | inferred |
| 347 | 0x7f5fd8 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x192, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x192, 4) | inferred |
| 348 | 0x7f5fd8 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x192, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x192, 4) | inferred |
| 349 | 0x7f5fd8 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x192, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x192, 4) | inferred |
| 350 | 0x7f5fd8 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x192, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x192, 4) | inferred |
| 351 | 0x7f5fd8 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x192, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x192, 4) | inferred |
| 352 | 0x7f5fd8 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x192, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x192, 4) | inferred |
| 353 | 0x7f5fd8 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x192, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x192, 4) | inferred |
| 354 | 0x7f5fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 355 | 0x7f5fe4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000191, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000191, 8) | inferred |
| 356 | 0x7f5fe4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 357 | 0x7f5fe4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 358 | 0x7f5fe4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 359 | 0x7f5fe4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x19c, 4) | inferred |
| 360 | 0x7f5fe4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19c, 4) | inferred |
| 361 | 0x7f5fe4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19c, 4) | inferred |
| 362 | 0x7f5fe4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19c, 4) | inferred |
| 363 | 0x7f5fe4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19c, 4) | inferred |
| 364 | 0x7f5fe4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19c, 4) | inferred |
| 365 | 0x7f5fe4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19c, 4) | inferred |
| 366 | 0x7f5fe4 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x19c, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x19c, 4) | inferred |
| 367 | 0x7f5fe4 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x19c, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x19c, 4) | inferred |
| 368 | 0x7f5fe4 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x19c, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x19c, 4) | inferred |
| 369 | 0x7f5fe4 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x19c, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x19c, 4) | inferred |
| 370 | 0x7f5fe4 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x19c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x19c, 4) | inferred |
| 371 | 0x7f5fe4 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x19c, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x19c, 4) | inferred |
| 372 | 0x7f5fe4 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x19c, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x19c, 4) | inferred |
| 373 | 0x7f5fe4 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x19c, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x19c, 4) | inferred |
| 374 | 0x7f5fe4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x19c, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x19c, 4) | inferred |
| 375 | 0x7f5fe4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x19c, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x19c, 4) | inferred |
| 376 | 0x7f5fe4 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x19c, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x19c, 4) | inferred |
| 377 | 0x7f5fe4 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x19c, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x19c, 4) | inferred |
| 378 | 0x7f5fe4 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x19c, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x19c, 4) | inferred |
| 379 | 0x7f5fe4 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x19c, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x19c, 4) | inferred |
| 380 | 0x7f5fe4 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x19c, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x19c, 4) | inferred |
| 381 | 0x7f5fe4 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x19c, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x19c, 4) | inferred |
| 382 | 0x7f5fe4 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x19c, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x19c, 4) | inferred |
| 383 | 0x7f5fe4 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x19c, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x19c, 4) | inferred |
| 384 | 0x7f5fe4 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x19c, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x19c, 4) | inferred |
| 385 | 0x7f5fe4 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x19c, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x19c, 4) | inferred |
| 386 | 0x7f5fe4 | (unique, 0x10000191, 8) = cast((register, 0x8, 8)) | (unique, 0x10000191, 8) | (register, 0x8, 8) | inferred |
| 387 | 0x7f5fe8 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7f5fe8 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 389 | 0x7f5ff8 | (register, 0x5060, 4) = float_neg((stack, 0xffffffffffffff50, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 390 | 0x7f6004 | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 391 | 0x7f6004 | (stack, 0xffffffffffffff94, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 392 | 0x7f6010 | (register, 0x5080, 4) = float_neg((stack, 0xffffffffffffff54, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 393 | 0x7f6014 | (register, 0x5060, 4) = float_neg((stack, 0xffffffffffffff58, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 394 | 0x7f601c | (stack, 0xffffffffffffff70, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 395 | 0x7f6024 | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 396 | 0x7f6028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x7f6028 | (unique, 0x10000121, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7f6028 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7f6028 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 400 | 0x7f602c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 401 | 0x7f6034 | (ram, 0x3301f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 402 | 0x7f6034 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f1, 4) | inferred |
| 403 | 0x7f6034 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4) | inferred |
| 404 | 0x7f6034 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f1, 4) | inferred |
| 405 | 0x7f6034 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f1, 4) | inferred |
| 406 | 0x7f6034 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4) | inferred |
| 407 | 0x7f6034 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f1, 4) | inferred |
| 408 | 0x7f6034 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x1f1, 4) | inferred |
| 409 | 0x7f6034 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x1f1, 4) | inferred |
| 410 | 0x7f6034 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x1f1, 4) | inferred |
| 411 | 0x7f6034 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000169, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000169, 4), (const, 0x1f1, 4) | inferred |
| 412 | 0x7f6034 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f1, 4) | inferred |
| 413 | 0x7f6034 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4) | inferred |
| 414 | 0x7f6034 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4) | inferred |
| 415 | 0x7f6034 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5060, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4), (const, 0x1f1, 4) | inferred |
| 416 | 0x7f6034 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5080, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5080, 4), (const, 0x1f1, 4) | inferred |
| 417 | 0x7f6034 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0x1f1, 4) | inferred |
| 418 | 0x7f6034 | (ram, 0x98dff0, 4) = indirect((ram, 0x98dff0, 4), (const, 0x1f1, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (const, 0x1f1, 4) | inferred |
| 419 | 0x7f6034 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1f1, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1f1, 4) | inferred |
| 420 | 0x7f6034 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1f1, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1f1, 4) | inferred |
| 421 | 0x7f6034 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1f1, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1f1, 4) | inferred |
| 422 | 0x7f6034 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1f1, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1f1, 4) | inferred |
| 423 | 0x7f6034 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x1f1, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x1f1, 4) | inferred |
| 424 | 0x7f6034 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x1f1, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x1f1, 4) | inferred |
| 425 | 0x7f6034 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x1f1, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x1f1, 4) | inferred |
| 426 | 0x7f6034 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x1f1, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x1f1, 4) | inferred |
| 427 | 0x7f6034 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x1f1, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x1f1, 4) | inferred |
| 428 | 0x7f6034 | (ram, 0xe282dc, 4) = indirect((ram, 0xe282dc, 4), (const, 0x1f1, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (const, 0x1f1, 4) | inferred |
| 429 | 0x7f6034 | (ram, 0xe282e0, 8) = indirect((ram, 0xe282e0, 8), (const, 0x1f1, 4)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (const, 0x1f1, 4) | inferred |
| 430 | 0x7f6034 | (ram, 0xe282ec, 8) = indirect((ram, 0xe282ec, 8), (const, 0x1f1, 4)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (const, 0x1f1, 4) | inferred |
| 431 | 0x7f6034 | (ram, 0xe282f4, 4) = indirect((ram, 0xe282f4, 4), (const, 0x1f1, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (const, 0x1f1, 4) | inferred |
| 432 | 0x7f6034 | (ram, 0xe282fc, 4) = indirect((ram, 0xe282fc, 4), (const, 0x1f1, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (const, 0x1f1, 4) | inferred |
| 433 | 0x7f6034 | (ram, 0xe28300, 4) = indirect((ram, 0xe28300, 4), (const, 0x1f1, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (const, 0x1f1, 4) | inferred |
| 434 | 0x7f6034 | (ram, 0xe28304, 4) = indirect((ram, 0xe28304, 4), (const, 0x1f1, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (const, 0x1f1, 4) | inferred |
| 435 | 0x7f6034 | (ram, 0xe2830c, 4) = indirect((ram, 0xe2830c, 4), (const, 0x1f1, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (const, 0x1f1, 4) | inferred |
| 436 | 0x7f6034 | (ram, 0xe28310, 4) = indirect((ram, 0xe28310, 4), (const, 0x1f1, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (const, 0x1f1, 4) | inferred |
| 437 | 0x7f6034 | (ram, 0xe28314, 4) = indirect((ram, 0xe28314, 4), (const, 0x1f1, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (const, 0x1f1, 4) | inferred |
| 438 | 0x7f6034 | (unique, 0x10000169, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000169, 4) | (register, 0x5040, 4) | inferred |
| 439 | 0x7f6038 | (ram, 0x98dff0, 4) = phi((ram, 0x98dff0, 4), (ram, 0x98dff0, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4), (ram, 0x98dff0, 4) | inferred |
| 440 | 0x7f6038 | (ram, 0xcd75ec, 2) = phi((ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | inferred |
| 441 | 0x7f6038 | (ram, 0xcd75ee, 2) = phi((ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | inferred |
| 442 | 0x7f6038 | (ram, 0xcd75f0, 2) = phi((ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | inferred |
| 443 | 0x7f6038 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 444 | 0x7f6038 | (ram, 0xcdc52c, 8) = phi((ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8) | inferred |
| 445 | 0x7f6038 | (ram, 0xcdc534, 4) = phi((ram, 0xcdc534, 4), (ram, 0xcdc534, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (ram, 0xcdc534, 4) | inferred |
| 446 | 0x7f6038 | (ram, 0xe2175d, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1) | inferred |
| 447 | 0x7f6038 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 448 | 0x7f6038 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 449 | 0x7f6038 | (ram, 0xe282dc, 4) = phi((ram, 0xe282dc, 4), (ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4), (ram, 0xe282dc, 4) | inferred |
| 450 | 0x7f6038 | (ram, 0xe282e0, 8) = phi((ram, 0xe282e0, 8), (ram, 0xe282e0, 8)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8), (ram, 0xe282e0, 8) | inferred |
| 451 | 0x7f6038 | (ram, 0xe282ec, 8) = phi((ram, 0xe282ec, 8), (ram, 0xe282ec, 8)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8), (ram, 0xe282ec, 8) | inferred |
| 452 | 0x7f6038 | (ram, 0xe282f4, 4) = phi((ram, 0xe282f4, 4), (ram, 0xe282f4, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4), (ram, 0xe282f4, 4) | inferred |
| 453 | 0x7f6038 | (ram, 0xe282fc, 4) = phi((ram, 0xe282fc, 4), (ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4), (ram, 0xe282fc, 4) | inferred |
| 454 | 0x7f6038 | (ram, 0xe28300, 4) = phi((ram, 0xe28300, 4), (ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4), (ram, 0xe28300, 4) | inferred |
| 455 | 0x7f6038 | (ram, 0xe28304, 4) = phi((ram, 0xe28304, 4), (ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4), (ram, 0xe28304, 4) | inferred |
| 456 | 0x7f6038 | (ram, 0xe2830c, 4) = phi((ram, 0xe2830c, 4), (ram, 0xe2830c, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4), (ram, 0xe2830c, 4) | inferred |
| 457 | 0x7f6038 | (ram, 0xe28310, 4) = phi((ram, 0xe28310, 4), (ram, 0xe28310, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4), (ram, 0xe28310, 4) | inferred |
| 458 | 0x7f6038 | (ram, 0xe28314, 4) = phi((ram, 0xe28314, 4), (ram, 0xe28314, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4), (ram, 0xe28314, 4) | inferred |
| 459 | 0x7f6050 | return  |  | (const, 0x0, 8) | inferred |
| 460 | 0x7f6050 | (ram, 0x98dff0, 4) = copy((ram, 0x98dff0, 4)) | (ram, 0x98dff0, 4) | (ram, 0x98dff0, 4) | inferred |
| 461 | 0x7f6050 | (ram, 0xcd75ec, 2) = copy((ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2) | inferred |
| 462 | 0x7f6050 | (ram, 0xcd75ee, 2) = copy((ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2) | inferred |
| 463 | 0x7f6050 | (ram, 0xcd75f0, 2) = copy((ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2) | inferred |
| 464 | 0x7f6050 | (ram, 0xcd766c, 4) = copy((ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4) | inferred |
| 465 | 0x7f6050 | (ram, 0xcdc52c, 8) = copy((ram, 0xcdc52c, 8)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8) | inferred |
| 466 | 0x7f6050 | (ram, 0xcdc534, 4) = copy((ram, 0xcdc534, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4) | inferred |
| 467 | 0x7f6050 | (ram, 0xe2175d, 1) = copy((ram, 0xe2175d, 1)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1) | inferred |
| 468 | 0x7f6050 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 469 | 0x7f6050 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 470 | 0x7f6050 | (ram, 0xe282dc, 4) = copy((ram, 0xe282dc, 4)) | (ram, 0xe282dc, 4) | (ram, 0xe282dc, 4) | inferred |
| 471 | 0x7f6050 | (ram, 0xe282e0, 8) = copy((ram, 0xe282e0, 8)) | (ram, 0xe282e0, 8) | (ram, 0xe282e0, 8) | inferred |
| 472 | 0x7f6050 | (ram, 0xe282ec, 8) = copy((ram, 0xe282ec, 8)) | (ram, 0xe282ec, 8) | (ram, 0xe282ec, 8) | inferred |
| 473 | 0x7f6050 | (ram, 0xe282f4, 4) = copy((ram, 0xe282f4, 4)) | (ram, 0xe282f4, 4) | (ram, 0xe282f4, 4) | inferred |
| 474 | 0x7f6050 | (ram, 0xe282fc, 4) = copy((ram, 0xe282fc, 4)) | (ram, 0xe282fc, 4) | (ram, 0xe282fc, 4) | inferred |
| 475 | 0x7f6050 | (ram, 0xe28300, 4) = copy((ram, 0xe28300, 4)) | (ram, 0xe28300, 4) | (ram, 0xe28300, 4) | inferred |
| 476 | 0x7f6050 | (ram, 0xe28304, 4) = copy((ram, 0xe28304, 4)) | (ram, 0xe28304, 4) | (ram, 0xe28304, 4) | inferred |
| 477 | 0x7f6050 | (ram, 0xe2830c, 4) = copy((ram, 0xe2830c, 4)) | (ram, 0xe2830c, 4) | (ram, 0xe2830c, 4) | inferred |
| 478 | 0x7f6050 | (ram, 0xe28310, 4) = copy((ram, 0xe28310, 4)) | (ram, 0xe28310, 4) | (ram, 0xe28310, 4) | inferred |
| 479 | 0x7f6050 | (ram, 0xe28314, 4) = copy((ram, 0xe28314, 4)) | (ram, 0xe28314, 4) | (ram, 0xe28314, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5ddc\n0x7f5e18"]
    BB1["Block 1\n0x7f5e1c\n0x7f5eb0"]
    BB2["Block 2\n0x7f5eb4\n0x7f5ec8"]
    BB3["Block 3\n0x7f5ecc\n0x7f5edc"]
    BB4["Block 4\n0x7f5ee0\n0x7f5ee0"]
    BB5["Block 5\n0x7f5ee4\n0x7f6034"]
    BB6["Block 6\n0x7f6038\n0x7f6050"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5ddc | 0x7f5e18 | 0 | 2 |
| 1 | 0x7f5e1c | 0x7f5eb0 | 1 | 2 |
| 2 | 0x7f5eb4 | 0x7f5ec8 | 1 | 1 |
| 3 | 0x7f5ecc | 0x7f5edc | 2 | 1 |
| 4 | 0x7f5ee0 | 0x7f5ee0 | 2 | 2 |
| 5 | 0x7f5ee4 | 0x7f6034 | 1 | 1 |
| 6 | 0x7f6038 | 0x7f6050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5ddc\n0x7f5e1b"]
    BB1["Block 1\n0x7f5e1c\n0x7f5eb3"]
    BB2["Block 2\n0x7f5eb4\n0x7f5ecb"]
    BB3["Block 3\n0x7f5ecc\n0x7f5edf"]
    BB4["Block 4\n0x7f5ee0\n0x7f5ee3"]
    BB5["Block 5\n0x7f5ee4\n0x7f6037"]
    BB6["Block 6\n0x7f6038\n0x7f6053"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5ddc | 0x7f5e1b | 16 |
| 1 | 0x7f5e1c | 0x7f5eb3 | 38 |
| 2 | 0x7f5eb4 | 0x7f5ecb | 6 |
| 3 | 0x7f5ecc | 0x7f5edf | 5 |
| 4 | 0x7f5ee0 | 0x7f5ee3 | 1 |
| 5 | 0x7f5ee4 | 0x7f6037 | 85 |
| 6 | 0x7f6038 | 0x7f6053 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b150, 8) |
| call_arg | callee: (ram, 0x328d00, 8) |
| call_arg | callee: (ram, 0x3216a0, 8) |
| call_arg | callee: (ram, 0x32ce90, 8) |
| call_arg | callee: (ram, 0x329210, 8) |
| call_arg | callee: (ram, 0x320090, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x3301f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightsWithTimeOfDayColour["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> SetLightsWithTimeOfDayColour
    GetAmbientRed_callee["GetAmbientRed"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientRed_callee
    GetAmbientGreen_callee["GetAmbientGreen"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientGreen_callee
    GetAmbientBlue_callee["GetAmbientBlue"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientBlue_callee
    GetAmbientRed_Obj_callee["GetAmbientRed_Obj"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientRed_Obj_callee
    GetAmbientGreen_Obj_callee["GetAmbientGreen_Obj"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientGreen_Obj_callee
    GetAmbientBlue_Obj_callee["GetAmbientBlue_Obj"]
    SetLightsWithTimeOfDayColour -->|"call"| GetAmbientBlue_Obj_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightsWithTimeOfDayColour -->|"call"| RpLightSetColor_callee
    None_callee[""]
    SetLightsWithTimeOfDayColour -->|"call"| None_callee
    None_callee[""]
    SetLightsWithTimeOfDayColour -->|"call"| None_callee
    None_callee[""]
    SetLightsWithTimeOfDayColour -->|"call"| None_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightsWithTimeOfDayColour -->|"call"| RpLightSetColor_callee
    CrossProduct_callee["CrossProduct"]
    SetLightsWithTimeOfDayColour -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    SetLightsWithTimeOfDayColour -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    SetLightsWithTimeOfDayColour -->|"call"| CrossProduct_callee
    RwFrameTransform_callee["RwFrameTransform"]
    SetLightsWithTimeOfDayColour -->|"call"| RwFrameTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x32b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` | `0x7f5e1c` | No | Yes | GetAmbientRed |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` | `0x7f5e3c` | No | Yes | GetAmbientGreen |
| `GetAmbientBlue` | `CTimeCycle` | `0x3216a0` | `0x7f5e4c` | No | Yes | GetAmbientBlue |
| `GetAmbientRed_Obj` | `CTimeCycle` | `0x32ce90` | `0x7f5e5c` | No | Yes | GetAmbientRed_Obj |
| `GetAmbientGreen_Obj` | `CTimeCycle` | `0x329210` | `0x7f5e7c` | No | Yes | GetAmbientGreen_Obj |
| `GetAmbientBlue_Obj` | `CTimeCycle` | `0x320090` | `0x7f5e90` | No | Yes | GetAmbientBlue_Obj |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f5ed8` | No | Yes | RpLightSetColor |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f5f20` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f5f38` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f5f54` | No | No |  |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f5f98` | No | Yes | RpLightSetColor |
| `CrossProduct` | `—` | `0x31aad0` | `0x7f5fc8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7f5fd8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7f5fe4` | No | Yes | CrossProduct |
| `RwFrameTransform` | `—` | `0x3301f0` | `0x7f6034` | No | Yes | RwFrameTransform |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c88` | — | — | DATA | No | Yes |
| `0x32b7bc` | SetLightsWithTimeOfDayColour | — | COMPUTED_CALL | Yes | Yes |
| `0x8872c0` | — | — | INDIRECTION | No | Yes |
| `0x90e100` | — | — | DATA | No | Yes |
