# Function: `AddWheelGrass`

> **Qualified Name:** `Fx_c::AddWheelGrass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5355d8` |
| **Signature** | `void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x5355d8` .. `0x53587b` |

## Function Metadata

**Comment:**

fx.cpp:896
DWARF DIE: 768a82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5355d8
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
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
 * TYPE: uint | uint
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:896
   DWARF DIE: 768a82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWheelGrass(Fx_c * this, CVehicle * pVeh, CVector pos, bool8
   bWheelsSpinning, float lightMult) */

void __thiscall
Fx_c::AddWheelGrass(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,float lightMult)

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
    if ((pCVar5 != (CVehicle *)0x0) && (fVar8 <= 64.0)) goto LAB_005356ec;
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
LAB_005356ec:
  FxPrtMult_c::FxPrtMult_c(&FStack_90,0.03,0.09,0.03,1.0,0.0,0.0,0.05);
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
| 0 | `0x5355d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5355d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5355d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x535600` | **LOAD** | `(unique, 0x1000027e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x535600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x535600` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 6 | `0x535618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x535618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x535618` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x535618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x535618` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53561c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 18 | `0x535620` | **CBRANCH** | `` | `(ram, 0x535638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x535624` | **LOAD** | `(unique, 0x10000286, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x535624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x535624` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 22 | `0x53562c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x53562c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53562c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53562c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53562c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x535630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 34 | `0x535634` | **CBRANCH** | `` | `(ram, 0x535858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x535638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x535638` | **MULTIEQUAL** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (ram, 0xb06320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x535638` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x535638` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x535640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 46 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x535640` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x535640` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x535640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x535640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x535658` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x535658` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x535658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x53565c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x535660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x535664` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x535664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000262, 8), (unique, 0x1000026a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x535664` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x535664` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000028e, 8)` | Direct copy/assignment of a value |
| 65 | `0x535664` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x535668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 67 | `0x535668` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x535668` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x535668` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x535668` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x535668` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x535668` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x535668` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53566c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x53566c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53566c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53566c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x535670` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x535674` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x535678` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x53567c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x53567c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x535680` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 84 | `0x535684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x535684` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x53568c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 87 | `0x53568c` | **CBRANCH** | `` | `(ram, 0x535858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x53569c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x53569c` | **CBRANCH** | `` | `(ram, 0x5356c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5356a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x5356a8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5356a8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5356a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5356b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 95 | `0x5356b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000298, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x5356b0` | **CAST** | `(unique, 0x10000298, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 97 | `0x5356b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 98 | `0x5356c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x5356c0` | **CBRANCH** | `` | `(ram, 0x5356d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5356d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 101 | `0x5356d0` | **CBRANCH** | `` | `(ram, 0x5356ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5356dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x5356dc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5356dc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5356dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5356e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 107 | `0x5356e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000296, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5356e4` | **CAST** | `(unique, 0x10000296, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 109 | `0x5356e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 110 | `0x5356e8` | **INT_NOTEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x5356e8` | **CBRANCH** | `` | `(ram, 0x535858, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5356e8` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x30a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x535708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53571c` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3cf5c28f, 4), (co...` | Direct function call |
| 115 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x53571c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x53571c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x53571c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x53571c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x535744` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 126 | `0x535758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 127 | `0x535758` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x535758` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x535758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x535758` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x535758` | **MULTIEQUAL** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (ram, 0xb06320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x535758` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x535758` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x535758` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x535758` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x535760` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 149 | `0x535764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 150 | `0x53576c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 151 | `0x53576c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| 152 | `0x535774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 153 | `0x535774` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x535774` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x535774` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x535774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x535784` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 158 | `0x535788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 159 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x535788` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x535788` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x535788` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x535788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x53578c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 170 | `0x535790` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 171 | `0x535798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 172 | `0x535798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 173 | `0x5357a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x5357a0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5357a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000159, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5357a0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5357a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5357a4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 179 | `0x5357a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 180 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5357a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5357a8` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5357a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5357a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5357ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 191 | `0x5357b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 192 | `0x5357b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 193 | `0x5357b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 194 | `0x5357c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 195 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5357c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5357c8` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5357c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5357c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5357cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 206 | `0x5357d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 207 | `0x5357dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 208 | `0x5357dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 209 | `0x5357ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000272, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000276, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000027a, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5357ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5357ec` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5357ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5357ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5357ec` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 221 | `0x5357ec` | **COPY** | `(unique, 0x10000276, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 222 | `0x5357ec` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 223 | `0x5357f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 224 | `0x5357fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 225 | `0x535800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 226 | `0x535800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 227 | `0x535804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point addition |
| 228 | `0x53580c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 229 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x53580c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x53580c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x53580c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x53580c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x535814` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 240 | `0x535818` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 241 | `0x535824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 242 | `0x535824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 243 | `0x535828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point addition |
| 244 | `0x535830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x535834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x53583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x53584c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06320, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 248 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x53584c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x53584c` | **INDIRECT** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x53584c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x53584c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x535850` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x535854` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x535854` | **CBRANCH** | `` | `(ram, 0x535758, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x535858` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 262 | `0x535858` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 263 | `0x535858` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 264 | `0x535878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x535878` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 266 | `0x535878` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 267 | `0x535878` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 268 | `0x535878` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 269 | `0x535878` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 270 | `0x535878` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 271 | `0x535878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x535878` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 273 | `0x535878` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 274 | `0x535878` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 275 | `0x535878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x535878` | **COPY** | `(ram, 0xb06320, 8)` | `(ram, 0xb06320, 8)` | Direct copy/assignment of a value |
| 277 | `0x535878` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 278 | `0x535878` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 279 | `0x535878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iVar3 | (register, 0x4000, 4) | ? | — | 322 | 329 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 369 | 370 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 402 | 403 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 427 | 428 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 459 | 478 | 19 |
| iVar3 | (register, 0x4000, 4) | ? | — | 498 | 505 | 7 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 806 | 2562 | 1756 |
| pCVar2 | (unique, 0x10000262, 8) | ? | — | 806 | 2610 | 1804 |
| pCVar2 | (unique, 0x1000026a, 8) | ? | — | 806 | 2611 | 1805 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 87 | 638 | 551 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 61 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 71 | 76 | 5 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 61 | 2615 | 2554 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 76 | 2616 | 2540 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 571 | 2102 | 1531 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 571 | 2102 | 1531 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 2101 | 2102 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 146 | 156 | 10 |
| local_b0 | (unique, 0x10000272, 4) | ? | — | 2178 | 2612 | 434 |
| local_b0 | (register, 0x5000, 4) | ? | — | 490 | 2179 | 1689 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2170 | 2170 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2170 | 2183 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2171 | 2183 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2172 | 2183 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2172 | 2173 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2173 | 2182 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2174 | 2175 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2174 | 2182 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2175 | 2176 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2176 | 2177 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2177 | 2177 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 490 | 2178 | 1688 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2179 | 2180 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2180 | 2182 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 151 | 161 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 169 | 660 | 491 |
| fVar8 | (register, 0x5000, 4) | ? | — | 349 | 363 | 14 |
| fVar8 | (register, 0x5000, 4) | ? | — | 391 | 396 | 5 |
| local_a0 | (register, 0x5000, 4) | ? | — | 387 | 2218 | 1831 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2212 | 2212 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2212 | 2225 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2213 | 2225 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2214 | 2225 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2214 | 2215 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2215 | 2224 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2216 | 2217 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2216 | 2224 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2217 | 2217 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2218 | 2219 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2219 | 2220 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2220 | 2221 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2221 | 2222 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2222 | 2224 | 2 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 224 | 2557 | 2333 |
| uVar1 | (unique, 0x30a00, 4) | ? | — | 679 | 2557 | 1878 |
| uVar1 | (unique, 0x10000182, 4) | ? | — | 680 | 2557 | 1877 |
| FStack_90 | (register, 0x5000, 4) | ? | — | 345 | 2259 | 1914 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2254 | 2254 | 0 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2254 | 2267 | 13 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2255 | 2267 | 12 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2256 | 2267 | 11 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2256 | 2257 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2257 | 2266 | 9 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2258 | 2258 | 0 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2258 | 2266 | 8 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2259 | 2260 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2260 | 2261 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2261 | 2262 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2262 | 2263 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2263 | 2264 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2264 | 2266 | 2 |
| fVar10 | (register, 0x5020, 4) | ? | — | 163 | 168 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pos | (VARIABLE, 0x0, 12) | ? | — | 712 | 715 | 3 |
| pVeh | (register, 0x4008, 8) | ? | — | 2536 | 2551 | 15 |
| lightMult | (register, 0x5060, 4) | ? | — | 570 | 570 | 0 |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | — | — | — |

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
| pCVar2 | (unique, 0x3b500, 8) | 0x535664 | PTRSUB@0x535668, PTRSUB@0x535668, PTRSUB@0x53566c |
| iVar6 | (register, 0x40a0, 4) | 0x535758 | INT_ADD@0x535850 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x535638 | INDIRECT@0x535640 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x535758 | INDIRECT@0x535758 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x535638 | INDIRECT@0x535640 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x535758 | INDIRECT@0x535758 |
| uVar1 | (unique, 0x10000182, 4) | 0x5356e8 | INT_NOTEQUAL@0x5356e8 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | 0x535638 | INDIRECT@0x535640 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | 0x535758 | INDIRECT@0x535758 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 159

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5355d8 | — |
| block_1 | BlockNode | B1 | 0x535624 | — |
| block_2 | BlockNode | B2 | 0x535858 | — |
| block_3 | BlockNode | B3 | 0x535638 | — |
| block_4 | BlockNode | B4 | 0x535664 | — |
| block_5 | BlockNode | B5 | 0x535664 | — |
| block_6 | BlockNode | B6 | 0x535858 | — |
| block_7 | BlockNode | B7 | 0x535690 | — |
| block_8 | BlockNode | B8 | 0x5356c0 | — |
| block_9 | BlockNode | B9 | 0x5356c4 | — |
| block_10 | BlockNode | B10 | 0x5356d4 | — |
| block_11 | BlockNode | B11 | 0x5356a0 | — |
| block_12 | BlockNode | B12 | 0x5356e8 | — |
| block_13 | BlockNode | B13 | 0x535858 | — |
| block_14 | BlockNode | B14 | 0x5356ec | — |
| block_15 | BlockNode | B15 | 0x535758 | — |
| block_16 | BlockNode | B16 | 0x535858 | — |
| stmt_0 | StmtNode | assignment | 0x5355d8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5355d8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5355d8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x535600 | 3 |
| expr_7 | ExprNode | (unique, 0x1000027e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x535600 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x535600 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_12 | StmtNode | call | 0x535618 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x535618 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x535618 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x535618 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x535618 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x535618 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x535618 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x535618 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x535618 | 14 |
| expr_29 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x535618 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x535618 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53561c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x535620 | 18 |
| expr_37 | ExprNode | None (ram, 0x535638, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x535624 | 19 |
| expr_39 | ExprNode | (unique, 0x10000286, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x535624 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x535624 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000286, 8) | — | — |
| stmt_44 | StmtNode | call | 0x53562c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53562c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53562c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53562c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53562c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53562c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53562c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53562c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53562c | 30 |
| expr_61 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53562c | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53562c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x535630 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x535634 | 34 |
| expr_69 | ExprNode | None (ram, 0x535858, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x535638 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x535638 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x535638 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x535638 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x535638 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x535638 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x535638 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x535638 | 42 |
| expr_85 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (ram, 0xb06320, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x535638 | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x535638 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_90 | StmtNode | call | 0x535640 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_92 | StmtNode | assignment | 0x535640 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x535640 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x535640 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x535640 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x535640 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x535640 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x535640 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x57, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x535640 | 53 |
| expr_107 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x57, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x535640 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x535640 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x535658 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x535658 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x535658 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53565c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x535660 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x535664 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x535664 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x535664 | 63 |
| expr_127 | ExprNode | (unique, 0x10000262, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x535664 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x535664 | 65 |
| expr_131 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x535668 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_134 | StmtNode | load | 0x535668 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x535668 | 68 |
| expr_137 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x535668 | 69 |
| expr_139 | ExprNode | (unique, 0x10000196, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x535668 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x535668 | 71 |
| expr_143 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x535668 | 72 |
| expr_145 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x535668 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x53566c | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53566c | 75 |
| expr_151 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53566c | 76 |
| expr_153 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53566c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x535670 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x535674 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x535678 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53567c | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53567c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x535680 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x535684 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x535684 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53568c | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x53568c | 87 |
| expr_175 | ExprNode | None (ram, 0x535858, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x53569c | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x53569c | 89 |
| expr_179 | ExprNode | None (ram, 0x5356c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5356a8 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5356a8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5356a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5356a8 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b6, 8), (const, 0x32, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5356b0 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5356b0 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x10000298, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5356b0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000298, 2) (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5356b4 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5356c0 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5356c0 | 99 |
| expr_199 | ExprNode | None (ram, 0x5356d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5356d0 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5356d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x5356ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5356dc | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5356dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5356dc | 104 |
| expr_209 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5356dc | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c6, 8), (const, 0x32, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5356e4 | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5356e4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (unique, 0x10000296, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5356e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000296, 2) (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5356e8 | 109 |
| expr_219 | ExprNode | (unique, 0x30a00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5356e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000181, 1) (unique, 0x10000182, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5356e8 | 111 |
| expr_223 | ExprNode | None (ram, 0x535858, 1), (unique, 0x10000181, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5356e8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000182, 4) (unique, 0x30a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x535708 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_228 | StmtNode | call | 0x53571c | 114 |
| expr_229 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3cf5c28f, 4), (const... | — | — |
| stmt_230 | StmtNode | assignment | 0x53571c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x53571c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x53571c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x53571c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53571c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53571c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x53571c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x53571c | 122 |
| expr_245 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53571c | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x118, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53571c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x118, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x535744 | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | call | 0x535758 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x535758 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x535758 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x535758 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x535758 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x535758 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x535758 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x535758 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x535758 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x142, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x535758 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x535758 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x142, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x535758 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x535758 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x142, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x535758 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x535758 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x535758 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x535758 | 142 |
| expr_285 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x142, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x535758 | 143 |
| expr_287 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (ram, 0xb06320, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x535758 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x142, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x535758 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x535758 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x142, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x535758 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x535760 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x535764 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x53576c | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53576c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_304 | StmtNode | load | 0x535774 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x535774 | 153 |
| expr_307 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x535774 | 154 |
| expr_309 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x535774 | 155 |
| expr_311 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x535774 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x535784 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x535788 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x535788 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x171, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x535788 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x535788 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x535788 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x171, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x535788 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x171, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x535788 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x171, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x535788 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x171, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x535788 | 166 |
| expr_333 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x171, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x535788 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x171, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x535788 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x171, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x53578c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x535790 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x535798 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x535798 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x5357a0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5357a0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5357a0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000159, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5357a0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5357a0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5357a4 | 178 |
| expr_357 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_358 | StmtNode | call | 0x5357a8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5357a8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x192, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5357a8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x192, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5357a8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x192, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5357a8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x192, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5357a8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x192, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5357a8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x192, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5357a8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x192, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5357a8 | 187 |
| expr_375 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x192, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5357a8 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x192, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5357a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x192, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5357ac | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5357b0 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5357b4 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5357b4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x5357c8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5357c8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1ab, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5357c8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1ab, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5357c8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5357c8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5357c8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x1ab, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5357c8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5357c8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1ab, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5357c8 | 202 |
| expr_405 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1ab, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5357c8 | 203 |
| expr_407 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ab, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5357c8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1ab, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5357cc | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5357d0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5357dc | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5357dc | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_418 | StmtNode | call | 0x5357ec | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5357ec | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000272, 4), (const, 0x1cb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5357ec | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000276, 4), (const, 0x1cb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5357ec | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000027a, 4), (const, 0x1cb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5357ec | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5357ec | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1cb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5357ec | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x1cb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5357ec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5357ec | 217 |
| expr_435 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1cb, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5357ec | 218 |
| expr_437 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5357ec | 219 |
| expr_439 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1cb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5357ec | 220 |
| expr_441 | ExprNode | (unique, 0x10000272, 4) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5357ec | 221 |
| expr_443 | ExprNode | (unique, 0x10000276, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5357ec | 222 |
| expr_445 | ExprNode | (unique, 0x1000027a, 4) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5357f8 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5357fc | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x535800 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x535800 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x535804 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | call | 0x53580c | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x53580c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1f2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x53580c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x53580c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x53580c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1f2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x53580c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1f2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x53580c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1f2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x53580c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x53580c | 236 |
| expr_473 | ExprNode | (ram, 0xb06320, 8) (ram, 0xb06320, 8), (const, 0x1f2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x53580c | 237 |
| expr_475 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x53580c | 238 |
| expr_477 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1f2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x535814 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x535818 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5355d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5355d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5355d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x535600 | (unique, 0x1000027e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x535600 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 5 | 0x535600 | (register, 0x40a0, 8) = cast((unique, 0x1000027e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000027e, 8) | inferred |
| 6 | 0x535618 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x535618 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38, 4) | inferred |
| 8 | 0x535618 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x38, 4) | inferred |
| 9 | 0x535618 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x38, 4) | inferred |
| 10 | 0x535618 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x38, 4) | inferred |
| 11 | 0x535618 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x38, 4) | inferred |
| 12 | 0x535618 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x38, 4) | inferred |
| 13 | 0x535618 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | inferred |
| 14 | 0x535618 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x38, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x38, 4) | inferred |
| 15 | 0x535618 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38, 4) | inferred |
| 16 | 0x535618 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x38, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x38, 4) | inferred |
| 17 | 0x53561c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x535620 | if ((register, 0x108, 1)) goto (ram, 0x535638, 1) |  | (ram, 0x535638, 1), (register, 0x108, 1) | inferred |
| 19 | 0x535624 | (unique, 0x10000286, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x535624 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 21 | 0x535624 | (register, 0x40a0, 8) = cast((unique, 0x10000286, 8)) | (register, 0x40a0, 8) | (unique, 0x10000286, 8) | inferred |
| 22 | 0x53562c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 23 | 0x53562c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | inferred |
| 24 | 0x53562c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | inferred |
| 25 | 0x53562c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | inferred |
| 26 | 0x53562c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | inferred |
| 27 | 0x53562c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | inferred |
| 28 | 0x53562c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x47, 4) | inferred |
| 29 | 0x53562c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x47, 4) | inferred |
| 30 | 0x53562c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x47, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x47, 4) | inferred |
| 31 | 0x53562c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47, 4) | inferred |
| 32 | 0x53562c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x47, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x47, 4) | inferred |
| 33 | 0x535630 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x535634 | if ((register, 0x108, 1)) goto (ram, 0x535858, 1) |  | (ram, 0x535858, 1), (register, 0x108, 1) | inferred |
| 35 | 0x535638 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 36 | 0x535638 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 37 | 0x535638 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 38 | 0x535638 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 39 | 0x535638 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 40 | 0x535638 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 41 | 0x535638 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 42 | 0x535638 | (ram, 0xb06320, 8) = phi((ram, 0xb06320, 8), (ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (ram, 0xb06320, 8) | inferred |
| 43 | 0x535638 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 44 | 0x535638 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 45 | 0x535640 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 46 | 0x535640 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | inferred |
| 47 | 0x535640 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | inferred |
| 48 | 0x535640 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | inferred |
| 49 | 0x535640 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | inferred |
| 50 | 0x535640 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | inferred |
| 51 | 0x535640 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | inferred |
| 52 | 0x535640 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x57, 4) | inferred |
| 53 | 0x535640 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x57, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x57, 4) | inferred |
| 54 | 0x535640 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x57, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x57, 4) | inferred |
| 55 | 0x535640 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x57, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x57, 4) | inferred |
| 56 | 0x535658 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 57 | 0x535658 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x535658 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x53565c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x535660 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 61 | 0x535664 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x535664 | (unique, 0x3b500, 8) = phi((unique, 0x10000262, 8), (unique, 0x1000026a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | inferred |
| 63 | 0x535664 | (unique, 0x10000262, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x535664 | (unique, 0x1000026a, 8) = copy((unique, 0x1000028e, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000028e, 8) | inferred |
| 65 | 0x535664 | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x535668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 67 | 0x535668 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x535668 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x535668 | (unique, 0x10000196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x535668 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x535668 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 72 | 0x535668 | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x535668 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 74 | 0x53566c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x53566c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53566c | (unique, 0x10000210, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53566c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 78 | 0x535670 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x535674 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x535678 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x53567c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x53567c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x535680 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x535684 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x535684 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x53568c | (unique, 0x2800, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x53568c | if ((unique, 0x2800, 1)) goto (ram, 0x535858, 1) |  | (ram, 0x535858, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x53569c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 89 | 0x53569c | if ((unique, 0x2b00, 1)) goto (ram, 0x5356c0, 1) |  | (ram, 0x5356c0, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x5356a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x5356a8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5356a8 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5356a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b6, 8), (const, 0x32, 8) | inferred |
| 94 | 0x5356b0 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 95 | 0x5356b0 | (register, 0x4048, 4) = int_zext((unique, 0x10000298, 2)) | (register, 0x4048, 4) | (unique, 0x10000298, 2) | inferred |
| 96 | 0x5356b0 | (unique, 0x10000298, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000298, 2) | (unique, 0x4a500, 2) | inferred |
| 97 | 0x5356b4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 98 | 0x5356c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5356c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5356d4, 1) |  | (ram, 0x5356d4, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x5356d0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 101 | 0x5356d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5356ec, 1) |  | (ram, 0x5356ec, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x5356dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x5356dc | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5356dc | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5356dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c6, 8), (const, 0x32, 8) | inferred |
| 106 | 0x5356e4 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 107 | 0x5356e4 | (register, 0x4048, 4) = int_zext((unique, 0x10000296, 2)) | (register, 0x4048, 4) | (unique, 0x10000296, 2) | inferred |
| 108 | 0x5356e4 | (unique, 0x10000296, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000296, 2) | (unique, 0x4a500, 2) | inferred |
| 109 | 0x5356e8 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 110 | 0x5356e8 | (unique, 0x10000181, 1) = int_notequal((unique, 0x10000182, 4), (const, 0x0, 4)) | (unique, 0x10000181, 1) | (unique, 0x10000182, 4), (const, 0x0, 4) | inferred |
| 111 | 0x5356e8 | if ((unique, 0x10000181, 1)) goto (ram, 0x535858, 1) |  | (ram, 0x535858, 1), (unique, 0x10000181, 1) | inferred |
| 112 | 0x5356e8 | (unique, 0x10000182, 4) = phi((unique, 0x30a00, 4), (unique, 0x24300, 4)) | (unique, 0x10000182, 4) | (unique, 0x30a00, 4), (unique, 0x24300, 4) | inferred |
| 113 | 0x535708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 114 | 0x53571c | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3cf5c28f, 4), (const, 0x3db851ec, 4), (const, 0x3cf5c28f, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3d4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3cf5c28f, 4), (... | inferred |
| 115 | 0x53571c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | inferred |
| 116 | 0x53571c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | inferred |
| 117 | 0x53571c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x118, 4) | inferred |
| 118 | 0x53571c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | inferred |
| 119 | 0x53571c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x118, 4) | inferred |
| 120 | 0x53571c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x118, 4) | inferred |
| 121 | 0x53571c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x118, 4) | inferred |
| 122 | 0x53571c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x118, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x118, 4) | inferred |
| 123 | 0x53571c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 124 | 0x53571c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x118, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x118, 4) | inferred |
| 125 | 0x535744 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 126 | 0x535758 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 127 | 0x535758 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 128 | 0x535758 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | inferred |
| 129 | 0x535758 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 130 | 0x535758 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | inferred |
| 131 | 0x535758 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 132 | 0x535758 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | inferred |
| 133 | 0x535758 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 134 | 0x535758 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x142, 4) | inferred |
| 135 | 0x535758 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 136 | 0x535758 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x142, 4) | inferred |
| 137 | 0x535758 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 138 | 0x535758 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x142, 4) | inferred |
| 139 | 0x535758 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 140 | 0x535758 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | inferred |
| 141 | 0x535758 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 142 | 0x535758 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x142, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x142, 4) | inferred |
| 143 | 0x535758 | (ram, 0xb06320, 8) = phi((ram, 0xb06320, 8), (ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (ram, 0xb06320, 8) | inferred |
| 144 | 0x535758 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x142, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x142, 4) | inferred |
| 145 | 0x535758 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 146 | 0x535758 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x142, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x142, 4) | inferred |
| 147 | 0x535758 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 148 | 0x535760 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 149 | 0x535764 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 150 | 0x53576c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | inferred |
| 151 | 0x53576c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | inferred |
| 152 | 0x535774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 153 | 0x535774 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x535774 | (unique, 0x10000151, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x535774 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 156 | 0x535774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x68, 8) | inferred |
| 157 | 0x535784 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 158 | 0x535788 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 159 | 0x535788 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x171, 4) | inferred |
| 160 | 0x535788 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x171, 4) | inferred |
| 161 | 0x535788 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | inferred |
| 162 | 0x535788 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x171, 4) | inferred |
| 163 | 0x535788 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x171, 4) | inferred |
| 164 | 0x535788 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x171, 4) | inferred |
| 165 | 0x535788 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x171, 4) | inferred |
| 166 | 0x535788 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x171, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x171, 4) | inferred |
| 167 | 0x535788 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x171, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x171, 4) | inferred |
| 168 | 0x535788 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x171, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x171, 4) | inferred |
| 169 | 0x53578c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 170 | 0x535790 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 171 | 0x535798 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 172 | 0x535798 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 173 | 0x5357a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x5357a0 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5357a0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x68, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000159, 8), (const, 0x68, 8) | inferred |
| 176 | 0x5357a0 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5357a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5357a4 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 179 | 0x5357a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 180 | 0x5357a8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x192, 4) | inferred |
| 181 | 0x5357a8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x192, 4) | inferred |
| 182 | 0x5357a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x192, 4) | inferred |
| 183 | 0x5357a8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x192, 4) | inferred |
| 184 | 0x5357a8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x192, 4) | inferred |
| 185 | 0x5357a8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x192, 4) | inferred |
| 186 | 0x5357a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x192, 4) | inferred |
| 187 | 0x5357a8 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x192, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x192, 4) | inferred |
| 188 | 0x5357a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x192, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x192, 4) | inferred |
| 189 | 0x5357a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x192, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x192, 4) | inferred |
| 190 | 0x5357ac | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 191 | 0x5357b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 192 | 0x5357b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 193 | 0x5357b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 194 | 0x5357c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 195 | 0x5357c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ab, 4) | inferred |
| 196 | 0x5357c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ab, 4) | inferred |
| 197 | 0x5357c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4) | inferred |
| 198 | 0x5357c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4) | inferred |
| 199 | 0x5357c8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x1ab, 4) | inferred |
| 200 | 0x5357c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4) | inferred |
| 201 | 0x5357c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ab, 4) | inferred |
| 202 | 0x5357c8 | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1ab, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1ab, 4) | inferred |
| 203 | 0x5357c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ab, 4) | inferred |
| 204 | 0x5357c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1ab, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1ab, 4) | inferred |
| 205 | 0x5357cc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 206 | 0x5357d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 207 | 0x5357dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 208 | 0x5357dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 209 | 0x5357ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x5357ec | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000272, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000272, 4), (const, 0x1cb, 4) | inferred |
| 211 | 0x5357ec | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000276, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000276, 4), (const, 0x1cb, 4) | inferred |
| 212 | 0x5357ec | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000027a, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000027a, 4), (const, 0x1cb, 4) | inferred |
| 213 | 0x5357ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1cb, 4) | inferred |
| 214 | 0x5357ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1cb, 4) | inferred |
| 215 | 0x5357ec | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x1cb, 4) | inferred |
| 216 | 0x5357ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4) | inferred |
| 217 | 0x5357ec | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1cb, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1cb, 4) | inferred |
| 218 | 0x5357ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | inferred |
| 219 | 0x5357ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1cb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1cb, 4) | inferred |
| 220 | 0x5357ec | (unique, 0x10000272, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000272, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x5357ec | (unique, 0x10000276, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000276, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x5357ec | (unique, 0x1000027a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000027a, 4) | (register, 0x5040, 4) | inferred |
| 223 | 0x5357f8 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 224 | 0x5357fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 225 | 0x535800 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 226 | 0x535800 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 227 | 0x535804 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x53580c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 229 | 0x53580c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1f2, 4) | inferred |
| 230 | 0x53580c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4) | inferred |
| 231 | 0x53580c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4) | inferred |
| 232 | 0x53580c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f2, 4) | inferred |
| 233 | 0x53580c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f2, 4) | inferred |
| 234 | 0x53580c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f2, 4) | inferred |
| 235 | 0x53580c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4) | inferred |
| 236 | 0x53580c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x1f2, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x1f2, 4) | inferred |
| 237 | 0x53580c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f2, 4) | inferred |
| 238 | 0x53580c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f2, 4) | inferred |
| 239 | 0x535814 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 240 | 0x535818 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 241 | 0x535824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 242 | 0x535824 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 243 | 0x535828 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x535830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 245 | 0x535834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 246 | 0x53583c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 247 | 0x53584c | (ram, 0x329450, 8)((ram, 0xb06320, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5060, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06320, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 248 | 0x53584c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x23a, 4) | inferred |
| 249 | 0x53584c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x23a, 4) | inferred |
| 250 | 0x53584c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23a, 4) | inferred |
| 251 | 0x53584c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x23a, 4) | inferred |
| 252 | 0x53584c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x23a, 4) | inferred |
| 253 | 0x53584c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23a, 4) | inferred |
| 254 | 0x53584c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23a, 4) | inferred |
| 255 | 0x53584c | (ram, 0xb06320, 8) = indirect((ram, 0xb06320, 8), (const, 0x23a, 4)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8), (const, 0x23a, 4) | inferred |
| 256 | 0x53584c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23a, 4) | inferred |
| 257 | 0x53584c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x23a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x23a, 4) | inferred |
| 258 | 0x535850 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 259 | 0x535854 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x535854 | if ((unique, 0x31300, 1)) goto (ram, 0x535758, 1) |  | (ram, 0x535758, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x535858 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 262 | 0x535858 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 263 | 0x535858 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 264 | 0x535878 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x535878 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 266 | 0x535878 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 267 | 0x535878 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 268 | 0x535878 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 269 | 0x535878 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 270 | 0x535878 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 271 | 0x535878 | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x535878 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 273 | 0x535878 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 274 | 0x535878 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 275 | 0x535878 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x535878 | (ram, 0xb06320, 8) = copy((ram, 0xb06320, 8)) | (ram, 0xb06320, 8) | (ram, 0xb06320, 8) | inferred |
| 277 | 0x535878 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 278 | 0x535878 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 279 | 0x535878 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x5355d8\n0x535620"]
    BB1["Block 1\n0x535624\n0x535634"]
    BB2["Block 2\n0x535858\n0x535878"]
    BB3["Block 3\n0x535638\n0x535664"]
    BB4["Block 4\n0x535664\n0x535664"]
    BB5["Block 5\n0x535664\n0x53568c"]
    BB6["Block 6\n0x535858\n0x535878"]
    BB7["Block 7\n0x535690\n0x53569c"]
    BB8["Block 8\n0x5356c0\n0x5356c0"]
    BB9["Block 9\n0x5356c4\n0x5356d0"]
    BB10["Block 10\n0x5356d4\n0x5356e8"]
    BB11["Block 11\n0x5356a0\n0x5356b8"]
    BB12["Block 12\n0x5356e8\n0x5356e8"]
    BB13["Block 13\n0x535858\n0x535878"]
    BB14["Block 14\n0x5356ec\n0x535754"]
    BB15["Block 15\n0x535758\n0x535854"]
    BB16["Block 16\n0x535858\n0x535878"]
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
| 0 | 0x5355d8 | 0x535620 | 0 | 2 |
| 1 | 0x535624 | 0x535634 | 1 | 2 |
| 2 | 0x535858 | 0x535878 | 1 | 0 |
| 3 | 0x535638 | 0x535664 | 2 | 2 |
| 4 | 0x535664 | 0x535664 | 1 | 1 |
| 5 | 0x535664 | 0x53568c | 2 | 2 |
| 6 | 0x535858 | 0x535878 | 1 | 0 |
| 7 | 0x535690 | 0x53569c | 1 | 2 |
| 8 | 0x5356c0 | 0x5356c0 | 1 | 2 |
| 9 | 0x5356c4 | 0x5356d0 | 1 | 2 |
| 10 | 0x5356d4 | 0x5356e8 | 2 | 1 |
| 11 | 0x5356a0 | 0x5356b8 | 1 | 1 |
| 12 | 0x5356e8 | 0x5356e8 | 2 | 2 |
| 13 | 0x535858 | 0x535878 | 1 | 0 |
| 14 | 0x5356ec | 0x535754 | 2 | 1 |
| 15 | 0x535758 | 0x535854 | 2 | 2 |
| 16 | 0x535858 | 0x535878 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5355d8\n0x535623"]
    BB1["Block 1\n0x535624\n0x535637"]
    BB2["Block 2\n0x535638\n0x53568f"]
    BB3["Block 3\n0x535690\n0x53569f"]
    BB4["Block 4\n0x5356a0\n0x5356bb"]
    BB5["Block 5\n0x5356bc\n0x5356bf"]
    BB6["Block 6\n0x5356c0\n0x5356c3"]
    BB7["Block 7\n0x5356c4\n0x5356d3"]
    BB8["Block 8\n0x5356d4\n0x5356eb"]
    BB9["Block 9\n0x5356ec\n0x535757"]
    BB10["Block 10\n0x535758\n0x535857"]
    BB11["Block 11\n0x535858\n0x53587b"]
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
| 0 | 0x5355d8 | 0x535623 | 19 |
| 1 | 0x535624 | 0x535637 | 5 |
| 2 | 0x535638 | 0x53568f | 22 |
| 3 | 0x535690 | 0x53569f | 4 |
| 4 | 0x5356a0 | 0x5356bb | 7 |
| 5 | 0x5356bc | 0x5356bf | 1 |
| 6 | 0x5356c0 | 0x5356c3 | 1 |
| 7 | 0x5356c4 | 0x5356d3 | 4 |
| 8 | 0x5356d4 | 0x5356eb | 6 |
| 9 | 0x5356ec | 0x535757 | 27 |
| 10 | 0x535758 | 0x535857 | 64 |
| 11 | 0x535858 | 0x53587b | 9 |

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
    AddWheelGrass["AddWheelGrass"]
    AddWheelGrass_caller["AddWheelGrass"]
    AddWheelGrass_caller --> AddWheelGrass
    FindPlayerPed_callee["FindPlayerPed"]
    AddWheelGrass -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddWheelGrass -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddWheelGrass -->|"call"| FindPlayerVehicle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWheelGrass -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelGrass -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWheelGrass -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelGrass` | `Fx_c` | `0x31d0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x535618` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x53562c` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x535640` | No | Yes | FindPlayerVehicle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x53571c` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535758` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535788` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5357a8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5357c8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5357ec` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53580c` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x53584c` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f920` | — | — | DATA | No | Yes |
| `0x31d0ec` | Fx_c::AddWheelGrass | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734d0` | — | — | INDIRECTION | No | Yes |
| `0x8bbaf8` | — | — | DATA | No | Yes |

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

