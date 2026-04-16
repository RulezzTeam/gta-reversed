# Function: `ChoosePutDownHeight`

> **Qualified Name:** `CTaskSimpleHoldEntity::ChoosePutDownHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f32c` |
| **Signature** | `void ChoosePutDownHeight(CTaskSimpleHoldEntity * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x75f32c` .. `0x75f483` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1261
DWARF DIE: 10647d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ChoosePutDownHeight(CTaskSimpleHoldEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f32c
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void ChoosePutDownHeight(CTaskSimpleHoldEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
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
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1261
   DWARF DIE: 10647d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ChoosePutDownHeight(CTaskSimpleHoldEntity * this, CPed * pPed) */

void __thiscall CTaskSimpleHoldEntity::ChoosePutDownHeight(CTaskSimpleHoldEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  AssocGroupId AVar5;
  CMatrix *pCVar6;
  float fVar7;
  undefined4 uVar8;
  CColPoint CStack_70;
  CVector local_40;
  CEntity *local_28;
  
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecTestPos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_40.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + pCVar6->yy * 0.65;
  local_40.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + pCVar6->xy * 0.65;
  local_40.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + pCVar6->zy * 0.65 + 0.2;
  local_28 = (CEntity *)0x0;
  bVar3 = CWorld::ProcessVerticalLine
                    (&local_40,local_40.super_RwV3d.z + -1.5,&CStack_70,&local_28,true,false,false,
                     true,false,false,(CStoredCollPoly *)0x0);
  if (bVar3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar7 = (pCVar2->m_translate).super_RwV3d.z;
    if (fVar7 + -0.2 <= CStack_70.m_vecPosition.super_RwV3d.z) {
      AVar5 = ANIM_CARRY_BOX_105;
    }
    else {
      AVar5 = ANIM_CARRY_BOX_05;
      if (CStack_70.m_vecPosition.super_RwV3d.z < fVar7 + -0.7) {
        AVar5 = ANIM_CARRY_BOX;
      }
    }
  }
  else {
    AVar5 = ANIM_CARRY_BOX;
  }
  this->m_nAnimGroup = AVar5;
  iVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar4 == 0x135) {
    uVar8 = 0x3eddddde;
    if (this->m_nAnimGroup != ANIM_CARRY_BOX_105) {
      uVar8 = *(undefined4 *)(&DAT_00860ecc + (ulong)(this->m_nAnimGroup == ANIM_CARRY_BOX_05) * 4);
    }
    *(undefined4 *)&this[1].super_CTaskSimple.super_CTask._vptr_CTask = uVar8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75f344` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75f344` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75f344` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75f344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75f34c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75f34c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75f34c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75f34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75f354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75f358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x75f35c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75f35c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000247, 8), (unique, 0x1000024f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x75f35c` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x75f35c` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000025f, 8)` | Direct copy/assignment of a value |
| 15 | `0x75f35c` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x75f360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x75f360` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x75f360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75f360` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75f364` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 21 | `0x75f364` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x75f364` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75f364` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75f364` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75f364` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75f364` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75f364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75f368` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x75f368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75f36c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x75f36c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75f36c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75f36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75f374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 35 | `0x75f374` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x75f37c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 37 | `0x75f37c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x75f380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 39 | `0x75f380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x75f388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 41 | `0x75f394` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 42 | `0x75f398` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75f39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75f3a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75f3b8` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x75f3c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 47 | `0x75f3c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x75f3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x75f3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x75f3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x75f3c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x75f3cc` | **CBRANCH** | `` | `(ram, 0x75f41c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x75f3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x75f3d0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75f3d0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75f3d0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75f3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75f3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75f3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x75f3e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x75f3e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x75f3e8` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x75f3e8` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000267, 8)` | Direct copy/assignment of a value |
| 64 | `0x75f3e8` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x75f3ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x75f3ec` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75f3ec` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75f3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75f3f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 70 | `0x75f3f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point less-than-or-equal |
| 71 | `0x75f3f8` | **CBRANCH** | `` | `(ram, 0x75f424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x75f40c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point addition |
| 73 | `0x75f410` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 74 | `0x75f414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x75f414` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 76 | `0x75f414` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 77 | `0x75f41c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 78 | `0x75f420` | **BRANCH** | `` | `(ram, 0x75f428, 1)` | Unconditional jump to target address |
| 79 | `0x75f424` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 80 | `0x75f428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 81 | `0x75f428` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x75f428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x75f42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 84 | `0x75f42c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75f42c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75f42c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75f434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x75f434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x75f438` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x75f438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x75f438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x75f438` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x75f438` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x75f43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x135, 4)` | Integer equality comparison (==) |
| 95 | `0x75f440` | **CBRANCH** | `` | `(ram, 0x75f470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x75f444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x75f444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75f454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Integer equality comparison (==) |
| 99 | `0x75f458` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x75f45c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 101 | `0x75f45c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000067, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x75f45c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 103 | `0x75f45c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x860ecc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x75f45c` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 105 | `0x75f460` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3eddddde, 4)` | Direct copy/assignment of a value |
| 106 | `0x75f464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x53, 4)` | Integer inequality comparison (!=) |
| 107 | `0x75f468` | **CBRANCH** | `` | `(ram, 0x75f46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x75f468` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 109 | `0x75f468` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x75f46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x75f46c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000025b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x75f46c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x75f46c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75f46c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75f46c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75f46c` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 117 | `0x75f480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x10000257, 4) | ? | — | 504 | 724 | 220 |
| uVar8 | (unique, 0x1000025b, 4) | ? | — | 504 | 725 | 221 |
| uVar8 | (register, 0x5000, 4) | ? | — | 341 | 504 | 163 |
| fVar7 | (register, 0x5000, 4) | ? | — | 203 | 236 | 33 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 24 | 673 | 649 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 167 | 681 | 514 |
| AVar5 | (register, 0x4040, 4) | ? | — | 260 | 614 | 354 |
| AVar5 | (register, 0x4040, 4) | ? | — | 614 | 616 | 2 |
| AVar5 | (register, 0x4040, 4) | ? | — | 614 | 615 | 1 |
| AVar5 | (register, 0x4040, 4) | ? | — | 476 | 614 | 138 |
| AVar5 | (register, 0x4048, 4) | ? | — | 488 | 614 | 126 |
| pPed | (register, 0x4008, 8) | ? | — | 663 | 679 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 268 | 274 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 160 | 165 | 5 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 717 | 722 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 394 | 682 | 288 |
| pCVar2 | (unique, 0x10000237, 8) | ? | — | 394 | 720 | 326 |
| pCVar2 | (unique, 0x1000023f, 8) | ? | — | 394 | 721 | 327 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 396 | 674 | 278 |
| pCVar1 | (unique, 0x10000247, 8) | ? | — | 396 | 722 | 326 |
| pCVar1 | (unique, 0x1000024f, 8) | ? | — | 396 | 723 | 327 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 631 | 631 | 0 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 610 | 631 | 21 |
| this | (register, 0x4000, 8) | ? | — | 268 | 687 | 419 |
| local_40 | (register, 0x5000, 4) | ? | — | 114 | 637 | 523 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 637 | 638 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 638 | 638 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 147 | 641 | 494 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 641 | 642 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 642 | 642 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x5000, 4) | 0x75f46c | STORE@0x75f46c |
| AVar5 | (register, 0x4040, 4) | 0x75f428 | STORE@0x75f428 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75f3e8 | PTRSUB@0x75f3ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x75f35c | PTRSUB@0x75f364, PTRSUB@0x75f364, PTRSUB@0x75f36c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 72

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f32c | — |
| block_1 | BlockNode | B1 | 0x75f35c | — |
| block_2 | BlockNode | B2 | 0x75f35c | — |
| block_3 | BlockNode | B3 | 0x75f41c | — |
| block_4 | BlockNode | B4 | 0x75f3d0 | — |
| block_5 | BlockNode | B5 | 0x75f3e8 | — |
| block_6 | BlockNode | B6 | 0x75f3e8 | — |
| block_7 | BlockNode | B7 | 0x75f424 | — |
| block_8 | BlockNode | B8 | 0x75f3fc | — |
| block_9 | BlockNode | B9 | 0x75f414 | — |
| block_10 | BlockNode | B10 | 0x75f428 | — |
| block_11 | BlockNode | B11 | 0x75f444 | — |
| block_12 | BlockNode | B12 | 0x75f468 | — |
| block_13 | BlockNode | B13 | 0x75f46c | — |
| block_14 | BlockNode | B14 | 0x75f470 | — |
| stmt_0 | StmtNode | load | 0x75f344 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75f344 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f344 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75f344 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75f344 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75f34c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75f34c | 6 |
| expr_13 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75f34c | 7 |
| expr_15 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75f34c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75f354 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75f358 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75f35c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x75f35c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75f35c | 13 |
| expr_27 | ExprNode | (unique, 0x10000247, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75f35c | 14 |
| expr_29 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75f35c | 15 |
| expr_31 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x75f360 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x75f360 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75f360 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75f360 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75f364 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_42 | StmtNode | load | 0x75f364 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75f364 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75f364 | 23 |
| expr_47 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75f364 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75f364 | 25 |
| expr_51 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75f364 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75f364 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75f368 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75f368 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x75f36c | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75f36c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75f36c | 32 |
| expr_65 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75f36c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75f374 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f266666, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75f374 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75f37c | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f266666, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x75f37c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x75f380 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f266666, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x75f380 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x75f388 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x75f394 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x75f398 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75f39c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75f3a0 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75f3b8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x75f3c8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x75f3c8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x75f3c8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0xa0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x75f3c8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x75f3c8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x75f3c8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x75f3cc | 52 |
| expr_105 | ExprNode | None (ram, 0x75f41c, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | load | 0x75f3d0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75f3d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75f3d0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75f3d0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75f3d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75f3e0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75f3e4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x75f3e8 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x75f3e8 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75f3e8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000237, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75f3e8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000267, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75f3e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000267, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x75f3ec | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75f3ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75f3ec | 67 |
| expr_135 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75f3ec | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75f3f0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75f3f4 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x75f3f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x75f424, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x75f40c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf333333, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x75f410 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x75f414 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x75f414 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (const, 0x51, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x75f414 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x52, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x75f41c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (const, 0x51, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x75f420 | 78 |
| expr_157 | ExprNode | None (ram, 0x75f428, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x75f424 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x53, 4) | — | — |
| stmt_160 | StmtNode | store | 0x75f428 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x75f428 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x75f428 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | load | 0x75f42c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75f42c | 84 |
| expr_169 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75f42c | 85 |
| expr_171 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75f42c | 86 |
| expr_173 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x75f434 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75f434 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x75f438 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75f438 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x75f438 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x75f438 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x75f438 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x10c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75f43c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x135, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x75f440 | 95 |
| expr_191 | ExprNode | None (ram, 0x75f470, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x75f444 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75f444 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75f454 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x75f458 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x75f45c | 100 |
| expr_201 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75f45c | 101 |
| expr_203 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000067, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_204 | StmtNode | load | 0x75f45c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75f45c | 103 |
| expr_207 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x860ecc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75f45c | 104 |
| expr_209 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75f460 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x3eddddde, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x75f464 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x53, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x75f468 | 107 |
| expr_215 | ExprNode | None (ram, 0x75f46c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x75f468 | 108 |
| expr_217 | ExprNode | (unique, 0x10000257, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x75f468 | 109 |
| expr_219 | ExprNode | (unique, 0x1000025b, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | store | 0x75f46c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75f46c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x75f46c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75f46c | 113 |
| expr_227 | ExprNode | (unique, 0x10000137, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75f46c | 114 |
| expr_229 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75f46c | 115 |
| expr_231 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75f46c | 116 |
| expr_233 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_234 | StmtNode | return | 0x75f480 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75f344 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x75f344 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75f344 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75f344 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x18, 8) | inferred |
| 5 | 0x75f34c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75f34c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75f34c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75f34c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x75f354 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x75f358 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75f35c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x75f35c | (unique, 0x3b500, 8) = phi((unique, 0x10000247, 8), (unique, 0x1000024f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | inferred |
| 13 | 0x75f35c | (unique, 0x10000247, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000247, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x75f35c | (unique, 0x1000024f, 8) = copy((unique, 0x1000025f, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000025f, 8) | inferred |
| 15 | 0x75f35c | (unique, 0x1000025f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x75f360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x75f360 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x75f360 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x75f360 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 20 | 0x75f364 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 21 | 0x75f364 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x75f364 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75f364 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75f364 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75f364 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75f364 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75f364 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 28 | 0x75f368 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x75f368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 30 | 0x75f36c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x75f36c | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75f36c | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 33 | 0x75f36c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 34 | 0x75f374 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f266666, 4) | inferred |
| 35 | 0x75f374 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x75f37c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 37 | 0x75f37c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x75f380 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f266666, 4) | inferred |
| 39 | 0x75f380 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x75f388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 41 | 0x75f394 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 42 | 0x75f398 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 43 | 0x75f39c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x75f3a0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 45 | 0x75f3b8 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x75f3c8 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 47 | 0x75f3c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | inferred |
| 48 | 0x75f3c8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0xa0, 4) | inferred |
| 49 | 0x75f3c8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5040, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4), (const, 0xa0, 4) | inferred |
| 50 | 0x75f3c8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xa0, 4) | inferred |
| 51 | 0x75f3c8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | inferred |
| 52 | 0x75f3cc | if ((register, 0x4000, 1)) goto (ram, 0x75f41c, 1) |  | (ram, 0x75f41c, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x75f3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x75f3d0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75f3d0 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75f3d0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75f3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x18, 8) | inferred |
| 58 | 0x75f3e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x75f3e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75f3e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x75f3e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 62 | 0x75f3e8 | (unique, 0x10000237, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x75f3e8 | (unique, 0x1000023f, 8) = copy((unique, 0x10000267, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000267, 8) | inferred |
| 64 | 0x75f3e8 | (unique, 0x10000267, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x75f3ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x75f3ec | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x75f3ec | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 68 | 0x75f3ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 69 | 0x75f3f0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 70 | 0x75f3f4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 71 | 0x75f3f8 | if ((register, 0x100, 1)) goto (ram, 0x75f424, 1) |  | (ram, 0x75f424, 1), (register, 0x100, 1) | inferred |
| 72 | 0x75f40c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 73 | 0x75f410 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x75f414 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 75 | 0x75f414 | (register, 0x4040, 4) = copy((const, 0x51, 4)) | (register, 0x4040, 4) | (const, 0x51, 4) | inferred |
| 76 | 0x75f414 | (register, 0x4048, 4) = copy((const, 0x52, 4)) | (register, 0x4048, 4) | (const, 0x52, 4) | inferred |
| 77 | 0x75f41c | (register, 0x4040, 4) = copy((const, 0x51, 4)) | (register, 0x4040, 4) | (const, 0x51, 4) | inferred |
| 78 | 0x75f420 | branch((ram, 0x75f428, 1)) |  | (ram, 0x75f428, 1) | inferred |
| 79 | 0x75f424 | (register, 0x4040, 4) = copy((const, 0x53, 4)) | (register, 0x4040, 4) | (const, 0x53, 4) | inferred |
| 80 | 0x75f428 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 81 | 0x75f428 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4)... | inferred |
| 82 | 0x75f428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x75f42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 84 | 0x75f42c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75f42c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x75f42c | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75f434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x75f434 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x75f438 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x75f438 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4) | inferred |
| 91 | 0x75f438 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4) | inferred |
| 92 | 0x75f438 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10c, 4) | inferred |
| 93 | 0x75f438 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x10c, 4) | inferred |
| 94 | 0x75f43c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x135, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x135, 4) | inferred |
| 95 | 0x75f440 | if ((register, 0x108, 1)) goto (ram, 0x75f470, 1) |  | (ram, 0x75f470, 1), (register, 0x108, 1) | inferred |
| 96 | 0x75f444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x75f444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x75f454 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x52, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 99 | 0x75f458 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 100 | 0x75f45c | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 101 | 0x75f45c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000067, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000067, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 102 | 0x75f45c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 103 | 0x75f45c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x860ecc, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x860ecc, 8) | inferred |
| 104 | 0x75f45c | (unique, 0x1000026f, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1a5600, 8) | inferred |
| 105 | 0x75f460 | (register, 0x5020, 4) = copy((const, 0x3eddddde, 4)) | (register, 0x5020, 4) | (const, 0x3eddddde, 4) | inferred |
| 106 | 0x75f464 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x53, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x53, 4) | inferred |
| 107 | 0x75f468 | if ((register, 0x108, 1)) goto (ram, 0x75f46c, 1) |  | (ram, 0x75f46c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x75f468 | (unique, 0x10000257, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000257, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x75f468 | (unique, 0x1000025b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000025b, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x75f46c | *((unique, 0x10000277, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x5000, 4) | exact |
| 111 | 0x75f46c | (register, 0x5000, 4) = phi((unique, 0x10000257, 4), (unique, 0x1000025b, 4)) | (register, 0x5000, 4) | (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | inferred |
| 112 | 0x75f46c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 113 | 0x75f46c | (unique, 0x10000137, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75f46c | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 115 | 0x75f46c | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 116 | 0x75f46c | (unique, 0x10000277, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000020f, 8) | inferred |
| 117 | 0x75f480 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x75f32c\n0x75f35c"]
    BB1["Block 1\n0x75f35c\n0x75f35c"]
    BB2["Block 2\n0x75f35c\n0x75f3cc"]
    BB3["Block 3\n0x75f41c\n0x75f420"]
    BB4["Block 4\n0x75f3d0\n0x75f3e8"]
    BB5["Block 5\n0x75f3e8\n0x75f3e8"]
    BB6["Block 6\n0x75f3e8\n0x75f3f8"]
    BB7["Block 7\n0x75f424\n0x75f424"]
    BB8["Block 8\n0x75f3fc\n0x75f414"]
    BB9["Block 9\n0x75f414\n0x75f414"]
    BB10["Block 10\n0x75f428\n0x75f440"]
    BB11["Block 11\n0x75f444\n0x75f468"]
    BB12["Block 12\n0x75f468\n0x75f468"]
    BB13["Block 13\n0x75f46c\n0x75f46c"]
    BB14["Block 14\n0x75f470\n0x75f480"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f32c | 0x75f35c | 0 | 2 |
| 1 | 0x75f35c | 0x75f35c | 1 | 1 |
| 2 | 0x75f35c | 0x75f3cc | 2 | 2 |
| 3 | 0x75f41c | 0x75f420 | 1 | 1 |
| 4 | 0x75f3d0 | 0x75f3e8 | 1 | 2 |
| 5 | 0x75f3e8 | 0x75f3e8 | 1 | 1 |
| 6 | 0x75f3e8 | 0x75f3f8 | 2 | 2 |
| 7 | 0x75f424 | 0x75f424 | 1 | 1 |
| 8 | 0x75f3fc | 0x75f414 | 1 | 2 |
| 9 | 0x75f414 | 0x75f414 | 1 | 1 |
| 10 | 0x75f428 | 0x75f440 | 4 | 2 |
| 11 | 0x75f444 | 0x75f468 | 1 | 2 |
| 12 | 0x75f468 | 0x75f468 | 1 | 1 |
| 13 | 0x75f46c | 0x75f46c | 2 | 1 |
| 14 | 0x75f470 | 0x75f480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x75f32c\n0x75f3cf"]
    BB1["Block 1\n0x75f3d0\n0x75f3fb"]
    BB2["Block 2\n0x75f3fc\n0x75f41b"]
    BB3["Block 3\n0x75f41c\n0x75f423"]
    BB4["Block 4\n0x75f424\n0x75f427"]
    BB5["Block 5\n0x75f428\n0x75f443"]
    BB6["Block 6\n0x75f444\n0x75f46f"]
    BB7["Block 7\n0x75f470\n0x75f483"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f32c | 0x75f3cf | 41 |
| 1 | 0x75f3d0 | 0x75f3fb | 11 |
| 2 | 0x75f3fc | 0x75f41b | 8 |
| 3 | 0x75f41c | 0x75f423 | 2 |
| 4 | 0x75f424 | 0x75f427 | 1 |
| 5 | 0x75f428 | 0x75f443 | 7 |
| 6 | 0x75f444 | 0x75f46f | 11 |
| 7 | 0x75f470 | 0x75f483 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChoosePutDownHeight["ChoosePutDownHeight"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ChoosePutDownHeight
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ChoosePutDownHeight -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    ChoosePutDownHeight --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x75f3c8` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f438` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f80` | — | — | INDIRECTION | No | Yes |
| `0x900018` | — | — | DATA | No | Yes |
| `0x75ef44` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
