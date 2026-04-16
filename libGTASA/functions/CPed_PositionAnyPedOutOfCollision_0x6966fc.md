# Function: `PositionAnyPedOutOfCollision`

> **Qualified Name:** `CPed::PositionAnyPedOutOfCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6966fc` |
| **Signature** | `bool PositionAnyPedOutOfCollision(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x6966fc` .. `0x69699b` |

## Function Metadata

**Comment:**

Ped.cpp:1365
DWARF DIE: d504f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PositionAnyPedOutOfCollision(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6966fc
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool PositionAnyPedOutOfCollision(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: GetColModel @ 0x324040 | CEntity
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1365
   DWARF DIE: d504f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PositionAnyPedOutOfCollision(CPed * this) */

bool __thiscall CPed::PositionAnyPedOutOfCollision(CPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVector Coors;
  CVector Coors_00;
  bool bVar3;
  CEntity *pCVar4;
  CColModel *pCVar5;
  CMatrix *pCVar6;
  CEntity *this_00;
  int iVar7;
  int iVar8;
  bool bVar9;
  RwReal unaff_w25;
  RwReal unaff_w26;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float unaff_s11;
  RwReal local_a8;
  RwReal local_a4;
  CVector local_a0;
  RwReal local_88;
  
                    /* Unresolved local var: int fBestDistanceCar@[???]
                       Unresolved local var: int fBestDistance@[???]
                       Unresolved local var: int nSteps@[???]
                       Unresolved local var: bool bFoundCar@[???]
                       Unresolved local var: bool bFound@[???]
                       Unresolved local var: float fAmount@[???]
                       Unresolved local var: CEntity * pCar@[???]
                       Unresolved local var: CVector vecPosition@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector vecOldPosition@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: CVector vecBestPosition@[???]
                       Unresolved local var: CVector vecBestPositionCar@[???] */
  bVar3 = false;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = pCVar1;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  bVar9 = false;
  this_00 = (CEntity *)0x0;
  local_a0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + -3.5;
  local_a8 = (pCVar2->m_translate).super_RwV3d.z;
  iVar7 = 0;
  iVar10 = 999;
  iVar8 = 999;
  local_a4 = local_a8;
  local_a0.super_RwV3d.z = local_a8;
  local_88 = local_a8;
  while( true ) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = pCVar1;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    iVar11 = 0xf;
    local_a0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + -3.5;
    do {
      CPedPlacement::FindZCoorForPed(&local_a0);
      Coors_00.super_RwV3d.y = local_a0.super_RwV3d.y;
      Coors_00.super_RwV3d.x = local_a0.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      Coors_00.super_RwV3d.z = local_a0.super_RwV3d.z;
      pCVar4 = CWorld::TestSphereAgainstWorld
                         (Coors_00,0.6,(CEntity *)this,true,false,false,true,false,false);
      if (pCVar4 == (CEntity *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int x@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        Coors.super_RwV3d.y = local_a0.super_RwV3d.y;
        Coors.super_RwV3d.x = local_a0.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        Coors.super_RwV3d.z = local_a0.super_RwV3d.z;
        pCVar2 = pCVar1;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
        fVar13 = local_a0.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        fVar12 = local_a0.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar14 = local_a0.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
        fVar12 = fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14;
        this_00 = CWorld::TestSphereAgainstWorld
                            (Coors,0.6,(CEntity *)this,false,true,false,false,false,false);
        if (this_00 == (CEntity *)0x0) {
          this_00 = (CEntity *)0x0;
          if (fVar12 < (float)iVar10) {
            iVar10 = (int)fVar12;
            local_a4 = local_a0.super_RwV3d.x;
            local_88 = local_a0.super_RwV3d.y;
            local_a8 = local_a0.super_RwV3d.z;
            bVar3 = true;
          }
        }
        else if (fVar12 < (float)iVar8) {
          iVar8 = (int)fVar12;
          bVar9 = true;
          unaff_w26 = local_a0.super_RwV3d.x;
          unaff_w25 = local_a0.super_RwV3d.y;
          unaff_s11 = local_a0.super_RwV3d.z;
        }
      }
      iVar11 = iVar11 + -1;
      local_a0.super_RwV3d.x = local_a0.super_RwV3d.x + 0.5;
    } while (iVar11 != 0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int y@[???] */
    iVar7 = iVar7 + 1;
    local_a0.super_RwV3d.y = local_a0.super_RwV3d.y + 0.5;
    if (iVar7 == 0xf) break;
    pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  }
  if (bVar9 || bVar3) {
    if (bVar3) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = local_a4;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = local_88;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = local_a8;
      }
      else {
        pCVar6->tx = local_a4;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_88;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_a8;
      }
    }
    else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector bBoxVMax@[???] */
      pCVar5 = CEntity::GetColModel(this_00);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar12 = unaff_s11 + (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = unaff_w26;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = unaff_w25;
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = fVar12;
      }
      else {
        pCVar6->tx = unaff_w26;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = unaff_w25;
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar12;
      }
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69672c` | **COPY** | `(unique, 0x100000f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x696730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x696730` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x696730` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x696730` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x696730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x696734` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x696734` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x696734` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x696734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x696740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x696744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x696748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x696748` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f4, 8), (unique, 0x100006fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x696748` | **COPY** | `(unique, 0x100006f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x696748` | **COPY** | `(unique, 0x100006fc, 8)` | `(unique, 0x10000734, 8)` | Direct copy/assignment of a value |
| 16 | `0x696748` | **CAST** | `(unique, 0x10000734, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x69674c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x69674c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69674c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69674c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x696754` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x696758` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x69675c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0600000, 4)` | Floating-point addition |
| 24 | `0x696764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x696764` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x696764` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x696764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x696768` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x69676c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| 30 | `0x696778` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| 31 | `0x696788` | **BRANCH** | `` | `(ram, 0x6967a8, 1)` | Unconditional jump to target address |
| 32 | `0x696788` | **COPY** | `(unique, 0x10000704, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x696788` | **COPY** | `(unique, 0x10000708, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x696788` | **COPY** | `(unique, 0x1000070c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 35 | `0x696790` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x696794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 37 | `0x696798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 38 | `0x6967a0` | **CBRANCH** | `` | `(ram, 0x6968d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6967a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6967a4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6967a4` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6967a4` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6967a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6967a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6967a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000704, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6967a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6967a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000708, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6967a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000070c, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6967a8` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6967a8` | **MULTIEQUAL** | `(unique, 0x100000f7, 1)` | `(unique, 0x100000f9, 1), (unique, 0x100000f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6967a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6967ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6967b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6967b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006e4, 8), (unique, 0x100006ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6967b0` | **COPY** | `(unique, 0x100006e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x6967b0` | **COPY** | `(unique, 0x100006ec, 8)` | `(unique, 0x1000073c, 8)` | Direct copy/assignment of a value |
| 65 | `0x6967b0` | **CAST** | `(unique, 0x1000073c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x6967b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8)` | Load value from memory address |
| 67 | `0x6967b4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6967b4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6967b4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6967b8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 71 | `0x6967bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0600000, 4)` | Floating-point addition |
| 72 | `0x6967c4` | **BRANCH** | `` | `(ram, 0x696884, 1)` | Unconditional jump to target address |
| 73 | `0x6967c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6967c8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6967c8` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6967c8` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6967c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6967d0` | **PIECE** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000009e, 4), (unique, 0x1000009a, 4)` | Concatenate two values into a larger one |
| 79 | `0x6967d0` | **PIECE** | `(unique, 0x1000009a, 12)` | `(unique, 0x100000a2, 4), (unique, 0x1000009a, 8)` | Concatenate two values into a larger one |
| 80 | `0x6967d0` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 81 | `0x6967d0` | **COPY** | `(unique, 0x1000009e, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 82 | `0x6967d0` | **COPY** | `(unique, 0x1000009a, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 83 | `0x6967d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6967dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6967e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6967e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d4, 8), (unique, 0x100006dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6967e0` | **COPY** | `(unique, 0x100006d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6967e0` | **COPY** | `(unique, 0x100006dc, 8)` | `(unique, 0x1000074c, 8)` | Direct copy/assignment of a value |
| 89 | `0x6967e0` | **CAST** | `(unique, 0x1000074c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x6967e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 91 | `0x6967e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x6967e4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6967e4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6967e4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6967e4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6967e4` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6967e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6967e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x6967e8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6967e8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6967e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6967f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 103 | `0x6967f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 104 | `0x6967fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x696800` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x696804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x696804` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x696808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 109 | `0x696808` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x696820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x1000009a, 12), (const, 0x3f19999a, 4),...` | Direct function call |
| 111 | `0x696820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x696820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x696820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x696820` | **CAST** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x696828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x696828` | **CBRANCH** | `` | `(ram, 0x69684c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x69682c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 118 | `0x696830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 119 | `0x696834` | **CBRANCH** | `` | `(ram, 0x6968bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x696834` | **COPY** | `(unique, 0x10000714, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 121 | `0x696834` | **COPY** | `(unique, 0x10000720, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 122 | `0x696834` | **COPY** | `(unique, 0x1000072c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 123 | `0x696840` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 124 | `0x696844` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 125 | `0x696848` | **BRANCH** | `` | `(ram, 0x6968bc, 1)` | Unconditional jump to target address |
| 126 | `0x696848` | **COPY** | `(unique, 0x10000718, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 127 | `0x696848` | **COPY** | `(unique, 0x10000724, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 128 | `0x696848` | **COPY** | `(unique, 0x10000730, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 129 | `0x69684c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 130 | `0x696850` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x696854` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 132 | `0x696858` | **CBRANCH** | `` | `(ram, 0x6968bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x696860` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 134 | `0x696864` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 135 | `0x69686c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 136 | `0x696874` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 137 | `0x69687c` | **COPY** | `(unique, 0x100000fa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x696880` | **BRANCH** | `` | `(ram, 0x6968bc, 1)` | Unconditional jump to target address |
| 139 | `0x696884` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x696884` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x696884` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x696884` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x696884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x696884` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x696884` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x696884` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x696884` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x696884` | **MULTIEQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000f7, 1), (unique, 0x100000f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x696884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x696888` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 156 | `0x696888` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x696888` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x696888` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x696890` | **PIECE** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000b2, 4), (unique, 0x100000ae, 4)` | Concatenate two values into a larger one |
| 160 | `0x696890` | **PIECE** | `(unique, 0x100000ae, 12)` | `(unique, 0x100000b6, 4), (unique, 0x100000ae, 8)` | Concatenate two values into a larger one |
| 161 | `0x696890` | **COPY** | `(unique, 0x100000b6, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 162 | `0x696890` | **COPY** | `(unique, 0x100000b2, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 163 | `0x696890` | **COPY** | `(unique, 0x100000ae, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 164 | `0x6968b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x100000ae, 12), (const, 0x3f19999a, 4),...` | Direct function call |
| 165 | `0x6968b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6968b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6968b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6968b4` | **CAST** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x6968b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x6968b8` | **CBRANCH** | `` | `(ram, 0x6967c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6968b8` | **COPY** | `(unique, 0x10000710, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 172 | `0x6968b8` | **COPY** | `(unique, 0x1000071c, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 173 | `0x6968b8` | **COPY** | `(unique, 0x10000728, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 174 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000710, 4), (unique, 0x10000714, 4), (unique, 0x10000718...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000071c, 4), (unique, 0x10000720, 4), (unique, 0x10000724...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000728, 4), (unique, 0x1000072c, 4), (unique, 0x10000730...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6968bc` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6968bc` | **MULTIEQUAL** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (unique, 0x100000fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6968c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 189 | `0x6968c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 190 | `0x6968cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x6968cc` | **CBRANCH** | `` | `(ram, 0x696884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6968dc` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 1), (unique, 0x100000f6, 1)` | Boolean OR |
| 193 | `0x6968dc` | **CBRANCH** | `` | `(ram, 0x696910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6968e0` | **CBRANCH** | `` | `(ram, 0x696918, 1), (unique, 0x100000f6, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6968e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6968e4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6968e4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6968e4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6968e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6968e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x6968e8` | **CBRANCH** | `` | `(ram, 0x696948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6968f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 203 | `0x6968f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6968f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x6968f4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6968f4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6968f4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6968f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6968fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 210 | `0x6968fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x696900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x696900` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x696900` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x696900` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x696900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x696908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 217 | `0x696908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x69690c` | **BRANCH** | `` | `(ram, 0x69696c, 1)` | Unconditional jump to target address |
| 219 | `0x696910` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x696914` | **BRANCH** | `` | `(ram, 0x696970, 1)` | Unconditional jump to target address |
| 221 | `0x69691c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 222 | `0x69691c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x69691c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x69691c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x696920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x696920` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x696920` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x696920` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000037c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x696920` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x696920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x696924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x696924` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x696924` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x696924` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x696924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x696928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 237 | `0x69692c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x69692c` | **CBRANCH** | `` | `(ram, 0x696964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x696930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 240 | `0x696930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x696934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x696934` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x696934` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x696934` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x696934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x696938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 247 | `0x696938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x69693c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x69693c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x69693c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x69693c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x69693c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x696940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x696940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x696944` | **BRANCH** | `` | `(ram, 0x69696c, 1)` | Unconditional jump to target address |
| 256 | `0x69694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 257 | `0x69694c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x69694c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x69694c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x69694c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x69694c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x69694c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x69694c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000514, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x696954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 265 | `0x696954` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x696954` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x696954` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x696954` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x10000524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x696954` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x696954` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x696954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000674, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x69695c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 273 | `0x69695c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x69695c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x69695c` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x69695c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x69695c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x69695c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x69695c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000684, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x696960` | **BRANCH** | `` | `(ram, 0x69696c, 1)` | Unconditional jump to target address |
| 281 | `0x696964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 282 | `0x696964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 283 | `0x696964` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x696964` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x696964` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x696964` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x696964` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x696964` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x696964` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x696964` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x696964` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x696964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000054c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x696964` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x1000055c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x696964` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x696964` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x696964` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000694, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x696968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 298 | `0x696968` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x696968` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x696968` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x696968` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000056c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x696968` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x696968` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x10000664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x696968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x69696c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 306 | `0x696970` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x696998` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 308 | `0x696998` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (unique, 0x1000009a, 12) | ? | — | 536 | 1555 | 1019 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 710 | 1812 | 1102 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 709 | 1817 | 1108 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 705 | 1824 | 1119 |
| pCVar2 | (unique, 0x100006d4, 8) | ? | — | 705 | 1998 | 1293 |
| pCVar2 | (unique, 0x100006dc, 8) | ? | — | 705 | 1999 | 1294 |
| pCVar2 | (unique, 0x100006e4, 8) | ? | — | 709 | 2000 | 1291 |
| pCVar2 | (unique, 0x100006ec, 8) | ? | — | 709 | 2001 | 1292 |
| pCVar2 | (unique, 0x100006f4, 8) | ? | — | 710 | 2002 | 1292 |
| pCVar2 | (unique, 0x100006fc, 8) | ? | — | 710 | 2003 | 1293 |
| bVar3 | (unique, 0x100000f6, 1) | ? | — | 278 | 1804 | 1526 |
| bVar3 | (unique, 0x100000f7, 1) | ? | — | 1800 | 1804 | 4 |
| bVar3 | (unique, 0x100000f9, 1) | ? | — | 1800 | 1802 | 2 |
| bVar3 | (unique, 0x100000fa, 1) | ? | — | 1799 | 1803 | 4 |
| bVar3 | (unique, 0x100000fb, 1) | ? | — | 1799 | 1804 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 836 | 1785 | 949 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1783 | 1785 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1784 | 1785 | 1 |
| Coors_00 | (unique, 0x100000ae, 12) | ? | — | 217 | 1557 | 1340 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1950 | 2002 | 52 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 540 | 1492 | 952 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 1491 | 1494 | 3 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 1491 | 1494 | 3 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 573 | 1492 | 919 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 1494 | 1495 | 1 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 247 | 1470 | 1223 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 247 | 1470 | 1223 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1469 | 1470 | 1 |
| unaff_w25 | (unique, 0x1000071c, 4) | ? | — | 1768 | 2010 | 242 |
| unaff_w25 | (unique, 0x10000720, 4) | ? | — | 1768 | 2011 | 243 |
| unaff_w25 | (unique, 0x10000724, 4) | ? | — | 1768 | 2012 | 244 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 1769 | 1770 | 1 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 1769 | 1769 | 0 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 420 | 1770 | 1350 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 1768 | 2011 | 243 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 1787 | 1791 | 4 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 1787 | 1789 | 2 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 278 | 1791 | 1513 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 1786 | 1791 | 5 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 1786 | 1790 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 399 | 1836 | 1437 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 217 | 218 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 536 | 956 | 420 |
| this_00 | (register, 0x40a0, 8) | ? | — | 399 | 958 | 559 |
| this_00 | (register, 0x40a0, 8) | ? | — | 956 | 957 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 582 | 956 | 374 |
| this_00 | (register, 0x40a0, 8) | ? | — | 957 | 958 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 108 | 958 | 850 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 149 | 1816 | 1667 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 59 | 1809 | 1750 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 270 | 927 | 657 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 438 | 1820 | 1382 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 407 | 1840 | 1433 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 287 | 1829 | 1542 |
| local_a4 | (unique, 0x10000704, 4) | ? | — | 1553 | 2004 | 451 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1552 | 1553 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 603 | 1551 | 948 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1551 | 1552 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 294 | 1553 | 1259 |
| local_a0 | (unique, 0x10000708, 4) | ? | — | 1584 | 2005 | 421 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1583 | 1584 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 613 | 2015 | 1402 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1576 | 1583 | 7 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1576 | 1995 | 419 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 515 | 1992 | 1477 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1579 | 1584 | 5 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1579 | 1579 | 0 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 117 | 2006 | 1889 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1543 | 1544 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 613 | 1542 | 929 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1542 | 1543 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 308 | 1544 | 1236 |
| local_88 | (unique, 0x1000070c, 4) | ? | — | 1602 | 2006 | 404 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1601 | 1602 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 608 | 1600 | 992 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1600 | 1601 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 301 | 1602 | 1301 |
| this | (register, 0x4000, 8) | ? | — | 1805 | 2020 | 215 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 515 | 522 | 7 |
| fVar13 | (register, 0x5080, 4) | ? | — | 500 | 510 | 10 |
| unaff_s11 | (unique, 0x10000728, 4) | ? | — | 1772 | 2013 | 241 |
| unaff_s11 | (unique, 0x1000072c, 4) | ? | — | 1772 | 2014 | 242 |
| unaff_s11 | (unique, 0x10000730, 4) | ? | — | 1772 | 2015 | 243 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1773 | 1774 | 1 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1773 | 1773 | 0 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 408 | 1774 | 1366 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1772 | 2014 | 242 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 577 | 1503 | 926 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 1502 | 1505 | 3 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 1502 | 1505 | 3 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 600 | 1503 | 903 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 1505 | 1506 | 1 |
| unaff_w26 | (unique, 0x10000710, 4) | ? | — | 1764 | 2007 | 243 |
| unaff_w26 | (unique, 0x10000714, 4) | ? | — | 1764 | 2008 | 244 |
| unaff_w26 | (unique, 0x10000718, 4) | ? | — | 1764 | 2009 | 245 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1765 | 1766 | 1 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1765 | 1765 | 0 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 416 | 1766 | 1350 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1764 | 2008 | 244 |
| fVar12 | (register, 0x5000, 4) | ? | — | 408 | 433 | 25 |
| fVar12 | (register, 0x5060, 4) | ? | — | 505 | 520 | 15 |
| fVar12 | (register, 0x5180, 4) | ? | — | 523 | 1508 | 985 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 226 | 1476 | 1250 |
| iVar11 | (register, 0x40e0, 4) | ? | — | 226 | 1476 | 1250 |
| iVar11 | (register, 0x40e0, 4) | ? | — | 1475 | 1476 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x696748 | PTRSUB@0x69674c, PTRSUB@0x696764 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6967b0 | PTRSUB@0x6967b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6967e0 | PTRSUB@0x6967e4, PTRSUB@0x6967e4, PTRSUB@0x6967e8 |
| bVar3 | (unique, 0x100000f6, 1) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, BOOL_OR@0x6968dc, CBRANCH@0x6968e0 |
| bVar3 | (unique, 0x100000f7, 1) | 0x6967a8 | MULTIEQUAL@0x696884 |
| bVar3 | (unique, 0x100000fb, 1) | 0x696884 | MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| bVar3 | (register, 0x4000, 1) | 0x696970 | COPY@0x696998 |
| iVar8 | (register, 0x40b8, 4) | 0x696884 | INT2FLOAT@0x69682c, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULT... |
| iVar8 | (register, 0x40b8, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| iVar8 | (register, 0x40b8, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884 |
| iVar7 | (register, 0x40a8, 4) | 0x6967a8 | INT_ADD@0x696790 |
| unaff_w25 | (register, 0x40c8, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| unaff_w25 | (register, 0x40c8, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, STORE@0x696964, STORE@0x696938 |
| unaff_w25 | (register, 0x40c8, 4) | 0x696884 | COPY@0x6968b8, COPY@0x696834, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| bVar9 | (register, 0x40c0, 1) | 0x6967a8 | MULTIEQUAL@0x696884 |
| bVar9 | (register, 0x40c0, 1) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, BOOL_OR@0x6968dc |
| bVar9 | (register, 0x40c0, 1) | 0x696884 | MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| this_00 | (register, 0x40a0, 8) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, CALL@0x69691c |
| this_00 | (register, 0x40a0, 8) | 0x696884 | MULTIEQUAL@0x6968bc |
| this_00 | (register, 0x40a0, 8) | 0x6967a8 | MULTIEQUAL@0x696884 |
| pCVar6 | (register, 0x4040, 8) | 0x6967a8 | PTRSUB@0x6967a8, INT_NOTEQUAL@0x6967ac |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x696884 | MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, STORE@0x69694c, STORE@0x6968f0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x696884 | INDIRECT@0x696888 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, INDIRECT@0x69691c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x696884 | MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, STORE@0x69695c, STORE@0x696908 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x696884 | MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, STORE@0x696954, STORE@0x6968fc |
| unaff_s11 | (register, 0x5160, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| unaff_s11 | (register, 0x5160, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, FLOAT_ADD@0x696928 |
| unaff_s11 | (register, 0x5160, 4) | 0x696884 | COPY@0x6968b8, COPY@0x696834, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| iVar10 | (register, 0x40d8, 4) | 0x696884 | INT2FLOAT@0x69684c, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc, MULT... |
| iVar10 | (register, 0x40d8, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| iVar10 | (register, 0x40d8, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884 |
| unaff_w26 | (register, 0x40d0, 4) | 0x6967a8 | MULTIEQUAL@0x696884 |
| unaff_w26 | (register, 0x40d0, 4) | 0x6968bc | MULTIEQUAL@0x6967a8, MULTIEQUAL@0x696884, STORE@0x696964, STORE@0x696930 |
| unaff_w26 | (register, 0x40d0, 4) | 0x696884 | COPY@0x6968b8, COPY@0x696834, MULTIEQUAL@0x6968bc, MULTIEQUAL@0x6968bc |
| iVar11 | (register, 0x40e0, 4) | 0x696884 | INT_ADD@0x6968c0 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 317

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6966fc | — |
| block_1 | BlockNode | B1 | 0x696748 | — |
| block_2 | BlockNode | B2 | 0x696748 | — |
| block_3 | BlockNode | B3 | 0x6967a8 | — |
| block_4 | BlockNode | B4 | 0x6967b0 | — |
| block_5 | BlockNode | B5 | 0x6967b0 | — |
| block_6 | BlockNode | B6 | 0x696884 | — |
| block_7 | BlockNode | B7 | 0x6967c8 | — |
| block_8 | BlockNode | B8 | 0x6967e0 | — |
| block_9 | BlockNode | B9 | 0x6967e0 | — |
| block_10 | BlockNode | B10 | 0x69684c | — |
| block_11 | BlockNode | B11 | 0x69685c | — |
| block_12 | BlockNode | B12 | 0x69682c | — |
| block_13 | BlockNode | B13 | 0x696838 | — |
| block_14 | BlockNode | B14 | 0x6968bc | — |
| block_15 | BlockNode | B15 | 0x69678c | — |
| block_16 | BlockNode | B16 | 0x6968d4 | — |
| block_17 | BlockNode | B17 | 0x696910 | — |
| block_18 | BlockNode | B18 | 0x6968e0 | — |
| block_19 | BlockNode | B19 | 0x696918 | — |
| block_20 | BlockNode | B20 | 0x696964 | — |
| block_21 | BlockNode | B21 | 0x696930 | — |
| block_22 | BlockNode | B22 | 0x6968e4 | — |
| block_23 | BlockNode | B23 | 0x696948 | — |
| block_24 | BlockNode | B24 | 0x6968ec | — |
| block_25 | BlockNode | B25 | 0x69696c | — |
| block_26 | BlockNode | B26 | 0x696970 | — |
| block_27 | BlockNode | B27 | 0x6967a4 | — |
| stmt_0 | StmtNode | assignment | 0x69672c | 0 |
| expr_1 | ExprNode | (unique, 0x100000f9, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x696730 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x696730 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x696730 | 3 |
| expr_7 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x696730 | 4 |
| expr_9 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x696730 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042c, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x696734 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x696734 | 7 |
| expr_15 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x696734 | 8 |
| expr_17 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x696734 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x696740 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x696744 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x696748 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x696748 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006f4, 8), (unique, 0x100006fc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x696748 | 14 |
| expr_29 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x696748 | 15 |
| expr_31 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x10000734, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x696748 | 16 |
| expr_33 | ExprNode | (unique, 0x10000734, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x69674c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69674c | 18 |
| expr_37 | ExprNode | (unique, 0x10000124, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69674c | 19 |
| expr_39 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69674c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x696754 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x696758 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69675c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0600000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x696764 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x696764 | 25 |
| expr_51 | ExprNode | (unique, 0x10000134, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x696764 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x696764 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ec, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x696768 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69676c | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 4) (const, 0x3e7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x696778 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (const, 0x3e7, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x696788 | 31 |
| expr_63 | ExprNode | None (ram, 0x6967a8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x696788 | 32 |
| expr_65 | ExprNode | (unique, 0x10000704, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x696788 | 33 |
| expr_67 | ExprNode | (unique, 0x10000708, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x696788 | 34 |
| expr_69 | ExprNode | (unique, 0x1000070c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x696790 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x696794 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x696798 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6967a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6968d4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6967a4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6967a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6967a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6967a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6967a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045c, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6967a8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6967a8 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6967a8 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6967a8 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6967a8 | 48 |
| expr_97 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6967a8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6967a8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000704, 4), (stack, 0xfffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6967a8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6967a8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x10000708, 4), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6967a8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000070c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6967a8 | 54 |
| expr_109 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6967a8 | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6967a8 | 56 |
| expr_113 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6967a8 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (register, 0x40c0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6967a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x100000f9, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6967a8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6967ac | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6967b0 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6967b0 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006e4, 8), (unique, 0x100006ec, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6967b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6967b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x1000073c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6967b0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6967b4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000046c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6967b4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6967b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6967b4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6967b8 | 70 |
| expr_141 | ExprNode | (register, 0x40e0, 4) (const, 0xf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6967bc | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0600000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6967c4 | 72 |
| expr_145 | ExprNode | None (ram, 0x696884, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6967c8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6967c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6967c8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6967c8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6967c8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000474, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6967d0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000009e, 4), (unique, 0x1000009a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6967d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009a, 12) (unique, 0x100000a2, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6967d0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a2, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6967d0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000009e, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6967d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000009a, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6967d8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6967dc | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6967e0 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6967e0 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006d4, 8), (unique, 0x100006dc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6967e0 | 87 |
| expr_175 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6967e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x1000074c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6967e0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6967e4 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000484, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6967e4 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6967e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6967e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000184, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6967e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6967e4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6967e4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6967e4 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6967e8 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6967e8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000194, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6967e8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6967e8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6967f4 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff64, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6967f8 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff60, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6967fc | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x696800 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff68, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x696804 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x696804 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x696808 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x696808 | 109 |
| expr_219 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | call | 0x696820 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x1000009a, 12), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x696820 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x218, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x696820 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x218, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x696820 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x218, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x696820 | 114 |
| expr_229 | ExprNode | (unique, 0x10000754, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x696828 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x696828 | 116 |
| expr_233 | ExprNode | None (ram, 0x69684c, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x69682c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x696830 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x696834 | 119 |
| expr_239 | ExprNode | None (ram, 0x6968bc, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x696834 | 120 |
| expr_241 | ExprNode | (unique, 0x10000714, 4) (register, 0x40d0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x696834 | 121 |
| expr_243 | ExprNode | (unique, 0x10000720, 4) (register, 0x40c8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x696834 | 122 |
| expr_245 | ExprNode | (unique, 0x1000072c, 4) (register, 0x5160, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x696840 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 4) (register, 0x5180, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x696844 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 1) (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x696848 | 125 |
| expr_251 | ExprNode | None (ram, 0x6968bc, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x696848 | 126 |
| expr_253 | ExprNode | (unique, 0x10000718, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x696848 | 127 |
| expr_255 | ExprNode | (unique, 0x10000724, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x696848 | 128 |
| expr_257 | ExprNode | (unique, 0x10000730, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69684c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x40d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x696850 | 130 |
| expr_261 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x696854 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x696858 | 132 |
| expr_265 | ExprNode | None (ram, 0x6968bc, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x696860 | 133 |
| expr_267 | ExprNode | (register, 0x40d8, 4) (register, 0x5180, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x696864 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69686c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x696874 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69687c | 137 |
| expr_275 | ExprNode | (unique, 0x100000fa, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x696880 | 138 |
| expr_277 | ExprNode | None (ram, 0x6968bc, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x696884 | 139 |
| expr_279 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x696884 | 140 |
| expr_281 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x696884 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x696884 | 142 |
| expr_285 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x696884 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x696884 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x696884 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x696884 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x696884 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x696884 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x696884 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x696884 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x696884 | 151 |
| expr_303 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x696884 | 152 |
| expr_305 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (register, 0x40c0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x696884 | 153 |
| expr_307 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000f7, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x696884 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_310 | StmtNode | call | 0x696888 | 155 |
| expr_311 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x696888 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x696888 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x696888 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x696890 | 159 |
| expr_319 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000b2, 4), (unique, 0x100000ae, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x696890 | 160 |
| expr_321 | ExprNode | (unique, 0x100000ae, 12) (unique, 0x100000b6, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x696890 | 161 |
| expr_323 | ExprNode | (unique, 0x100000b6, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x696890 | 162 |
| expr_325 | ExprNode | (unique, 0x100000b2, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x696890 | 163 |
| expr_327 | ExprNode | (unique, 0x100000ae, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_328 | StmtNode | call | 0x6968b4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x100000ae, 12), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x6968b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6968b4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6968b4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6968b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000744, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6968b8 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6968b8 | 170 |
| expr_341 | ExprNode | None (ram, 0x6967c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6968b8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000710, 4) (register, 0x40d0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6968b8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000071c, 4) (register, 0x40c8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6968b8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000728, 4) (register, 0x5160, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6968bc | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x6968bc | 175 |
| expr_351 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x6968bc | 176 |
| expr_353 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x6968bc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6968bc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6968bc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6968bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6968bc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6968bc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6968bc | 183 |
| expr_367 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000710, 4), (unique, 0x10000714, 4), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x6968bc | 184 |
| expr_369 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000071c, 4), (unique, 0x10000720, 4), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x6968bc | 185 |
| expr_371 | ExprNode | (register, 0x5160, 4) (unique, 0x10000728, 4), (unique, 0x1000072c, 4), (uniq... | — | — |
| stmt_372 | StmtNode | assignment | 0x6968bc | 186 |
| expr_373 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (register, 0x40c0, 1), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x6968bc | 187 |
| expr_375 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (un... | — | — |
| stmt_376 | StmtNode | assignment | 0x6968c0 | 188 |
| expr_377 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6968c4 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6968cc | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6968cc | 191 |
| expr_383 | ExprNode | None (ram, 0x696884, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6968dc | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (register, 0x40c0, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x6968dc | 193 |
| expr_387 | ExprNode | None (ram, 0x696910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x6968e0 | 194 |
| expr_389 | ExprNode | None (ram, 0x696918, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_390 | StmtNode | load | 0x6968e4 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6968e4 | 196 |
| expr_393 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6968e4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6968e4 | 198 |
| expr_397 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6968e4 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049c, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6968e8 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6968e8 | 201 |
| expr_403 | ExprNode | None (ram, 0x696948, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | store | 0x6968f0 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6968f0 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | load | 0x6968f4 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6968f4 | 205 |
| expr_411 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6968f4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6968f4 | 207 |
| expr_415 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6968f4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ac, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | store | 0x6968fc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6968fc | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_422 | StmtNode | load | 0x696900 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x696900 | 212 |
| expr_425 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x696900 | 213 |
| expr_427 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x696900 | 214 |
| expr_429 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x696900 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bc, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | store | 0x696908 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x696908 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x69690c | 218 |
| expr_437 | ExprNode | None (ram, 0x69696c, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x696910 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x696914 | 220 |
| expr_441 | ExprNode | None (ram, 0x696970, 1) | — | — |
| stmt_442 | StmtNode | call | 0x69691c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x69691c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x18f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x69691c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x18f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x69691c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x18f, 4) | — | — |
| stmt_450 | StmtNode | load | 0x696920 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x696920 | 226 |
| expr_453 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x696920 | 227 |
| expr_455 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x696920 | 228 |
| expr_457 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000037c, 8), (const, 0xc, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x696920 | 229 |
| expr_459 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x696920 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b4, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | load | 0x696924 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x696924 | 232 |
| expr_465 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x696924 | 233 |
| expr_467 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x696924 | 234 |
| expr_469 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x696924 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69672c | (unique, 0x100000f9, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f9, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x696730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x696730 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x696730 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 4 | 0x696730 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 5 | 0x696730 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042c, 8), (const, 0x18, 8) | inferred |
| 6 | 0x696734 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x696734 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x696734 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 9 | 0x696734 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x696740 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x696744 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x696748 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x696748 | (unique, 0x3b500, 8) = phi((unique, 0x100006f4, 8), (unique, 0x100006fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006f4, 8), (unique, 0x100006fc, 8) | inferred |
| 14 | 0x696748 | (unique, 0x100006f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006f4, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x696748 | (unique, 0x100006fc, 8) = copy((unique, 0x10000734, 8)) | (unique, 0x100006fc, 8) | (unique, 0x10000734, 8) | inferred |
| 16 | 0x696748 | (unique, 0x10000734, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000734, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x69674c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x69674c | (unique, 0x10000124, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69674c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69674c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 21 | 0x696754 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x696758 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x69675c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0600000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0600000, 4) | inferred |
| 24 | 0x696764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x696764 | (unique, 0x10000134, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x696764 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 27 | 0x696764 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ec, 8), (const, 0x8, 8) | inferred |
| 28 | 0x696768 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x69676c | (register, 0x40d8, 4) = copy((const, 0x3e7, 4)) | (register, 0x40d8, 4) | (const, 0x3e7, 4) | inferred |
| 30 | 0x696778 | (register, 0x40b8, 4) = copy((const, 0x3e7, 4)) | (register, 0x40b8, 4) | (const, 0x3e7, 4) | inferred |
| 31 | 0x696788 | branch((ram, 0x6967a8, 1)) |  | (ram, 0x6967a8, 1) | inferred |
| 32 | 0x696788 | (unique, 0x10000704, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000704, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x696788 | (unique, 0x10000708, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000708, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x696788 | (unique, 0x1000070c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000070c, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x696790 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 36 | 0x696794 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 37 | 0x696798 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff64, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x6967a0 | if ((register, 0x108, 1)) goto (ram, 0x6968d4, 1) |  | (ram, 0x6968d4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6967a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6967a4 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6967a4 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6967a4 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6967a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045c, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6967a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x6967a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x6967a8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x6967a8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 48 | 0x6967a8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 49 | 0x6967a8 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 50 | 0x6967a8 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000704, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000704, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 51 | 0x6967a8 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x6967a8 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x10000708, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000708, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 53 | 0x6967a8 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000070c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000070c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 54 | 0x6967a8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 55 | 0x6967a8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 56 | 0x6967a8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 57 | 0x6967a8 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 58 | 0x6967a8 | (unique, 0x100000f7, 1) = phi((unique, 0x100000f9, 1), (unique, 0x100000f6, 1)) | (unique, 0x100000f7, 1) | (unique, 0x100000f9, 1), (unique, 0x100000f6, 1) | inferred |
| 59 | 0x6967a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x6967ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6967b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6967b0 | (unique, 0x3b500, 8) = phi((unique, 0x100006e4, 8), (unique, 0x100006ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006e4, 8), (unique, 0x100006ec, 8) | inferred |
| 63 | 0x6967b0 | (unique, 0x100006e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006e4, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x6967b0 | (unique, 0x100006ec, 8) = copy((unique, 0x1000073c, 8)) | (unique, 0x100006ec, 8) | (unique, 0x1000073c, 8) | inferred |
| 65 | 0x6967b0 | (unique, 0x1000073c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073c, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6967b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000046c, 8) | exact |
| 67 | 0x6967b4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6967b4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6967b4 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6967b8 | (register, 0x40e0, 4) = copy((const, 0xf, 4)) | (register, 0x40e0, 4) | (const, 0xf, 4) | inferred |
| 71 | 0x6967bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0600000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0600000, 4) | inferred |
| 72 | 0x6967c4 | branch((ram, 0x696884, 1)) |  | (ram, 0x696884, 1) | inferred |
| 73 | 0x6967c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6967c8 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6967c8 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6967c8 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6967c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6967d0 | (unique, 0x1000009a, 8) = piece((unique, 0x1000009e, 4), (unique, 0x1000009a, 4)) | (unique, 0x1000009a, 8) | (unique, 0x1000009e, 4), (unique, 0x1000009a, 4) | inferred |
| 79 | 0x6967d0 | (unique, 0x1000009a, 12) = piece((unique, 0x100000a2, 4), (unique, 0x1000009a, 8)) | (unique, 0x1000009a, 12) | (unique, 0x100000a2, 4), (unique, 0x1000009a, 8) | inferred |
| 80 | 0x6967d0 | (unique, 0x100000a2, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x100000a2, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 81 | 0x6967d0 | (unique, 0x1000009e, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x1000009e, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 82 | 0x6967d0 | (unique, 0x1000009a, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000009a, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 83 | 0x6967d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x6967dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6967e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6967e0 | (unique, 0x3b500, 8) = phi((unique, 0x100006d4, 8), (unique, 0x100006dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d4, 8), (unique, 0x100006dc, 8) | inferred |
| 87 | 0x6967e0 | (unique, 0x100006d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006d4, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6967e0 | (unique, 0x100006dc, 8) = copy((unique, 0x1000074c, 8)) | (unique, 0x100006dc, 8) | (unique, 0x1000074c, 8) | inferred |
| 89 | 0x6967e0 | (unique, 0x1000074c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074c, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x6967e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 91 | 0x6967e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x6967e4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6967e4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6967e4 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6967e4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6967e4 | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6967e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6967e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x6967e8 | (unique, 0x10000194, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6967e8 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6967e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6967f4 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x6967f8 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff60, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x6967fc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x696800 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff68, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x696804 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x696804 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x696808 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x696808 | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x696820 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x1000009a, 12), (const, 0x3f19999a, 4), (unique, 0x10000754, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x1000009a, 12), (const, 0x3f19999a, 4... | inferred |
| 111 | 0x696820 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x218, 4) | inferred |
| 112 | 0x696820 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x218, 4) | inferred |
| 113 | 0x696820 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x218, 4) | inferred |
| 114 | 0x696820 | (unique, 0x10000754, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x696828 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x696828 | if ((unique, 0x31600, 1)) goto (ram, 0x69684c, 1) |  | (ram, 0x69684c, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x69682c | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 118 | 0x696830 | (register, 0x100, 1) = float_less((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x696834 | if ((register, 0x100, 1)) goto (ram, 0x6968bc, 1) |  | (ram, 0x6968bc, 1), (register, 0x100, 1) | inferred |
| 120 | 0x696834 | (unique, 0x10000714, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000714, 4) | (register, 0x40d0, 4) | inferred |
| 121 | 0x696834 | (unique, 0x10000720, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000720, 4) | (register, 0x40c8, 4) | inferred |
| 122 | 0x696834 | (unique, 0x1000072c, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000072c, 4) | (register, 0x5160, 4) | inferred |
| 123 | 0x696840 | (register, 0x40b8, 4) = trunc((register, 0x5180, 4)) | (register, 0x40b8, 4) | (register, 0x5180, 4) | inferred |
| 124 | 0x696844 | (register, 0x40c0, 1) = copy((const, 0x1, 1)) | (register, 0x40c0, 1) | (const, 0x1, 1) | inferred |
| 125 | 0x696848 | branch((ram, 0x6968bc, 1)) |  | (ram, 0x6968bc, 1) | inferred |
| 126 | 0x696848 | (unique, 0x10000718, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000718, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 127 | 0x696848 | (unique, 0x10000724, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000724, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 128 | 0x696848 | (unique, 0x10000730, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000730, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 129 | 0x69684c | (register, 0x5000, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5000, 4) | (register, 0x40d8, 4) | inferred |
| 130 | 0x696850 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x696854 | (register, 0x100, 1) = float_less((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x696858 | if ((register, 0x100, 1)) goto (ram, 0x6968bc, 1) |  | (ram, 0x6968bc, 1), (register, 0x100, 1) | inferred |
| 133 | 0x696860 | (register, 0x40d8, 4) = trunc((register, 0x5180, 4)) | (register, 0x40d8, 4) | (register, 0x5180, 4) | inferred |
| 134 | 0x696864 | (stack, 0xffffffffffffff5c, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 135 | 0x69686c | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 136 | 0x696874 | (stack, 0xffffffffffffff58, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 137 | 0x69687c | (unique, 0x100000fa, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fa, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x696880 | branch((ram, 0x6968bc, 1)) |  | (ram, 0x6968bc, 1) | inferred |
| 139 | 0x696884 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 140 | 0x696884 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x78c00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x78c00, 4) | inferred |
| 141 | 0x696884 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 142 | 0x696884 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 143 | 0x696884 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 144 | 0x696884 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 145 | 0x696884 | (stack, 0xffffffffffffff60, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x696884 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 147 | 0x696884 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 148 | 0x696884 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 149 | 0x696884 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 150 | 0x696884 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 151 | 0x696884 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 152 | 0x696884 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 153 | 0x696884 | (unique, 0x100000fb, 1) = phi((unique, 0x100000f7, 1), (unique, 0x100000f6, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000f7, 1), (unique, 0x100000f6, 1) | inferred |
| 154 | 0x696884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 155 | 0x696888 | (ram, 0x32e3c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x696888 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | inferred |
| 157 | 0x696888 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | inferred |
| 158 | 0x696888 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | inferred |
| 159 | 0x696890 | (unique, 0x100000ae, 8) = piece((unique, 0x100000b2, 4), (unique, 0x100000ae, 4)) | (unique, 0x100000ae, 8) | (unique, 0x100000b2, 4), (unique, 0x100000ae, 4) | inferred |
| 160 | 0x696890 | (unique, 0x100000ae, 12) = piece((unique, 0x100000b6, 4), (unique, 0x100000ae, 8)) | (unique, 0x100000ae, 12) | (unique, 0x100000b6, 4), (unique, 0x100000ae, 8) | inferred |
| 161 | 0x696890 | (unique, 0x100000b6, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x100000b6, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 162 | 0x696890 | (unique, 0x100000b2, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x100000b2, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 163 | 0x696890 | (unique, 0x100000ae, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x100000ae, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 164 | 0x6968b4 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x100000ae, 12), (const, 0x3f19999a, 4), (unique, 0x10000744, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x100000ae, 12), (const, 0x3f19999a, 4... | inferred |
| 165 | 0x6968b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd9, 4) | inferred |
| 166 | 0x6968b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd9, 4) | inferred |
| 167 | 0x6968b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | inferred |
| 168 | 0x6968b4 | (unique, 0x10000744, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000744, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x6968b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6968b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6967c8, 1) |  | (ram, 0x6967c8, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x6968b8 | (unique, 0x10000710, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000710, 4) | (register, 0x40d0, 4) | inferred |
| 172 | 0x6968b8 | (unique, 0x1000071c, 4) = copy((register, 0x40c8, 4)) | (unique, 0x1000071c, 4) | (register, 0x40c8, 4) | inferred |
| 173 | 0x6968b8 | (unique, 0x10000728, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000728, 4) | (register, 0x5160, 4) | inferred |
| 174 | 0x6968bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 175 | 0x6968bc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)... | inferred |
| 176 | 0x6968bc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 177 | 0x6968bc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 178 | 0x6968bc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 179 | 0x6968bc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 180 | 0x6968bc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 181 | 0x6968bc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 182 | 0x6968bc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 183 | 0x6968bc | (register, 0x40d0, 4) = phi((unique, 0x10000710, 4), (unique, 0x10000714, 4), (unique, 0x10000718, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000710, 4), (unique, 0x10000714, 4), (unique, 0x100007... | inferred |
| 184 | 0x6968bc | (register, 0x40c8, 4) = phi((unique, 0x1000071c, 4), (unique, 0x10000720, 4), (unique, 0x10000724, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x1000071c, 4), (unique, 0x10000720, 4), (unique, 0x100007... | inferred |
| 185 | 0x6968bc | (register, 0x5160, 4) = phi((unique, 0x10000728, 4), (unique, 0x1000072c, 4), (unique, 0x10000730, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000728, 4), (unique, 0x1000072c, 4), (unique, 0x100007... | inferred |
| 186 | 0x6968bc | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1)... | inferred |
| 187 | 0x6968bc | (unique, 0x100000f6, 1) = phi((unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (unique, 0x100000fa, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000fb, 1), (unique, 0x100000fb, 1), (unique, 0x100000... | inferred |
| 188 | 0x6968c0 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 189 | 0x6968c4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4) | inferred |
| 190 | 0x6968cc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x6968cc | if ((unique, 0x31300, 1)) goto (ram, 0x696884, 1) |  | (ram, 0x696884, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x6968dc | (unique, 0x30c00, 1) = bool_or((register, 0x40c0, 1), (unique, 0x100000f6, 1)) | (unique, 0x30c00, 1) | (register, 0x40c0, 1), (unique, 0x100000f6, 1) | inferred |
| 193 | 0x6968dc | if ((unique, 0x30c00, 1)) goto (ram, 0x696910, 1) |  | (ram, 0x696910, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x6968e0 | if ((unique, 0x100000f6, 1)) goto (ram, 0x696918, 1) |  | (ram, 0x696918, 1), (unique, 0x100000f6, 1) | inferred |
| 195 | 0x6968e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6968e4 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6968e4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6968e4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6968e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049c, 8), (const, 0x18, 8) | inferred |
| 200 | 0x6968e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6968e8 | if ((unique, 0x31600, 1)) goto (ram, 0x696948, 1) |  | (ram, 0x696948, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x6968f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | exact |
| 203 | 0x6968f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 204 | 0x6968f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x6968f4 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6968f4 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6968f4 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6968f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ac, 8), (const, 0x18, 8) | inferred |
| 209 | 0x6968fc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 210 | 0x6968fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 211 | 0x696900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x696900 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x696900 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 214 | 0x696900 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 215 | 0x696900 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bc, 8), (const, 0x18, 8) | inferred |
| 216 | 0x696908 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 217 | 0x696908 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 218 | 0x69690c | branch((ram, 0x69696c, 1)) |  | (ram, 0x69696c, 1) | inferred |
| 219 | 0x696910 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x696914 | branch((ram, 0x696970, 1)) |  | (ram, 0x696970, 1) | inferred |
| 221 | 0x69691c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a0, 8) | inferred |
| 222 | 0x69691c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x18f, 4) | inferred |
| 223 | 0x69691c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x18f, 4) | inferred |
| 224 | 0x69691c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18f, 4) | inferred |
| 225 | 0x696920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x696920 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x696920 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 228 | 0x696920 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0xc, 8)) | (unique, 0x100004cc, 8) | (unique, 0x1000037c, 8), (const, 0xc, 8) | inferred |
| 229 | 0x696920 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 230 | 0x696920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b4, 8), (const, 0x8, 8) | inferred |
| 231 | 0x696924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x696924 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x696924 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 234 | 0x696924 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 235 | 0x696924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004dc, 8), (const, 0x18, 8) | inferred |
| 236 | 0x696928 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x69692c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x69692c | if ((unique, 0x31600, 1)) goto (ram, 0x696964, 1) |  | (ram, 0x696964, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x696930 | *((unique, 0xc000, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | exact |
| 240 | 0x696930 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 241 | 0x696934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x696934 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x696934 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 244 | 0x696934 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 245 | 0x696934 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ec, 8), (const, 0x18, 8) | inferred |
| 246 | 0x696938 | *((unique, 0xc000, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4) | exact |
| 247 | 0x696938 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 248 | 0x69693c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x69693c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x69693c | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 251 | 0x69693c | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 252 | 0x69693c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fc, 8), (const, 0x18, 8) | inferred |
| 253 | 0x696940 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 254 | 0x696940 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 255 | 0x696944 | branch((ram, 0x69696c, 1)) |  | (ram, 0x69696c, 1) | inferred |
| 256 | 0x69694c | *((unique, 0x1000050c, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (stack, 0xfffffffffffff... | exact |
| 257 | 0x69694c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x69694c | (unique, 0x1000025c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x69694c | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 260 | 0x69694c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 261 | 0x69694c | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 262 | 0x69694c | (unique, 0x10000514, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 263 | 0x69694c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000514, 8), (const, 0x8, 8) | inferred |
| 264 | 0x696954 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 265 | 0x696954 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x696954 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 267 | 0x696954 | (unique, 0x10000524, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 268 | 0x696954 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x8, 8)) | (unique, 0x100005e4, 8) | (unique, 0x10000524, 8), (const, 0x8, 8) | inferred |
| 269 | 0x696954 | (unique, 0x10000634, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 270 | 0x696954 | (unique, 0x10000674, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 271 | 0x696954 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000674, 8), (const, 0x4, 8) | inferred |
| 272 | 0x69695c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 273 | 0x69695c | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x69695c | (unique, 0x100003e4, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 275 | 0x69695c | (unique, 0x10000534, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 276 | 0x69695c | (unique, 0x100005f4, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x8, 8)) | (unique, 0x100005f4, 8) | (unique, 0x10000534, 8), (const, 0x8, 8) | inferred |
| 277 | 0x69695c | (unique, 0x10000644, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 278 | 0x69695c | (unique, 0x10000684, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 279 | 0x69695c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000684, 8), (const, 0x8, 8) | inferred |
| 280 | 0x696960 | branch((ram, 0x69696c, 1)) |  | (ram, 0x69696c, 1) | inferred |
| 281 | 0x696964 | *((unique, 0x10000544, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (register, 0x40d0, 4) | exact |
| 282 | 0x696964 | *((unique, 0x73e00, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4) | exact |
| 283 | 0x696964 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x696964 | (unique, 0x10000294, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 285 | 0x696964 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x696964 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 287 | 0x696964 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 288 | 0x696964 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 289 | 0x696964 | (unique, 0x10000544, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 290 | 0x696964 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 291 | 0x696964 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 292 | 0x696964 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000054c, 8), (const, 0x8, 8) | inferred |
| 293 | 0x696964 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x8, 8)) | (unique, 0x1000060c, 8) | (unique, 0x1000055c, 8), (const, 0x8, 8) | inferred |
| 294 | 0x696964 | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 295 | 0x696964 | (unique, 0x10000694, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 296 | 0x696964 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000694, 8), (const, 0x4, 8) | inferred |
| 297 | 0x696968 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 298 | 0x696968 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x696968 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 300 | 0x696968 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 301 | 0x696968 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x8, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000056c, 8), (const, 0x8, 8) | inferred |
| 302 | 0x696968 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000061c, 8), (const, 0x0, 8) | inferred |
| 303 | 0x696968 | (unique, 0x100006a4, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x10000664, 8), (const, 0x0, 8) | inferred |
| 304 | 0x696968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a4, 8), (const, 0x8, 8) | inferred |
| 305 | 0x69696c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 306 | 0x696970 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 307 | 0x696998 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 308 | 0x696998 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6966fc\n0x696748"]
    BB1["Block 1\n0x696748\n0x696748"]
    BB2["Block 2\n0x696748\n0x696788"]
    BB3["Block 3\n0x6967a8\n0x6967b0"]
    BB4["Block 4\n0x6967b0\n0x6967b0"]
    BB5["Block 5\n0x6967b0\n0x6967c4"]
    BB6["Block 6\n0x696884\n0x6968b8"]
    BB7["Block 7\n0x6967c8\n0x6967e0"]
    BB8["Block 8\n0x6967e0\n0x6967e0"]
    BB9["Block 9\n0x6967e0\n0x696828"]
    BB10["Block 10\n0x69684c\n0x696858"]
    BB11["Block 11\n0x69685c\n0x696880"]
    BB12["Block 12\n0x69682c\n0x696834"]
    BB13["Block 13\n0x696838\n0x696848"]
    BB14["Block 14\n0x6968bc\n0x6968cc"]
    BB15["Block 15\n0x69678c\n0x6968d0"]
    BB16["Block 16\n0x6968d4\n0x6968dc"]
    BB17["Block 17\n0x696910\n0x696914"]
    BB18["Block 18\n0x6968e0\n0x6968e0"]
    BB19["Block 19\n0x696918\n0x69692c"]
    BB20["Block 20\n0x696964\n0x696968"]
    BB21["Block 21\n0x696930\n0x696944"]
    BB22["Block 22\n0x6968e4\n0x6968e8"]
    BB23["Block 23\n0x696948\n0x696960"]
    BB24["Block 24\n0x6968ec\n0x69690c"]
    BB25["Block 25\n0x69696c\n0x69696c"]
    BB26["Block 26\n0x696970\n0x696998"]
    BB27["Block 27\n0x6967a4\n0x6967a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6966fc | 0x696748 | 0 | 2 |
| 1 | 0x696748 | 0x696748 | 1 | 1 |
| 2 | 0x696748 | 0x696788 | 2 | 1 |
| 3 | 0x6967a8 | 0x6967b0 | 2 | 2 |
| 4 | 0x6967b0 | 0x6967b0 | 1 | 1 |
| 5 | 0x6967b0 | 0x6967c4 | 2 | 1 |
| 6 | 0x696884 | 0x6968b8 | 2 | 2 |
| 7 | 0x6967c8 | 0x6967e0 | 1 | 2 |
| 8 | 0x6967e0 | 0x6967e0 | 1 | 1 |
| 9 | 0x6967e0 | 0x696828 | 2 | 2 |
| 10 | 0x69684c | 0x696858 | 1 | 2 |
| 11 | 0x69685c | 0x696880 | 1 | 1 |
| 12 | 0x69682c | 0x696834 | 1 | 2 |
| 13 | 0x696838 | 0x696848 | 1 | 1 |
| 14 | 0x6968bc | 0x6968cc | 5 | 2 |
| 15 | 0x69678c | 0x6968d0 | 1 | 2 |
| 16 | 0x6968d4 | 0x6968dc | 1 | 2 |
| 17 | 0x696910 | 0x696914 | 1 | 1 |
| 18 | 0x6968e0 | 0x6968e0 | 1 | 2 |
| 19 | 0x696918 | 0x69692c | 1 | 2 |
| 20 | 0x696964 | 0x696968 | 1 | 1 |
| 21 | 0x696930 | 0x696944 | 1 | 1 |
| 22 | 0x6968e4 | 0x6968e8 | 1 | 2 |
| 23 | 0x696948 | 0x696960 | 1 | 1 |
| 24 | 0x6968ec | 0x69690c | 1 | 1 |
| 25 | 0x69696c | 0x69696c | 4 | 1 |
| 26 | 0x696970 | 0x696998 | 2 | 0 |
| 27 | 0x6967a4 | 0x6967a4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6966fc\n0x69678b"]
    BB1["Block 1\n0x69678c\n0x6967a3"]
    BB2["Block 2\n0x6967a4\n0x6967a7"]
    BB3["Block 3\n0x6967a8\n0x6967c7"]
    BB4["Block 4\n0x6967c8\n0x69682b"]
    BB5["Block 5\n0x69682c\n0x696837"]
    BB6["Block 6\n0x696838\n0x69684b"]
    BB7["Block 7\n0x69684c\n0x69685b"]
    BB8["Block 8\n0x69685c\n0x696883"]
    BB9["Block 9\n0x696884\n0x6968bb"]
    BB10["Block 10\n0x6968bc\n0x6968cf"]
    BB11["Block 11\n0x6968d0\n0x6968d3"]
    BB12["Block 12\n0x6968d4\n0x6968df"]
    BB13["Block 13\n0x6968e0\n0x6968e3"]
    BB14["Block 14\n0x6968e4\n0x6968eb"]
    BB15["Block 15\n0x6968ec\n0x69690f"]
    BB16["Block 16\n0x696910\n0x696917"]
    BB17["Block 17\n0x696918\n0x69692f"]
    BB18["Block 18\n0x696930\n0x696947"]
    BB19["Block 19\n0x696948\n0x696963"]
    BB20["Block 20\n0x696964\n0x69696b"]
    BB21["Block 21\n0x69696c\n0x69696f"]
    BB22["Block 22\n0x696970\n0x69699b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB1
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6966fc | 0x69678b | 36 |
| 1 | 0x69678c | 0x6967a3 | 6 |
| 2 | 0x6967a4 | 0x6967a7 | 1 |
| 3 | 0x6967a8 | 0x6967c7 | 8 |
| 4 | 0x6967c8 | 0x69682b | 25 |
| 5 | 0x69682c | 0x696837 | 3 |
| 6 | 0x696838 | 0x69684b | 5 |
| 7 | 0x69684c | 0x69685b | 4 |
| 8 | 0x69685c | 0x696883 | 10 |
| 9 | 0x696884 | 0x6968bb | 14 |
| 10 | 0x6968bc | 0x6968cf | 5 |
| 11 | 0x6968d0 | 0x6968d3 | 1 |
| 12 | 0x6968d4 | 0x6968df | 3 |
| 13 | 0x6968e0 | 0x6968e3 | 1 |
| 14 | 0x6968e4 | 0x6968eb | 2 |
| 15 | 0x6968ec | 0x69690f | 9 |
| 16 | 0x696910 | 0x696917 | 2 |
| 17 | 0x696918 | 0x69692f | 6 |
| 18 | 0x696930 | 0x696947 | 6 |
| 19 | 0x696948 | 0x696963 | 7 |
| 20 | 0x696964 | 0x69696b | 2 |
| 21 | 0x69696c | 0x69696f | 1 |
| 22 | 0x696970 | 0x69699b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 18 | 25 |
| 16 | 26 |
| 15 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000544, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PositionAnyPedOutOfCollision["PositionAnyPedOutOfCollision"]
    PositionAnyPedOutOfCollision_caller["PositionAnyPedOutOfCollision"]
    PositionAnyPedOutOfCollision_caller --> PositionAnyPedOutOfCollision
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    PositionAnyPedOutOfCollision -->|"call"| TestSphereAgainstWorld_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    PositionAnyPedOutOfCollision -->|"call"| FindZCoorForPed_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    PositionAnyPedOutOfCollision -->|"call"| TestSphereAgainstWorld_callee
    GetColModel_callee["GetColModel"]
    PositionAnyPedOutOfCollision -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PositionAnyPedOutOfCollision` | `CPed` | `0x31c500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x696820` | No | Yes | TestSphereAgainstWorld |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x696888` | No | Yes | FindZCoorForPed |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x6968b4` | No | Yes | TestSphereAgainstWorld |
| `GetColModel` | `CEntity` | `0x324040` | `0x69691c` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f330` | — | — | DATA | No | Yes |
| `0x31c50c` | CPed::PositionAnyPedOutOfCollision | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb30` | — | — | INDIRECTION | No | Yes |
| `0x8e2198` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
