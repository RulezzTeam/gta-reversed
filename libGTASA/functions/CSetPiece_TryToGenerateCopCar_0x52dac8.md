# Function: `TryToGenerateCopCar`

> **Qualified Name:** `CSetPiece::TryToGenerateCopCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dac8` |
| **Signature** | `CAutomobile * TryToGenerateCopCar(CSetPiece * this, CVector2D Coors, CVector2D DirectionPoint)` |
| **Return Type** | `CAutomobile *` |
| **Namespace** | `CSetPiece` |
| **Class** | `CSetPiece` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x52dac8` .. `0x52dcaf` |

## Function Metadata

**Comment:**

setpieces.cpp:488
DWARF DIE: 7410de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAutomobile * TryToGenerateCopCar(CSetPiece * this, CVector2D Coors, CVector2D DirectionPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52dac8
 * Qualified namespace: CSetPiece
 * Class / struct (namespace): CSetPiece
 * Signature: CAutomobile * TryToGenerateCopCar(CSetPiece * this, CVector2D Coors, CVector2D DirectionPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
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
 * TYPE: short[2] | short[2
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CSetPiece * | CSetPiece
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* setpieces.cpp:488
   DWARF DIE: 7410de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAutomobile * TryToGenerateCopCar(CSetPiece * this, CVector2D Coors,
   CVector2D DirectionPoint) */

CAutomobile * __thiscall
CSetPiece::TryToGenerateCopCar(CSetPiece *this,CVector2D Coors,CVector2D DirectionPoint)

{
  bool bVar1;
  int32 nModelIndex;
  CAutomobile *this_00;
  float extraout_s0;
  short local_a4 [2];
  CColPoint CStack_a0;
  CVector local_70;
  CVector local_60;
  CEntity *pCStack_48;
  
                    /* Unresolved local var: Int32 MI@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector PlaceCoors@[???]
                       Unresolved local var: CVector Front@[???]
                       Unresolved local var: Int16 Num@[???] */
  nModelIndex = CStreaming::GetDefaultCopCarModel(1);
  if (-1 < nModelIndex) {
    this_00 = CVehicle::operator_new(0xbc8);
    CAutomobile::CAutomobile(this_00,nModelIndex,'\x01','\x01');
    local_60.super_RwV3d.z = 1000.0;
    local_60.super_RwV3d.x = Coors.x;
    local_60.super_RwV3d.y = Coors.y;
    bVar1 = CWorld::ProcessVerticalLine
                      (&local_60,-1000.0,&CStack_a0,&pCStack_48,true,false,false,false,true,false,
                       (CStoredCollPoly *)0x0);
    if (bVar1) {
      (*(this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x36])(this_00);
      local_60.super_RwV3d.z = CStack_a0.m_vecPosition.super_RwV3d.z + extraout_s0;
    }
    local_70.super_RwV3d.x = DirectionPoint.x - Coors.x;
    local_70.super_RwV3d.y = DirectionPoint.y - Coors.y;
    local_70.super_RwV3d.z = 0.0;
    CVector::Normalise(&local_70);
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xy =
         local_70.super_RwV3d.x;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yy =
         local_70.super_RwV3d.y;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy = 0.0;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xx =
         local_70.super_RwV3d.y;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx =
         -local_70.super_RwV3d.x;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz = 0.0;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz = 0.0;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz = 1.0;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tx =
         local_60.super_RwV3d.x;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         local_60.super_RwV3d.y;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         local_60.super_RwV3d.z;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CWorld::FindObjectsKindaColliding
              (&local_60,
               (CModelInfo::ms_modelInfoPtrs
                [(this_00->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel
               ->super_CBoundingBox).m_sphereBound.m_fRadius,false,local_a4,0x10,(CEntity **)0x0,
               false,true,true,false,false);
    if (local_a4[0] == 0) {
      CVehicle::ChangeLawEnforcerState(&this_00->super_CVehicle,'\x01');
      CWorld::Add((CEntity *)this_00);
      return this_00;
    }
    (*(this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
              (this_00);
  }
  return (CAutomobile *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52dac8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x52dac8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x52dac8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x52dac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x52daf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x52daf8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52daf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52db00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 8 | `0x52db00` | **CBRANCH** | `` | `(ram, 0x52dc74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52db08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 10 | `0x52db08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x52db08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52db1c` | **CALL** | `` | `(ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 13 | `0x52db1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52db1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52db24` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 16 | `0x52db30` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x52db34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52db38` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x52db5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 20 | `0x52db5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52db5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52db5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000591, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52db5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000595, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52db5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x52db5c` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x52db5c` | **COPY** | `(unique, 0x10000595, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 27 | `0x52db60` | **CBRANCH** | `` | `(ram, 0x52db80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x52db64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 29 | `0x52db64` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52db64` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x52db64` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x52db64` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x52db64` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x52db70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x52db70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x52db74` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x52db74` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x52db74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x52db74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x52db74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x52db74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x52db78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point addition |
| 43 | `0x52db80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 44 | `0x52db80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x52db80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x52db80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x52db80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x52db84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 49 | `0x52db88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x52db90` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x52db94` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52db94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52db9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x52db9c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52db9c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52db9c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x52db9c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x52db9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x52dba0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x52dba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52dbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 68 | `0x52dbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x52dbb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x52dbb4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52dbb4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52dbb4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x52dbb4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x52dbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x52dbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 76 | `0x52dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x52dbc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x52dbc8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x52dbc8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x52dbc8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x52dbc8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x52dbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x52dbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x52dbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x52dbd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x52dbd8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x52dbd8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x52dbd8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x52dbd8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x52dbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x52dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 92 | `0x52dbdc` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x52dbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x52dbe4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x52dbe4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x52dbe4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x52dbe4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x52dbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x52dbec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4)` | Floating-point negation (unary minus) |
| 100 | `0x52dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x52dbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x52dbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x52dbf4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x52dbf4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x52dbf4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x52dbf4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x52dbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x52dbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x52dbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x52dbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x52dbfc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x52dbfc` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x52dbfc` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x52dbfc` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x52dbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000319, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x52dc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x52dc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x52dc04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x52dc04` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x52dc04` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x52dc04` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x52dc04` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x52dc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x52dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x52dc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x52dc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x52dc0c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x52dc0c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x52dc0c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x52dc0c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x52dc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x52dc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 133 | `0x52dc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x52dc18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x52dc18` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x52dc18` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x52dc18` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x52dc18` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x52dc18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x52dc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 141 | `0x52dc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x52dc24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x52dc24` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x52dc24` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x52dc24` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x52dc24` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x52dc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x52dc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 149 | `0x52dc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x52dc30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x52dc30` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x52dc30` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x52dc30` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x52dc30` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x52dc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x52dc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 157 | `0x52dc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x52dc3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x52dc3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x52dc3c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x52dc3c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x52dc3c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x52dc3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x52dc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x52dc44` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x52dc44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x52dc48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x52dc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x52dc4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x52dc4c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x52dc4c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000521, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x52dc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x52dc58` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 174 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x52dc58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x52dc60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 182 | `0x52dc60` | **CBRANCH** | `` | `(ram, 0x52dc7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x52dc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000579, 8)` | Load value from memory address |
| 184 | `0x52dc64` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x52dc64` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x52dc64` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x52dc64` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x52dc64` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x52dc6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x52dc6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x52dc70` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x52dc70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x52dc84` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000599, 8), (const, 0x1, 1)` | Direct function call |
| 199 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x52dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x52dc84` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x52dc8c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100005a1, 8)` | Direct function call |
| 207 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x52dc8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x52dc8c` | **CAST** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 214 | `0x52dc90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x52dc90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 216 | `0x52dcac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 217 | `0x52dcac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1180 | 1180 | 0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1180 | 1181 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1181 | 1182 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1182 | 1183 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 120 | 1183 | 1063 |
| local_70 | (register, 0x5000, 4) | ? | — | 127 | 1198 | 1071 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 168 | 1199 | 1031 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1199 | 1202 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1202 | 1202 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1200 | 1201 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1201 | 1201 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1167 | 1167 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1167 | 1168 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1168 | 1169 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1169 | 1170 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1170 | 1179 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1171 | 1179 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1172 | 1179 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1172 | 1173 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 282 | 1173 | 891 |
| Coors | (VARIABLE, 0x0, 8) | ? | — | 376 | 377 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 120 | 701 | 581 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 1550 | 1497 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 44 | 59 | 15 |
| DirectionPoint | (VARIABLE, 0x10, 8) | ? | — | 378 | 379 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 100 | 105 | 5 |
| local_60 | (unique, 0x10000591, 4) | ? | — | 1235 | 1547 | 312 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1235 | 1244 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1236 | 1244 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1237 | 1244 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 235 | 1238 | 1003 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1238 | 1241 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1241 | 1241 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1239 | 1240 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1240 | 1240 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| DirectionPoint | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| this | CSetPiece * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CAutomobile * | (register, 0x4000, 8) |
| this | CSetPiece * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x52db80 | INDIRECT@0x52db94 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x52db80 | INDIRECT@0x52db94 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 92

## Decompiler AST

Nodes: 444 | Edges: 443

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52dac8 | — |
| block_1 | BlockNode | B1 | 0x52db04 | — |
| block_2 | BlockNode | B2 | 0x52db64 | — |
| block_3 | BlockNode | B3 | 0x52db80 | — |
| block_4 | BlockNode | B4 | 0x52dc7c | — |
| block_5 | BlockNode | B5 | 0x52dc64 | — |
| block_6 | BlockNode | B6 | 0x52dc74 | — |
| stmt_0 | StmtNode | assignment | 0x52dac8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52dac8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52dac8 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52dac8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x52daf8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x319d60, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52daf8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52daf8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52db00 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x52db00 | 8 |
| expr_17 | ExprNode | None (ram, 0x52dc74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | call | 0x52db08 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52db08 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52db08 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | call | 0x52db1c | 12 |
| expr_25 | ExprNode | None (ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_26 | StmtNode | assignment | 0x52db1c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52db1c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52db24 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x447a0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52db30 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52db34 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52db38 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x52db5c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_40 | StmtNode | assignment | 0x52db5c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52db5c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52db5c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000591, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52db5c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000595, 4), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52db5c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52db5c | 25 |
| expr_51 | ExprNode | (unique, 0x10000591, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52db5c | 26 |
| expr_53 | ExprNode | (unique, 0x10000595, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x52db60 | 27 |
| expr_55 | ExprNode | None (ram, 0x52db80, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x52db64 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000571, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52db64 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52db64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000511, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52db64 | 31 |
| expr_63 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000511, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52db64 | 32 |
| expr_65 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000551, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52db64 | 33 |
| expr_67 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000561, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x52db70 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52db70 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x52db74 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52db74 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52db74 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52db74 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52db74 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52db74 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x52db78 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x52db80 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52db80 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x52db80 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x52db80 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x52db80 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5... | — | — |
| stmt_96 | StmtNode | assignment | 0x52db84 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52db88 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52db90 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x52db94 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52db94 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52db94 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52db94 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x52db94 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52db94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52db94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52db94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | load | 0x52db9c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52db9c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52db9c | 61 |
| expr_123 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52db9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52db9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52db9c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52dba0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52dba4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x52dbac | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x52dbac | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | load | 0x52dbb4 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52dbb4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52dbb4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52dbb4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52dbb4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52dbb4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | store | 0x52dbc4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52dbc4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | load | 0x52dbc8 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52dbc8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52dbc8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52dbc8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52dbc8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52dbc8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | store | 0x52dbd4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x52dbd4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x52dbd8 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52dbd8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x52dbd8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x52dbd8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52dbd8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52dbd8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | store | 0x52dbdc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52dbdc | 92 |
| expr_185 | ExprNode | (unique, 0x10000241, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x52dbe4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x52dbe4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x52dbe4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52dbe4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x52dbe4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52dbe4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52dbec | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_200 | StmtNode | store | 0x52dbf0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52dbf0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x52dbf4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x52dbf4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x52dbf4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x52dbf4 | 105 |
| expr_211 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52dbf4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x52dbf4 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | store | 0x52dbf8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52dbf8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x52dbfc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x52dbfc | 111 |
| expr_223 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52dbfc | 112 |
| expr_225 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x52dbfc | 113 |
| expr_227 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x52dbfc | 114 |
| expr_229 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52dbfc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000319, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | store | 0x52dc00 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x52dc00 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | load | 0x52dc04 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x52dc04 | 119 |
| expr_239 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x52dc04 | 120 |
| expr_241 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x52dc04 | 121 |
| expr_243 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52dc04 | 122 |
| expr_245 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x52dc04 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | store | 0x52dc08 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x52dc08 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_252 | StmtNode | load | 0x52dc0c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x52dc0c | 127 |
| expr_255 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52dc0c | 128 |
| expr_257 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x52dc0c | 129 |
| expr_259 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x52dc0c | 130 |
| expr_261 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x52dc0c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b9, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | store | 0x52dc10 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x52dc10 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | load | 0x52dc18 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x52dc18 | 135 |
| expr_271 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x52dc18 | 136 |
| expr_273 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x52dc18 | 137 |
| expr_275 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x52dc18 | 138 |
| expr_277 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x52dc18 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000409, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | store | 0x52dc1c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x52dc1c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | load | 0x52dc24 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x52dc24 | 143 |
| expr_287 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x52dc24 | 144 |
| expr_289 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x52dc24 | 145 |
| expr_291 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x52dc24 | 146 |
| expr_293 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x52dc24 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000459, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | store | 0x52dc28 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x52dc28 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_300 | StmtNode | load | 0x52dc30 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x52dc30 | 151 |
| expr_303 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x52dc30 | 152 |
| expr_305 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x52dc30 | 153 |
| expr_307 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x52dc30 | 154 |
| expr_309 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x52dc30 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a9, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | store | 0x52dc34 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x52dc34 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | load | 0x52dc3c | 158 |
| expr_317 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x52dc3c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x52dc3c | 160 |
| expr_321 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x52dc3c | 161 |
| expr_323 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x52dc3c | 162 |
| expr_325 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x52dc3c | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e9, 8), (const, 0x32, 8) | — | — |
| stmt_328 | StmtNode | load | 0x52dc44 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x52dc44 | 165 |
| expr_331 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x52dc44 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x52dc48 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x52dc48 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | load | 0x52dc4c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x52dc4c | 170 |
| expr_341 | ExprNode | (unique, 0x10000521, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x52dc4c | 171 |
| expr_343 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000521, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x52dc4c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | call | 0x52dc58 | 173 |
| expr_347 | ExprNode | None (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_348 | StmtNode | assignment | 0x52dc58 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x116, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x52dc58 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x52dc58 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x52dc58 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x116, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x52dc58 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x116, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x52dc58 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x116, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x52dc58 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x116, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x52dc60 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff5c, 2), (const, 0x0, 2) | — | — |
| stmt_364 | StmtNode | branch | 0x52dc60 | 182 |
| expr_365 | ExprNode | None (ram, 0x52dc7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | load | 0x52dc64 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000579, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x52dc64 | 184 |
| expr_369 | ExprNode | (unique, 0x10000509, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x52dc64 | 185 |
| expr_371 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x52dc64 | 186 |
| expr_373 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x52dc64 | 187 |
| expr_375 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000559, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x52dc64 | 188 |
| expr_377 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000569, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x52dc6c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x52dc6c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x52dc70 | 191 |
| expr_383 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x52dc70 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x123, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x52dc70 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x52dc70 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x52dc70 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x123, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x52dc70 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x123, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x52dc70 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x123, 4) | — | — |
| stmt_396 | StmtNode | call | 0x52dc84 | 198 |
| expr_397 | ExprNode | None (ram, 0x330530, 8), (unique, 0x10000599, 8), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x52dc84 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x158, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x52dc84 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x158, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x52dc84 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x158, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x52dc84 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x158, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x52dc84 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x158, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x52dc84 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x158, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x52dc84 | 205 |
| expr_411 | ExprNode | (unique, 0x10000599, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | call | 0x52dc8c | 206 |
| expr_413 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100005a1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x52dc8c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x15b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x52dc8c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x15b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x52dc8c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x52dc8c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x52dc8c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x52dc8c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x52dc8c | 213 |
| expr_427 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x52dc90 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x52dc90 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | return | 0x52dcac | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x52dcac | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52dac8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x52dac8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x52dac8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 3 | 0x52dac8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 4 | 0x52daf8 | (register, 0x4000, 4) = (ram, 0x319d60, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x319d60, 8), (const, 0x1, 4) | inferred |
| 5 | 0x52daf8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x2c, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x2c, 4) | inferred |
| 6 | 0x52daf8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x52db00 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x52db00 | if ((unique, 0x30c00, 1)) goto (ram, 0x52dc74, 1) |  | (ram, 0x52dc74, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x52db08 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 10 | 0x52db08 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x35, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x35, 4) | inferred |
| 11 | 0x52db08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x35, 4) | inferred |
| 12 | 0x52db1c | (ram, 0x31cdc0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 13 | 0x52db1c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x3b, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x3b, 4) | inferred |
| 14 | 0x52db1c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x52db24 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x447a0000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x447a0000, 4) | inferred |
| 16 | 0x52db30 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 17 | 0x52db34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 18 | 0x52db38 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 19 | 0x52db5c | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 20 | 0x52db5c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x64, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x64, 4) | inferred |
| 21 | 0x52db5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | inferred |
| 22 | 0x52db5c | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000591, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000591, 4), (const, 0x64, 4) | inferred |
| 23 | 0x52db5c | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000595, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000595, 4), (const, 0x64, 4) | inferred |
| 24 | 0x52db5c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x64, 4) | inferred |
| 25 | 0x52db5c | (unique, 0x10000591, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000591, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x52db5c | (unique, 0x10000595, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000595, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x52db60 | if ((register, 0x4000, 1)) goto (ram, 0x52db80, 1) |  | (ram, 0x52db80, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x52db64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 29 | 0x52db64 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x52db64 | (unique, 0x10000511, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x52db64 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 32 | 0x52db64 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 33 | 0x52db64 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 34 | 0x52db70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x52db70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 36 | 0x52db74 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x52db74 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x77, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x77, 4) | inferred |
| 38 | 0x52db74 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x77, 4) | inferred |
| 39 | 0x52db74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | inferred |
| 40 | 0x52db74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | inferred |
| 41 | 0x52db74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | inferred |
| 42 | 0x52db78 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x52db80 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x52db80 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 45 | 0x52db80 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 46 | 0x52db80 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 47 | 0x52db80 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x52db84 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x52db88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 50 | 0x52db90 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x52db94 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x52db94 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x98, 4) | inferred |
| 53 | 0x52db94 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x98, 4) | inferred |
| 54 | 0x52db94 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x98, 4) | inferred |
| 55 | 0x52db94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x98, 4) | inferred |
| 56 | 0x52db94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x98, 4) | inferred |
| 57 | 0x52db94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x98, 4) | inferred |
| 58 | 0x52db94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | inferred |
| 59 | 0x52db9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x52db9c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x52db9c | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x52db9c | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 63 | 0x52db9c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 64 | 0x52db9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x18, 8) | inferred |
| 65 | 0x52dba0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 66 | 0x52dba4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 67 | 0x52dbac | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 68 | 0x52dbac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 69 | 0x52dbb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x52dbb4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x52dbb4 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 72 | 0x52dbb4 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 73 | 0x52dbb4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 74 | 0x52dbb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x18, 8) | inferred |
| 75 | 0x52dbc4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 76 | 0x52dbc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 77 | 0x52dbc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x52dbc8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x52dbc8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 80 | 0x52dbc8 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x52dbc8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x52dbc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x18, 8) | inferred |
| 83 | 0x52dbd4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x52dbd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 85 | 0x52dbd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x52dbd8 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x52dbd8 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 88 | 0x52dbd8 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 89 | 0x52dbd8 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 90 | 0x52dbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x18, 8) | inferred |
| 91 | 0x52dbdc | *((unique, 0x10000241, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (stack, 0xfffffffffffff... | exact |
| 92 | 0x52dbdc | (unique, 0x10000241, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x52dbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x52dbe4 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x52dbe4 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 96 | 0x52dbe4 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 97 | 0x52dbe4 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 98 | 0x52dbe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x18, 8) | inferred |
| 99 | 0x52dbec | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 100 | 0x52dbf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 101 | 0x52dbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 102 | 0x52dbf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x52dbf4 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x52dbf4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 105 | 0x52dbf4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x52dbf4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 107 | 0x52dbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 108 | 0x52dbf8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x52dbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x52dbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x52dbfc | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x52dbfc | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 113 | 0x52dbfc | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 114 | 0x52dbfc | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 115 | 0x52dbfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000319, 8), (const, 0x18, 8) | inferred |
| 116 | 0x52dc00 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 117 | 0x52dc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 118 | 0x52dc04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x52dc04 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x52dc04 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 121 | 0x52dc04 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 122 | 0x52dc04 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 123 | 0x52dc04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x18, 8) | inferred |
| 124 | 0x52dc08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 125 | 0x52dc08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 126 | 0x52dc0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x52dc0c | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x52dc0c | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 129 | 0x52dc0c | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 130 | 0x52dc0c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 131 | 0x52dc0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 132 | 0x52dc10 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 133 | 0x52dc10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 134 | 0x52dc18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x52dc18 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x52dc18 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x52dc18 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 138 | 0x52dc18 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 139 | 0x52dc18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8), (const, 0x18, 8) | inferred |
| 140 | 0x52dc1c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 141 | 0x52dc1c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 142 | 0x52dc24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x52dc24 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x52dc24 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 145 | 0x52dc24 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 146 | 0x52dc24 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 147 | 0x52dc24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x18, 8) | inferred |
| 148 | 0x52dc28 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 149 | 0x52dc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 150 | 0x52dc30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x52dc30 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x52dc30 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 153 | 0x52dc30 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 154 | 0x52dc30 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 155 | 0x52dc30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a9, 8), (const, 0x18, 8) | inferred |
| 156 | 0x52dc34 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 157 | 0x52dc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 158 | 0x52dc3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x52dc3c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 160 | 0x52dc3c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x52dc3c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 162 | 0x52dc3c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 163 | 0x52dc3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e9, 8), (const, 0x32, 8) | inferred |
| 164 | 0x52dc44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x52dc44 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 166 | 0x52dc44 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 167 | 0x52dc48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x52dc48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x52dc4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x52dc4c | (unique, 0x10000521, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x52dc4c | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x18, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000521, 8), (const, 0x18, 8) | inferred |
| 172 | 0x52dc4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000531, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0xc, 8) | inferred |
| 173 | 0x52dc58 | (ram, 0x325800, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0x10, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 174 | 0x52dc58 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x116, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x116, 4) | inferred |
| 175 | 0x52dc58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | inferred |
| 176 | 0x52dc58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x116, 4) | inferred |
| 177 | 0x52dc58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x116, 4) | inferred |
| 178 | 0x52dc58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x116, 4) | inferred |
| 179 | 0x52dc58 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x116, 4) | inferred |
| 180 | 0x52dc58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x116, 4) | inferred |
| 181 | 0x52dc60 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff5c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff5c, 2), (const, 0x0, 2) | inferred |
| 182 | 0x52dc60 | if ((unique, 0x31500, 1)) goto (ram, 0x52dc7c, 1) |  | (ram, 0x52dc7c, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x52dc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000579, 8) | exact |
| 184 | 0x52dc64 | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x52dc64 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 186 | 0x52dc64 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 187 | 0x52dc64 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 188 | 0x52dc64 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 189 | 0x52dc6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x52dc6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x52dc70 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x52dc70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x123, 4) | inferred |
| 193 | 0x52dc70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x123, 4) | inferred |
| 194 | 0x52dc70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | inferred |
| 195 | 0x52dc70 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x123, 4) | inferred |
| 196 | 0x52dc70 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x123, 4) | inferred |
| 197 | 0x52dc70 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x123, 4) | inferred |
| 198 | 0x52dc84 | (ram, 0x330530, 8)((unique, 0x10000599, 8), (const, 0x1, 1)) |  | (ram, 0x330530, 8), (unique, 0x10000599, 8), (const, 0x1, 1) | inferred |
| 199 | 0x52dc84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x158, 4) | inferred |
| 200 | 0x52dc84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x158, 4) | inferred |
| 201 | 0x52dc84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x158, 4) | inferred |
| 202 | 0x52dc84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x158, 4) | inferred |
| 203 | 0x52dc84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x158, 4) | inferred |
| 204 | 0x52dc84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x158, 4) | inferred |
| 205 | 0x52dc84 | (unique, 0x10000599, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000599, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 206 | 0x52dc8c | (ram, 0x32b1e0, 8)((unique, 0x100005a1, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100005a1, 8) | inferred |
| 207 | 0x52dc8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15b, 4) | inferred |
| 208 | 0x52dc8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15b, 4) | inferred |
| 209 | 0x52dc8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | inferred |
| 210 | 0x52dc8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15b, 4) | inferred |
| 211 | 0x52dc8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15b, 4) | inferred |
| 212 | 0x52dc8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15b, 4) | inferred |
| 213 | 0x52dc8c | (unique, 0x100005a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x52dc90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x52dc90 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x52dcac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x52dcac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52dac8\n0x52db00"]
    BB1["Block 1\n0x52db04\n0x52db60"]
    BB2["Block 2\n0x52db64\n0x52db7c"]
    BB3["Block 3\n0x52db80\n0x52dc60"]
    BB4["Block 4\n0x52dc7c\n0x52dcac"]
    BB5["Block 5\n0x52dc64\n0x52dc70"]
    BB6["Block 6\n0x52dc74\n0x52dcac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dac8 | 0x52db00 | 0 | 2 |
| 1 | 0x52db04 | 0x52db60 | 1 | 2 |
| 2 | 0x52db64 | 0x52db7c | 1 | 1 |
| 3 | 0x52db80 | 0x52dc60 | 2 | 2 |
| 4 | 0x52dc7c | 0x52dcac | 1 | 0 |
| 5 | 0x52dc64 | 0x52dc70 | 1 | 1 |
| 6 | 0x52dc74 | 0x52dcac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x52dac8\n0x52db03"]
    BB1["Block 1\n0x52db04\n0x52db63"]
    BB2["Block 2\n0x52db64\n0x52db7f"]
    BB3["Block 3\n0x52db80\n0x52dc63"]
    BB4["Block 4\n0x52dc64\n0x52dc73"]
    BB5["Block 5\n0x52dc74\n0x52dc7b"]
    BB6["Block 6\n0x52dc7c\n0x52dc8f"]
    BB7["Block 7\n0x52dc90\n0x52dcaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52dac8 | 0x52db03 | 15 |
| 1 | 0x52db04 | 0x52db63 | 24 |
| 2 | 0x52db64 | 0x52db7f | 7 |
| 3 | 0x52db80 | 0x52dc63 | 57 |
| 4 | 0x52dc64 | 0x52dc73 | 4 |
| 5 | 0x52dc74 | 0x52dc7b | 2 |
| 6 | 0x52dc7c | 0x52dc8f | 5 |
| 7 | 0x52dc90 | 0x52dcaf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | DirectionPoint | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | this | CSetPiece * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319d60, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToGenerateCopCar["TryToGenerateCopCar"]
    Update_caller["Update"]
    Update_caller --> TryToGenerateCopCar
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    TryToGenerateCopCar -->|"call"| GetDefaultCopCarModel_callee
    operator_new_callee["operator_new"]
    TryToGenerateCopCar -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    TryToGenerateCopCar -->|"call"| CAutomobile_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TryToGenerateCopCar -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    TryToGenerateCopCar --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    TryToGenerateCopCar -->|"call"| Normalise_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    TryToGenerateCopCar -->|"call"| FindObjectsKindaColliding_callee
    None_callee[""]
    TryToGenerateCopCar --->|"indirect"| None_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    TryToGenerateCopCar -->|"call"| ChangeLawEnforcerState_callee
    Add_callee["Add"]
    TryToGenerateCopCar -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSetPiece` | `0x52cddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCopCarModel` | `CStreaming` | `0x319d60` | `0x52daf8` | No | Yes | GetDefaultCopCarModel |
| `operator_new` | `CVehicle` | `0x329490` | `0x52db08` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x52db1c` | No | Yes | CAutomobile |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x52db5c` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52db74` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x52db94` | No | Yes | Normalise |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x52dc58` | No | Yes | FindObjectsKindaColliding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52dc70` | Yes | No |  |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x52dc84` | No | Yes | ChangeLawEnforcerState |
| `Add` | `CWorld` | `0x32b1e0` | `0x52dc8c` | No | Yes | Add |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731a0` | — | — | INDIRECTION | No | Yes |
| `0x8bad88` | — | — | DATA | No | Yes |
| `0x52cf50` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cf9c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d7d4` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d9e0` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d6b0` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d8bc` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSetPiece`

```mermaid
classDiagram
    class CSetPiece {
        UInt32 LastActivationTime
        Int16 iActivationAreaMinX
        Int16 iActivationAreaMinY
        Int16 iActivationAreaMaxX
        Int16 iActivationAreaMaxY
        Update()
        TryToGenerateCopCar()
        TryToGenerateCopPed()
    }
    note "No inheritance relations found"
```

