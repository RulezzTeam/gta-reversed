# Function: `AddWheelMud`

> **Qualified Name:** `Fx_c::AddWheelMud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535b20` |
| **Signature** | `void AddWheelMud(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x535b20` .. `0x535dcb` |

## Function Metadata

**Comment:**

fx.cpp:1009
DWARF DIE: 769054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWheelMud(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x535b20
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelMud(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
 * TYPE: Fx_c * | Fx_c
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: uint | uint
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1009
   DWARF DIE: 769054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWheelMud(Fx_c * this, CVehicle * pVeh, CVector pos, bool8
   bWheelsSpinning, float lightMult) */

void __thiscall
Fx_c::AddWheelMud(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,float lightMult)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  CVehicle *pCVar5;
  int iVar6;
  CPlayerPed *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  RwV3d local_b0;
  RwV3d local_a0;
  FxPrtMult_c FStack_90;
  
                    /* Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: CVector vec@[???] */
  pCVar7 = (CPlayerPed *)pVeh->pDriver;
  pCVar4 = FindPlayerPed(0);
  if ((pCVar7 != pCVar4) &&
     (pCVar7 = (CPlayerPed *)pVeh->pDriver, pCVar4 = FindPlayerPed(1), pCVar7 != pCVar4)) {
    return;
  }
  pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar9 = (pCVar2->m_translate).super_RwV3d.y - pos.super_RwV3d.y;
  fVar8 = (pCVar2->m_translate).super_RwV3d.x - pos.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = (pCVar2->m_translate).super_RwV3d.z - pos.super_RwV3d.z;
  fVar8 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  if (625.0 < fVar8) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
  if (fVar8 <= 400.0) {
    if ((pCVar5 != (CVehicle *)0x0) && (fVar8 <= 64.0)) goto LAB_00535c34;
    uVar1 = CTimer::m_FrameCounter + (ushort)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex & 1
    ;
  }
  else {
    uVar1 = CTimer::m_FrameCounter + (ushort)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex & 3
    ;
  }
  if (uVar1 != 0) {
    return;
  }
LAB_00535c34:
  FxPrtMult_c::FxPrtMult_c(&FStack_90,0.25,0.12,0.06,1.0,0.0,0.0,0.05);
  iVar6 = 3;
  do {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: RwV3d pos2@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    FStack_90.m_size = (float)iVar3 * 4.656613e-10 * 0.03 + 0.03;
    fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_a0.x = (float)iVar3 * 4.656613e-10 * fVar8 * -1.5 + 0.0;
    fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_a0.y = (float)iVar3 * 4.656613e-10 * fVar8 * -1.5 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_a0.z = (float)iVar3 * 4.656613e-10 * 1.5 + 2.0;
    local_b0.x = pos.super_RwV3d.x;
    local_b0.y = pos.super_RwV3d.y;
    local_b0.z = pos.super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_b0.x = local_b0.x + (float)iVar3 * 4.656613e-10 * 0.4 + -0.2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_b0.y = local_b0.y + (float)iVar3 * 4.656613e-10 * 0.4 + -0.2;
    FxSystem_c::AddParticle
              (g_fx.m_fxSysWheelDirt,&local_b0,&local_a0,0.0,&FStack_90,-1.0,lightMult,0.6,'\0');
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535b20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x535b20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x535b20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x535b48` | **LOAD** | `(unique, 0x10000276, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x535b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x535b48` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 6 | `0x535b60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x535b60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x535b60` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x535b60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x535b60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x535b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 18 | `0x535b68` | **CBRANCH** | `` | `(ram, 0x535b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x535b6c` | **LOAD** | `(unique, 0x1000027e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x535b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x535b6c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 22 | `0x535b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x535b74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x535b74` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x535b74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x535b74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x535b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 34 | `0x535b7c` | **CBRANCH** | `` | `(ram, 0x535da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x535b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x535b80` | **MULTIEQUAL** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (ram, 0xb06320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x535b80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x535b80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x535b88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 46 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x535b88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x535b88` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x535b88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x535b88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x535ba0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x535ba0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x535ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x535ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x535ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x535bac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x535bac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x535bac` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x535bac` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x10000286, 8)` | Direct copy/assignment of a value |
| 65 | `0x535bac` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x535bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 67 | `0x535bb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x535bb0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x535bb0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x535bb0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x535bb0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x535bb0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x535bb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x535bb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x535bb4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x535bb4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x535bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x535bb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x535bbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x535bc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x535bc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x535bc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x535bc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 84 | `0x535bcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x535bcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x535bd4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 87 | `0x535bd4` | **CBRANCH** | `` | `(ram, 0x535da8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x535be4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x535be4` | **CBRANCH** | `` | `(ram, 0x535c08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x535bf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x535bf0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x535bf0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x535bf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ae, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x535bf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 95 | `0x535bf8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000290, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x535bf8` | **CAST** | `(unique, 0x10000290, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 97 | `0x535bfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 98 | `0x535c08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x535c08` | **CBRANCH** | `` | `(ram, 0x535c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x535c18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 101 | `0x535c18` | **CBRANCH** | `` | `(ram, 0x535c34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x535c24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x535c24` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x535c24` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x535c24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001be, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x535c2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 107 | `0x535c2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000028e, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x535c2c` | **CAST** | `(unique, 0x1000028e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 109 | `0x535c30` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 110 | `0x535c30` | **INT_NOTEQUAL** | `(unique, 0x10000179, 1)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x535c30` | **CBRANCH** | `` | `(ram, 0x535da8, 1), (unique, 0x10000179, 1)` | Conditional branch based on boolean condition |
| 112 | `0x535c30` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(unique, 0x30a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x535c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x535c60` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3e800000, 4), (co...` | Direct function call |
| 115 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x535c60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x535c60` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x535c60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x535c60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x535c94` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 126 | `0x535ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 127 | `0x535ca8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x535ca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x535ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x535ca8` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x535ca8` | **MULTIEQUAL** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (ram, 0xb06320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x535ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x535ca8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x535ca8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x535ca8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x535cb0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 149 | `0x535cb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 150 | `0x535cbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 151 | `0x535cbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| 152 | `0x535cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 153 | `0x535cc4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x535cc4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x535cc4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x535cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x535cd4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 158 | `0x535cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 159 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x535cd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x535cd8` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x535cd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x535cd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x535cdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 170 | `0x535ce0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 171 | `0x535ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 172 | `0x535ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 173 | `0x535cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x535cf0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x535cf0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000151, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x535cf0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x535cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x535cf4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 179 | `0x535cf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 180 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x535cf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x535cf8` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x535cf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x535cf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x535cfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 191 | `0x535d00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 192 | `0x535d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 193 | `0x535d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 194 | `0x535d18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 195 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x535d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x535d18` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x535d18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x535d18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x535d1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 206 | `0x535d20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 207 | `0x535d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 208 | `0x535d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 209 | `0x535d3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000026a, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000026e, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000272, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x535d3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x535d3c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x535d3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x535d3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x535d3c` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 221 | `0x535d3c` | **COPY** | `(unique, 0x1000026e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 222 | `0x535d3c` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 223 | `0x535d48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 224 | `0x535d4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 225 | `0x535d50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 226 | `0x535d50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 227 | `0x535d54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point addition |
| 228 | `0x535d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 229 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x535d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x535d5c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x535d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x535d5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x535d64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 240 | `0x535d68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 241 | `0x535d74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 242 | `0x535d74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 243 | `0x535d78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point addition |
| 244 | `0x535d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x535d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x535d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x535d9c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06320, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 248 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x535d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x535d9c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x535d9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x535d9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x535da0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x535da4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x535da4` | **CBRANCH** | `` | `(ram, 0x535ca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x535da8` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 262 | `0x535da8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 263 | `0x535da8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 264 | `0x535dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x535dc8` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 266 | `0x535dc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 267 | `0x535dc8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 268 | `0x535dc8` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 269 | `0x535dc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 270 | `0x535dc8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 271 | `0x535dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x535dc8` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 273 | `0x535dc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 274 | `0x535dc8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 275 | `0x535dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x535dc8` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 277 | `0x535dc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 278 | `0x535dc8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 279 | `0x535dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | ? | — | 163 | 168 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pos | (VARIABLE, 0x0, 12) | ? | — | 721 | 724 | 3 |
| pVeh | (register, 0x4008, 8) | ? | — | 2532 | 2547 | 15 |
| lightMult | (register, 0x5060, 4) | ? | — | 579 | 579 | 0 |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | — | — | — |
| FStack_90 | (register, 0x5000, 4) | ? | — | 354 | 2255 | 1901 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2250 | 2250 | 0 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2250 | 2263 | 13 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2251 | 2263 | 12 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2252 | 2263 | 11 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2252 | 2253 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2253 | 2262 | 9 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2254 | 2254 | 0 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2254 | 2262 | 8 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2255 | 2256 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2256 | 2257 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2257 | 2258 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2258 | 2259 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2259 | 2260 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2260 | 2262 | 2 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 224 | 2553 | 2329 |
| uVar1 | (unique, 0x30a00, 4) | ? | — | 688 | 2553 | 1865 |
| uVar1 | (unique, 0x1000017a, 4) | ? | — | 689 | 2553 | 1864 |
| local_b0 | (unique, 0x1000026a, 4) | ? | — | 2174 | 2608 | 434 |
| local_b0 | (register, 0x5000, 4) | ? | — | 499 | 2175 | 1676 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2166 | 2166 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2166 | 2179 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2167 | 2179 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2168 | 2179 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2168 | 2169 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2169 | 2178 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2170 | 2171 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2170 | 2178 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2171 | 2172 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2172 | 2173 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2173 | 2173 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 499 | 2174 | 1675 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2175 | 2176 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2176 | 2178 | 2 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 813 | 2558 | 1745 |
| pCVar2 | (unique, 0x1000025a, 8) | ? | — | 813 | 2606 | 1793 |
| pCVar2 | (unique, 0x10000262, 8) | ? | — | 813 | 2607 | 1794 |
| iVar3 | (register, 0x4000, 4) | ? | — | 331 | 338 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 411 | 412 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 436 | 437 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 468 | 487 | 19 |
| iVar3 | (register, 0x4000, 4) | ? | — | 507 | 514 | 7 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 61 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 71 | 76 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 87 | 647 | 560 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 580 | 2098 | 1518 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 580 | 2098 | 1518 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 2097 | 2098 | 1 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 61 | 2611 | 2550 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 76 | 2612 | 2536 |
| fVar8 | (register, 0x5000, 4) | ? | — | 151 | 161 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 169 | 669 | 500 |
| fVar8 | (register, 0x5000, 4) | ? | — | 358 | 372 | 14 |
| fVar8 | (register, 0x5000, 4) | ? | — | 400 | 405 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 146 | 156 | 10 |
| local_a0 | (register, 0x5000, 4) | ? | — | 396 | 2214 | 1818 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2208 | 2208 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2208 | 2221 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2209 | 2221 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2210 | 2221 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2210 | 2211 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2211 | 2220 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2212 | 2213 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2212 | 2220 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2213 | 2213 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2214 | 2215 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2215 | 2216 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2216 | 2217 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2217 | 2218 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2218 | 2220 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pVeh | CVehicle * | 1 |
| lightMult | float | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | 0x535b80 | INDIRECT@0x535b88 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | 0x535ca8 | INDIRECT@0x535ca8 |
| uVar1 | (unique, 0x1000017a, 4) | 0x535c30 | INT_NOTEQUAL@0x535c30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x535b80 | INDIRECT@0x535b88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x535ca8 | INDIRECT@0x535ca8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x535bac | PTRSUB@0x535bb0, PTRSUB@0x535bb0, PTRSUB@0x535bb4 |
| iVar6 | (register, 0x40a0, 4) | 0x535ca8 | INT_ADD@0x535da0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x535b80 | INDIRECT@0x535b88 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x535ca8 | INDIRECT@0x535ca8 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 159

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x535b20 | — |
| block_1 | BlockNode | B1 | 0x535b6c | — |
| block_2 | BlockNode | B2 | 0x535da8 | — |
| block_3 | BlockNode | B3 | 0x535b80 | — |
| block_4 | BlockNode | B4 | 0x535bac | — |
| block_5 | BlockNode | B5 | 0x535bac | — |
| block_6 | BlockNode | B6 | 0x535da8 | — |
| block_7 | BlockNode | B7 | 0x535bd8 | — |
| block_8 | BlockNode | B8 | 0x535c08 | — |
| block_9 | BlockNode | B9 | 0x535c0c | — |
| block_10 | BlockNode | B10 | 0x535c1c | — |
| block_11 | BlockNode | B11 | 0x535be8 | — |
| block_12 | BlockNode | B12 | 0x535c30 | — |
| block_13 | BlockNode | B13 | 0x535da8 | — |
| block_14 | BlockNode | B14 | 0x535c34 | — |
| block_15 | BlockNode | B15 | 0x535ca8 | — |
| block_16 | BlockNode | B16 | 0x535da8 | — |
| stmt_0 | StmtNode | assignment | 0x535b20 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x535b20 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x535b20 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x535b48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000276, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x535b48 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x535b48 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000276, 8) | — | — |
| stmt_12 | StmtNode | call | 0x535b60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x535b60 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x535b60 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x535b60 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x535b60 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x535b60 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x535b60 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x535b60 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x535b60 | 14 |
| expr_29 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x535b60 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x535b60 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x535b64 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x535b68 | 18 |
| expr_37 | ExprNode | None (ram, 0x535b80, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x535b6c | 19 |
| expr_39 | ExprNode | (unique, 0x1000027e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x535b6c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x535b6c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_44 | StmtNode | call | 0x535b74 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x535b74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x535b74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x535b74 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x535b74 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x535b74 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x535b74 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x535b74 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x535b74 | 30 |
| expr_61 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x535b74 | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x535b74 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x535b78 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x535b7c | 34 |
| expr_69 | ExprNode | None (ram, 0x535da8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x535b80 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x535b80 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x535b80 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x535b80 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x535b80 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x535b80 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x535b80 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x535b80 | 42 |
| expr_85 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (ram, 0xb06320, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x535b80 | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x535b80 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_90 | StmtNode | call | 0x535b88 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_92 | StmtNode | assignment | 0x535b88 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x535b88 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x535b88 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x535b88 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x535b88 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x535b88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x535b88 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x57, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x535b88 | 53 |
| expr_107 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x57, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x535b88 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x535b88 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x535ba0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x535ba0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x535ba0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x535ba4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x535ba8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x535bac | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x535bac | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x535bac | 63 |
| expr_127 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x535bac | 64 |
| expr_129 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000286, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x535bac | 65 |
| expr_131 | ExprNode | (unique, 0x10000286, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x535bb0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_134 | StmtNode | load | 0x535bb0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x535bb0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x535bb0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x535bb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x535bb0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x535bb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x535bb0 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x535bb4 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x535bb4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x535bb4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000208, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x535bb4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x535bb8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x535bbc | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x535bc0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x535bc4 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x535bc4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x535bc8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x535bcc | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x535bcc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x535bd4 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x535bd4 | 87 |
| expr_175 | ExprNode | None (ram, 0x535da8, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x535be4 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x535be4 | 89 |
| expr_179 | ExprNode | None (ram, 0x535c08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x535bf0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x535bf0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x535bf0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x535bf0 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ae, 8), (const, 0x32, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x535bf8 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x535bf8 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x10000290, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x535bf8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000290, 2) (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x535bfc | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x535c08 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x535c08 | 99 |
| expr_199 | ExprNode | None (ram, 0x535c1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x535c18 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x535c18 | 101 |
| expr_203 | ExprNode | None (ram, 0x535c34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x535c24 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x535c24 | 103 |
| expr_207 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x535c24 | 104 |
| expr_209 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x535c24 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001be, 8), (const, 0x32, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x535c2c | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x535c2c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (unique, 0x1000028e, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x535c2c | 108 |
| expr_217 | ExprNode | (unique, 0x1000028e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x535c30 | 109 |
| expr_219 | ExprNode | (unique, 0x30a00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x535c30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000179, 1) (unique, 0x1000017a, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x535c30 | 111 |
| expr_223 | ExprNode | None (ram, 0x535da8, 1), (unique, 0x10000179, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x535c30 | 112 |
| expr_225 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x30a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x535c54 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_228 | StmtNode | call | 0x535c60 | 114 |
| expr_229 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3e800000, 4), (const... | — | — |
| stmt_230 | StmtNode | assignment | 0x535c60 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x535c60 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x535c60 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x535c60 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x535c60 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x535c60 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x535c60 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x535c60 | 122 |
| expr_245 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x535c60 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x118, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x535c60 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x118, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x535c94 | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | call | 0x535ca8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x535ca8 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x535ca8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x14b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x535ca8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x535ca8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x14b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x535ca8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x535ca8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x535ca8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x535ca8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x14b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x535ca8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x535ca8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x14b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x535ca8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x535ca8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x14b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x535ca8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x535ca8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x535ca8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x535ca8 | 142 |
| expr_285 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x14b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x535ca8 | 143 |
| expr_287 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (ram, 0xb06320, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x535ca8 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x535ca8 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x535ca8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x14b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x535ca8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x535cb0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x535cb4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x535cbc | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x535cbc | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_304 | StmtNode | load | 0x535cc4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x535cc4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x535cc4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000149, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x535cc4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x535cc4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x535cd4 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x535cd8 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x535cd8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x17a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x535cd8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x17a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x535cd8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x17a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x535cd8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x17a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x535cd8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x17a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x535cd8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x17a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x535cd8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x17a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x535cd8 | 166 |
| expr_333 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x17a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x535cd8 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x535cd8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x17a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x535cdc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x535ce0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x535ce8 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x535ce8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x535cf0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x535cf0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x535cf0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000151, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x535cf0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x535cf0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x535cf4 | 178 |
| expr_357 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_358 | StmtNode | call | 0x535cf8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x535cf8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x535cf8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x19b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x535cf8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x535cf8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x19b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x535cf8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x535cf8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x535cf8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x19b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x535cf8 | 187 |
| expr_375 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x19b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x535cf8 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x535cf8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x19b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x535cfc | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x535d00 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x535d04 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x535d04 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x535d18 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x535d18 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x535d18 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x535d18 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x535d18 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x535d18 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x1b4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x535d18 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x535d18 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x535d18 | 202 |
| expr_405 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1b4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x535d18 | 203 |
| expr_407 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x535d18 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1b4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x535d1c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x535d20 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x535d2c | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x535d2c | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_418 | StmtNode | call | 0x535d3c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x535d3c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000026a, 4), (const, 0x1d4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x535d3c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000026e, 4), (const, 0x1d4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x535d3c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000272, 4), (const, 0x1d4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x535d3c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1d4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x535d3c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1d4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x535d3c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x1d4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x535d3c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x535d3c | 217 |
| expr_435 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1d4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x535d3c | 218 |
| expr_437 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x535d3c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1d4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x535d3c | 220 |
| expr_441 | ExprNode | (unique, 0x1000026a, 4) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x535d3c | 221 |
| expr_443 | ExprNode | (unique, 0x1000026e, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x535d3c | 222 |
| expr_445 | ExprNode | (unique, 0x10000272, 4) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x535d48 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x535d4c | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x535d50 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x535d50 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x535d54 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | call | 0x535d5c | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x535d5c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1fb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x535d5c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x535d5c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x535d5c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1fb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x535d5c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1fb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x535d5c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1fb, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x535d5c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x535d5c | 236 |
| expr_473 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1fb, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x535d5c | 237 |
| expr_475 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1fb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x535d5c | 238 |
| expr_477 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1fb, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x535d64 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x535d68 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x535b20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x535b20 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x535b20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x535b48 | (unique, 0x10000276, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000276, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x535b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 5 | 0x535b48 | (register, 0x40a0, 8) = cast((unique, 0x10000276, 8)) | (register, 0x40a0, 8) | (unique, 0x10000276, 8) | inferred |
| 6 | 0x535b60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x535b60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38, 4) | inferred |
| 8 | 0x535b60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x38, 4) | inferred |
| 9 | 0x535b60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x38, 4) | inferred |
| 10 | 0x535b60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x38, 4) | inferred |
| 11 | 0x535b60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x38, 4) | inferred |
| 12 | 0x535b60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x38, 4) | inferred |
| 13 | 0x535b60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | inferred |
| 14 | 0x535b60 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x38, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x38, 4) | inferred |
| 15 | 0x535b60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38, 4) | inferred |
| 16 | 0x535b60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x38, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x38, 4) | inferred |
| 17 | 0x535b64 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x535b68 | if ((register, 0x108, 1)) goto (ram, 0x535b80, 1) |  | (ram, 0x535b80, 1), (register, 0x108, 1) | inferred |
| 19 | 0x535b6c | (unique, 0x1000027e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x535b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 21 | 0x535b6c | (register, 0x40a0, 8) = cast((unique, 0x1000027e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000027e, 8) | inferred |
| 22 | 0x535b74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 23 | 0x535b74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | inferred |
| 24 | 0x535b74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | inferred |
| 25 | 0x535b74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | inferred |
| 26 | 0x535b74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | inferred |
| 27 | 0x535b74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | inferred |
| 28 | 0x535b74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x47, 4) | inferred |
| 29 | 0x535b74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | inferred |
| 30 | 0x535b74 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x47, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x47, 4) | inferred |
| 31 | 0x535b74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47, 4) | inferred |
| 32 | 0x535b74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x47, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x47, 4) | inferred |
| 33 | 0x535b78 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x535b7c | if ((register, 0x108, 1)) goto (ram, 0x535da8, 1) |  | (ram, 0x535da8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x535b80 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 36 | 0x535b80 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 37 | 0x535b80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 38 | 0x535b80 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 39 | 0x535b80 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 40 | 0x535b80 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 41 | 0x535b80 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 42 | 0x535b80 | (ram, 0xb06320, 8) = phi((ram, 0xb06320, 8), (ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (ram, 0xb06320, 8) | inferred |
| 43 | 0x535b80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 44 | 0x535b80 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 45 | 0x535b88 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 46 | 0x535b88 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | inferred |
| 47 | 0x535b88 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | inferred |
| 48 | 0x535b88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | inferred |
| 49 | 0x535b88 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | inferred |
| 50 | 0x535b88 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | inferred |
| 51 | 0x535b88 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | inferred |
| 52 | 0x535b88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x57, 4) | inferred |
| 53 | 0x535b88 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x57, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x57, 4) | inferred |
| 54 | 0x535b88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x57, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x57, 4) | inferred |
| 55 | 0x535b88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x57, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x57, 4) | inferred |
| 56 | 0x535ba0 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 57 | 0x535ba0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 58 | 0x535ba0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 59 | 0x535ba4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x535ba8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 61 | 0x535bac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x535bac | (unique, 0x3b500, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 63 | 0x535bac | (unique, 0x1000025a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025a, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x535bac | (unique, 0x10000262, 8) = copy((unique, 0x10000286, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000286, 8) | inferred |
| 65 | 0x535bac | (unique, 0x10000286, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000286, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x535bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 67 | 0x535bb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x535bb0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x535bb0 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x535bb0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 71 | 0x535bb0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x535bb0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x535bb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x535bb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x535bb4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x535bb4 | (unique, 0x10000208, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x535bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | inferred |
| 78 | 0x535bb8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x535bbc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x535bc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x535bc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x535bc4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x535bc8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x535bcc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x535bcc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x535bd4 | (unique, 0x2800, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x535bd4 | if ((unique, 0x2800, 1)) goto (ram, 0x535da8, 1) |  | (ram, 0x535da8, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x535be4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 89 | 0x535be4 | if ((unique, 0x2b00, 1)) goto (ram, 0x535c08, 1) |  | (ram, 0x535c08, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x535bf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x535bf0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x535bf0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 93 | 0x535bf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ae, 8), (const, 0x32, 8) | inferred |
| 94 | 0x535bf8 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 95 | 0x535bf8 | (register, 0x4048, 4) = int_zext((unique, 0x10000290, 2)) | (register, 0x4048, 4) | (unique, 0x10000290, 2) | inferred |
| 96 | 0x535bf8 | (unique, 0x10000290, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000290, 2) | (unique, 0x4a500, 2) | inferred |
| 97 | 0x535bfc | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 98 | 0x535c08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x535c08 | if ((unique, 0x31600, 1)) goto (ram, 0x535c1c, 1) |  | (ram, 0x535c1c, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x535c18 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 101 | 0x535c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x535c34, 1) |  | (ram, 0x535c34, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x535c24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x535c24 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x535c24 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 105 | 0x535c24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001be, 8), (const, 0x32, 8) | inferred |
| 106 | 0x535c2c | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 107 | 0x535c2c | (register, 0x4048, 4) = int_zext((unique, 0x1000028e, 2)) | (register, 0x4048, 4) | (unique, 0x1000028e, 2) | inferred |
| 108 | 0x535c2c | (unique, 0x1000028e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000028e, 2) | (unique, 0x4a500, 2) | inferred |
| 109 | 0x535c30 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 110 | 0x535c30 | (unique, 0x10000179, 1) = int_notequal((unique, 0x1000017a, 4), (const, 0x0, 4)) | (unique, 0x10000179, 1) | (unique, 0x1000017a, 4), (const, 0x0, 4) | inferred |
| 111 | 0x535c30 | if ((unique, 0x10000179, 1)) goto (ram, 0x535da8, 1) |  | (ram, 0x535da8, 1), (unique, 0x10000179, 1) | inferred |
| 112 | 0x535c30 | (unique, 0x1000017a, 4) = phi((unique, 0x30a00, 4), (unique, 0x24300, 4)) | (unique, 0x1000017a, 4) | (unique, 0x30a00, 4), (unique, 0x24300, 4) | inferred |
| 113 | 0x535c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 114 | 0x535c60 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3e800000, 4), (const, 0x3df5c28f, 4), (const, 0x3d75c28f, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3d4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3e800000, 4), (... | inferred |
| 115 | 0x535c60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | inferred |
| 116 | 0x535c60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | inferred |
| 117 | 0x535c60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | inferred |
| 118 | 0x535c60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | inferred |
| 119 | 0x535c60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x118, 4) | inferred |
| 120 | 0x535c60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x118, 4) | inferred |
| 121 | 0x535c60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 122 | 0x535c60 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x118, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x118, 4) | inferred |
| 123 | 0x535c60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 124 | 0x535c60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x118, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x118, 4) | inferred |
| 125 | 0x535c94 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 126 | 0x535ca8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 127 | 0x535ca8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 128 | 0x535ca8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14b, 4) | inferred |
| 129 | 0x535ca8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 130 | 0x535ca8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x14b, 4) | inferred |
| 131 | 0x535ca8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 132 | 0x535ca8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | inferred |
| 133 | 0x535ca8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 134 | 0x535ca8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x14b, 4) | inferred |
| 135 | 0x535ca8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 136 | 0x535ca8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14b, 4) | inferred |
| 137 | 0x535ca8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 138 | 0x535ca8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14b, 4) | inferred |
| 139 | 0x535ca8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 140 | 0x535ca8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14b, 4) | inferred |
| 141 | 0x535ca8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 142 | 0x535ca8 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x14b, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x14b, 4) | inferred |
| 143 | 0x535ca8 | (ram, 0xb06320, 8) = phi((ram, 0xb06320, 8), (ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (ram, 0xb06320, 8) | inferred |
| 144 | 0x535ca8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14b, 4) | inferred |
| 145 | 0x535ca8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 146 | 0x535ca8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14b, 4) | inferred |
| 147 | 0x535ca8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 148 | 0x535cb0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 149 | 0x535cb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 150 | 0x535cbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | inferred |
| 151 | 0x535cbc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | inferred |
| 152 | 0x535cc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 153 | 0x535cc4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x535cc4 | (unique, 0x10000149, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x535cc4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 156 | 0x535cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x68, 8) | inferred |
| 157 | 0x535cd4 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 158 | 0x535cd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 159 | 0x535cd8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17a, 4) | inferred |
| 160 | 0x535cd8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17a, 4) | inferred |
| 161 | 0x535cd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17a, 4) | inferred |
| 162 | 0x535cd8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x17a, 4) | inferred |
| 163 | 0x535cd8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x17a, 4) | inferred |
| 164 | 0x535cd8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17a, 4) | inferred |
| 165 | 0x535cd8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x17a, 4) | inferred |
| 166 | 0x535cd8 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x17a, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x17a, 4) | inferred |
| 167 | 0x535cd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17a, 4) | inferred |
| 168 | 0x535cd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17a, 4) | inferred |
| 169 | 0x535cdc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 170 | 0x535ce0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 171 | 0x535ce8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 172 | 0x535ce8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 173 | 0x535cf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x535cf0 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x535cf0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x68, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000151, 8), (const, 0x68, 8) | inferred |
| 176 | 0x535cf0 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 177 | 0x535cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x4, 8) | inferred |
| 178 | 0x535cf4 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 179 | 0x535cf8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 180 | 0x535cf8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19b, 4) | inferred |
| 181 | 0x535cf8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19b, 4) | inferred |
| 182 | 0x535cf8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19b, 4) | inferred |
| 183 | 0x535cf8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x19b, 4) | inferred |
| 184 | 0x535cf8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19b, 4) | inferred |
| 185 | 0x535cf8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19b, 4) | inferred |
| 186 | 0x535cf8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19b, 4) | inferred |
| 187 | 0x535cf8 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x19b, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x19b, 4) | inferred |
| 188 | 0x535cf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 189 | 0x535cf8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19b, 4) | inferred |
| 190 | 0x535cfc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 191 | 0x535d00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 192 | 0x535d04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 193 | 0x535d04 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 194 | 0x535d18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 195 | 0x535d18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | inferred |
| 196 | 0x535d18 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4) | inferred |
| 197 | 0x535d18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | inferred |
| 198 | 0x535d18 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b4, 4) | inferred |
| 199 | 0x535d18 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x1b4, 4) | inferred |
| 200 | 0x535d18 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4) | inferred |
| 201 | 0x535d18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4) | inferred |
| 202 | 0x535d18 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1b4, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1b4, 4) | inferred |
| 203 | 0x535d18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | inferred |
| 204 | 0x535d18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b4, 4) | inferred |
| 205 | 0x535d1c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 206 | 0x535d20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 207 | 0x535d2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 208 | 0x535d2c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 209 | 0x535d3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x535d3c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000026a, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000026a, 4), (const, 0x1d4, 4) | inferred |
| 211 | 0x535d3c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000026e, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000026e, 4), (const, 0x1d4, 4) | inferred |
| 212 | 0x535d3c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000272, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000272, 4), (const, 0x1d4, 4) | inferred |
| 213 | 0x535d3c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1d4, 4) | inferred |
| 214 | 0x535d3c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1d4, 4) | inferred |
| 215 | 0x535d3c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x1d4, 4) | inferred |
| 216 | 0x535d3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4) | inferred |
| 217 | 0x535d3c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1d4, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1d4, 4) | inferred |
| 218 | 0x535d3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d4, 4) | inferred |
| 219 | 0x535d3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d4, 4) | inferred |
| 220 | 0x535d3c | (unique, 0x1000026a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000026a, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x535d3c | (unique, 0x1000026e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000026e, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x535d3c | (unique, 0x10000272, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000272, 4) | (register, 0x5040, 4) | inferred |
| 223 | 0x535d48 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 224 | 0x535d4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 225 | 0x535d50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 226 | 0x535d50 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 227 | 0x535d54 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x535d5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 229 | 0x535d5c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1fb, 4) | inferred |
| 230 | 0x535d5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4) | inferred |
| 231 | 0x535d5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fb, 4) | inferred |
| 232 | 0x535d5c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1fb, 4) | inferred |
| 233 | 0x535d5c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1fb, 4) | inferred |
| 234 | 0x535d5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1fb, 4) | inferred |
| 235 | 0x535d5c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4) | inferred |
| 236 | 0x535d5c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1fb, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1fb, 4) | inferred |
| 237 | 0x535d5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fb, 4) | inferred |
| 238 | 0x535d5c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1fb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1fb, 4) | inferred |
| 239 | 0x535d64 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 240 | 0x535d68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 241 | 0x535d74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 242 | 0x535d74 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 243 | 0x535d78 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x535d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 245 | 0x535d84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 246 | 0x535d8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 247 | 0x535d9c | (ram, 0x329450, 8)((ram, 0xb06320, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5060, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06320, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 248 | 0x535d9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x243, 4) | inferred |
| 249 | 0x535d9c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x243, 4) | inferred |
| 250 | 0x535d9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x243, 4) | inferred |
| 251 | 0x535d9c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x243, 4) | inferred |
| 252 | 0x535d9c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x243, 4) | inferred |
| 253 | 0x535d9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x243, 4) | inferred |
| 254 | 0x535d9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x243, 4) | inferred |
| 255 | 0x535d9c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x243, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x243, 4) | inferred |
| 256 | 0x535d9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x243, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x243, 4) | inferred |
| 257 | 0x535d9c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x243, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x243, 4) | inferred |
| 258 | 0x535da0 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 259 | 0x535da4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x535da4 | if ((unique, 0x31300, 1)) goto (ram, 0x535ca8, 1) |  | (ram, 0x535ca8, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x535da8 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 262 | 0x535da8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 263 | 0x535da8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 264 | 0x535dc8 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x535dc8 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 266 | 0x535dc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 267 | 0x535dc8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 268 | 0x535dc8 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 269 | 0x535dc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 270 | 0x535dc8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 271 | 0x535dc8 | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x535dc8 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 273 | 0x535dc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 274 | 0x535dc8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 275 | 0x535dc8 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x535dc8 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 277 | 0x535dc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 278 | 0x535dc8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 279 | 0x535dc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x535b20\n0x535b68"]
    BB1["Block 1\n0x535b6c\n0x535b7c"]
    BB2["Block 2\n0x535da8\n0x535dc8"]
    BB3["Block 3\n0x535b80\n0x535bac"]
    BB4["Block 4\n0x535bac\n0x535bac"]
    BB5["Block 5\n0x535bac\n0x535bd4"]
    BB6["Block 6\n0x535da8\n0x535dc8"]
    BB7["Block 7\n0x535bd8\n0x535be4"]
    BB8["Block 8\n0x535c08\n0x535c08"]
    BB9["Block 9\n0x535c0c\n0x535c18"]
    BB10["Block 10\n0x535c1c\n0x535c30"]
    BB11["Block 11\n0x535be8\n0x535c00"]
    BB12["Block 12\n0x535c30\n0x535c30"]
    BB13["Block 13\n0x535da8\n0x535dc8"]
    BB14["Block 14\n0x535c34\n0x535ca4"]
    BB15["Block 15\n0x535ca8\n0x535da4"]
    BB16["Block 16\n0x535da8\n0x535dc8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535b20 | 0x535b68 | 0 | 2 |
| 1 | 0x535b6c | 0x535b7c | 1 | 2 |
| 2 | 0x535da8 | 0x535dc8 | 1 | 0 |
| 3 | 0x535b80 | 0x535bac | 2 | 2 |
| 4 | 0x535bac | 0x535bac | 1 | 1 |
| 5 | 0x535bac | 0x535bd4 | 2 | 2 |
| 6 | 0x535da8 | 0x535dc8 | 1 | 0 |
| 7 | 0x535bd8 | 0x535be4 | 1 | 2 |
| 8 | 0x535c08 | 0x535c08 | 1 | 2 |
| 9 | 0x535c0c | 0x535c18 | 1 | 2 |
| 10 | 0x535c1c | 0x535c30 | 2 | 1 |
| 11 | 0x535be8 | 0x535c00 | 1 | 1 |
| 12 | 0x535c30 | 0x535c30 | 2 | 2 |
| 13 | 0x535da8 | 0x535dc8 | 1 | 0 |
| 14 | 0x535c34 | 0x535ca4 | 2 | 1 |
| 15 | 0x535ca8 | 0x535da4 | 2 | 2 |
| 16 | 0x535da8 | 0x535dc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x535b20\n0x535b6b"]
    BB1["Block 1\n0x535b6c\n0x535b7f"]
    BB2["Block 2\n0x535b80\n0x535bd7"]
    BB3["Block 3\n0x535bd8\n0x535be7"]
    BB4["Block 4\n0x535be8\n0x535c03"]
    BB5["Block 5\n0x535c04\n0x535c07"]
    BB6["Block 6\n0x535c08\n0x535c0b"]
    BB7["Block 7\n0x535c0c\n0x535c1b"]
    BB8["Block 8\n0x535c1c\n0x535c33"]
    BB9["Block 9\n0x535c34\n0x535ca7"]
    BB10["Block 10\n0x535ca8\n0x535da7"]
    BB11["Block 11\n0x535da8\n0x535dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x535b20 | 0x535b6b | 19 |
| 1 | 0x535b6c | 0x535b7f | 5 |
| 2 | 0x535b80 | 0x535bd7 | 22 |
| 3 | 0x535bd8 | 0x535be7 | 4 |
| 4 | 0x535be8 | 0x535c03 | 7 |
| 5 | 0x535c04 | 0x535c07 | 1 |
| 6 | 0x535c08 | 0x535c0b | 1 |
| 7 | 0x535c0c | 0x535c1b | 4 |
| 8 | 0x535c1c | 0x535c33 | 6 |
| 9 | 0x535c34 | 0x535ca7 | 29 |
| 10 | 0x535ca8 | 0x535da7 | 64 |
| 11 | 0x535da8 | 0x535dcb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pVeh | CVehicle * |
| parameter | lightMult | float |
| parameter | bWheelsSpinning | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelMud["AddWheelMud"]
    AddWheelMud_caller["AddWheelMud"]
    AddWheelMud_caller --> AddWheelMud
    FindPlayerPed_callee["FindPlayerPed"]
    AddWheelMud -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddWheelMud -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddWheelMud -->|"call"| FindPlayerVehicle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWheelMud -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelMud -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWheelMud -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelMud` | `Fx_c` | `0x32d650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x535b60` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x535b74` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x535b88` | No | Yes | FindPlayerVehicle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x535c60` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535ca8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535cd8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535cf8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535d18` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535d3c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535d5c` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x535d9c` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bd8` | — | — | DATA | No | Yes |
| `0x32d65c` | Fx_c::AddWheelMud | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734e0` | — | — | INDIRECTION | No | Yes |
| `0x8bbb68` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

