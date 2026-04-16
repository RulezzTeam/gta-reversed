# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea2b4` |
| **Signature** | `bool MakeAbortable(CTaskComplexDestroyCarMelee * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6ea2b4` .. `0x6ea45f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9040
DWARF DIE: e93609
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexDestroyCarMelee * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea2b4
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: bool MakeAbortable(CTaskComplexDestroyCarMelee * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CTask * | CTask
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
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9040
   DWARF DIE: e93609
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexDestroyCarMelee * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexDestroyCarMelee::MakeAbortable
          (CTaskComplexDestroyCarMelee *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  int iVar4;
  CTask *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  CVector local_40;
  
                    /* Unresolved local var: float minSpeed@[???] */
  if (iPriority != 1) {
    if (iPriority == 2) {
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x006ea308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,2,pEvent);
      return SUB41(iVar4,0);
    }
    bVar3 = 0;
    this->m_bAbortAtLeisure = true;
    goto LAB_006ea394;
  }
  if (pEvent == (CEvent *)0x0) {
LAB_006ea368:
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    iVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,pEvent);
    bVar3 = (byte)iVar4;
  }
  else {
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEventVehicleCollision * pEventVehCol@[???] */
    if (((iVar4 == 1) && (pCVar6 = this->m_pTargetVehicle, pCVar6 != (CVehicle *)0x0)) &&
       (*(CVehicle **)&pEvent[1].m_iAccumulatedTime == pCVar6)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float m2@[???]
                       Unresolved local var: CVector moveSpeed@[???] */
      uVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      uVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      local_40.super_RwV3d.z = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (float)uVar10 * (float)uVar10 + (float)uVar9 * (float)uVar9 +
               local_40.super_RwV3d.z * local_40.super_RwV3d.z;
      if (fVar11 != 0.0) {
        local_40.super_RwV3d.x = (RwReal)uVar9;
        local_40.super_RwV3d.y = (RwReal)uVar10;
        if (fVar11 < 0.0225) {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CVector vDiff@[???] */
          CVector::Normalise(&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar7->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          pCVar2 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                    m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar8->tx;
          }
          uVar13 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          if (0.0 < ((float)uVar12 - (float)uVar13) * local_40.super_RwV3d.y +
                    local_40.super_RwV3d.x *
                    ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) +
                    ((float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar13 >> 0x20)) *
                    local_40.super_RwV3d.z) goto LAB_006ea3d8;
        }
        goto LAB_006ea33c;
      }
    }
    else {
LAB_006ea33c:
      iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventPotentialWalkIntoVehicle * pEventPotVehCol@[???]
                        */
      if (((iVar4 != 0x38) || (this->m_pTargetVehicle == (CVehicle *)0x0)) ||
         (*(CVehicle **)&pEvent[1].m_iAccumulatedTime != this->m_pTargetVehicle)) goto LAB_006ea368;
    }
LAB_006ea3d8:
    bVar3 = 0;
  }
LAB_006ea394:
  return (bool)(bVar3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea2b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ea2d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6ea2d8` | **CBRANCH** | `` | `(ram, 0x6ea30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ea2dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x6ea2e0` | **CBRANCH** | `` | `(ram, 0x6ea388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ea2e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6ea2e4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ea2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ea2f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 9 | `0x6ea2f4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ea300` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6ea300` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6ea308` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 13 | `0x6ea308` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6ea308` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x6ea30c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6ea30c` | **CBRANCH** | `` | `(ram, 0x6ea368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ea310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 18 | `0x6ea310` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ea318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6ea318` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ea31c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6ea31c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ea31c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ea31c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ea320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 26 | `0x6ea324` | **CBRANCH** | `` | `(ram, 0x6ea33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ea328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ea328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ea32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ea32c` | **CBRANCH** | `` | `(ram, 0x6ea33c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ea330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 32 | `0x6ea330` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ea330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ea330` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x6ea334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 36 | `0x6ea338` | **CBRANCH** | `` | `(ram, 0x6ea3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ea33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 38 | `0x6ea33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6ea33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ea33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6ea33c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ea344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6ea344` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ea348` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x6ea348` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ea348` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ea348` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ea34c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 49 | `0x6ea350` | **CBRANCH** | `` | `(ram, 0x6ea368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6ea354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6ea354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ea358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x6ea358` | **CBRANCH** | `` | `(ram, 0x6ea368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6ea35c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 55 | `0x6ea35c` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ea35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ea35c` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x6ea360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6ea364` | **CBRANCH** | `` | `(ram, 0x6ea3d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ea368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6ea368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6ea368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ea368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6ea368` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ea368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ea378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 67 | `0x6ea378` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ea37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6ea37c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6ea380` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 71 | `0x6ea380` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6ea380` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ea380` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ea380` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6ea384` | **BRANCH** | `` | `(ram, 0x6ea394, 1)` | Unconditional jump to target address |
| 76 | `0x6ea388` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x6ea390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 78 | `0x6ea390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ea394` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6ea3a0` | **INT_AND** | `(unique, 0x100003e8, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x6ea3a0` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100003e8, 1)` | Type cast without changing bit representation |
| 82 | `0x6ea3a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ea3ac` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ea3ac` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 92 | `0x6ea3ac` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 93 | `0x6ea3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x6ea3b4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ea3b4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000128, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ea3b4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ea3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ea3c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000398, 4), (unique, 0x1000039c, 4)` | Floating-point multiplication |
| 99 | `0x6ea3c4` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 100 | `0x6ea3c4` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 101 | `0x6ea3c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 102 | `0x6ea3c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x6ea3c8` | **CAST** | `(unique, 0x100003a0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 104 | `0x6ea3c8` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 105 | `0x6ea3cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 106 | `0x6ea3cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x6ea3d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 108 | `0x6ea3d4` | **CBRANCH** | `` | `(ram, 0x6ea3e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6ea3d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x6ea3dc` | **BRANCH** | `` | `(ram, 0x6ea394, 1)` | Unconditional jump to target address |
| 111 | `0x6ea3e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3cb851ec, 4)` | Floating-point less-than |
| 112 | `0x6ea3ec` | **CBRANCH** | `` | `(ram, 0x6ea33c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6ea3ec` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| 114 | `0x6ea3ec` | **COPY** | `(unique, 0x1000038c, 4)` | `(unique, 0x100003ac, 4)` | Direct copy/assignment of a value |
| 115 | `0x6ea3ec` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 116 | `0x6ea3ec` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 117 | `0x6ea3f4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 118 | `0x6ea3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000384, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ea3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000038c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6ea3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ea3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6ea3f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ea3f8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ea3f8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ea3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ea3fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6ea3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ea400` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ea400` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ea400` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ea400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ea408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ea40c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x6ea410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6ea410` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ea410` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ea410` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ea410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ea414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6ea414` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000370, 8), (unique, 0x10000378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6ea414` | **COPY** | `(unique, 0x10000370, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x6ea414` | **COPY** | `(unique, 0x10000378, 8)` | `(unique, 0x100003b0, 8)` | Direct copy/assignment of a value |
| 143 | `0x6ea414` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x6ea418` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ea418` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ea418` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ea418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ea41c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 149 | `0x6ea41c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ea41c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ea41c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ea420` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 153 | `0x6ea420` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ea420` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ea420` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ea420` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x6ea424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ea428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x6ea42c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6ea42c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000360, 8), (unique, 0x10000368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6ea42c` | **COPY** | `(unique, 0x10000360, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x6ea42c` | **COPY** | `(unique, 0x10000368, 8)` | `(unique, 0x100003c0, 8)` | Direct copy/assignment of a value |
| 163 | `0x6ea42c` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x6ea430` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 165 | `0x6ea430` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ea430` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ea430` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6ea430` | **CAST** | `(unique, 0x100003c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 169 | `0x6ea434` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 170 | `0x6ea434` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ea434` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ea434` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ea43c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 174 | `0x6ea43c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 175 | `0x6ea43c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x6ea43c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000350, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x6ea43c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x6ea43c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000358, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x6ea43c` | **INT_RIGHT** | `(unique, 0x10000350, 8)` | `(unique, 0x100003d0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x6ea43c` | **INT_RIGHT** | `(unique, 0x10000358, 8)` | `(unique, 0x100003d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x6ea43c` | **CAST** | `(unique, 0x100003d0, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 182 | `0x6ea43c` | **CAST** | `(unique, 0x100003d8, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 183 | `0x6ea440` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 184 | `0x6ea444` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 185 | `0x6ea444` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 186 | `0x6ea448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x6ea448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x6ea450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 189 | `0x6ea458` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 190 | `0x6ea458` | **CBRANCH** | `` | `(ram, 0x6ea33c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | ? | — | 309 | 1199 | 890 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1254 | 1271 | 17 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 133 | 1249 | 1116 |
| this | (register, 0x4000, 8) | ? | — | 1166 | 1188 | 22 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 276 | 1191 | 915 |
| uVar12 | (register, 0x5020, 8) | ? | — | 328 | 1277 | 949 |
| uVar13 | (register, 0x5060, 8) | ? | — | 354 | 1278 | 924 |
| uVar10 | (register, 0x404c, 4) | ? | — | 1255 | 1272 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 235 | 1056 | 821 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 521 | 1197 | 676 |
| pCVar1 | (unique, 0x10000370, 8) | ? | — | 521 | 1260 | 739 |
| pCVar1 | (unique, 0x10000378, 8) | ? | — | 521 | 1261 | 740 |
| iVar4 | (register, 0x4000, 4) | ? | — | 78 | 632 | 554 |
| iVar4 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 195 | 1153 | 958 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 49 | 1168 | 1119 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 185 | 1179 | 994 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 205 | 1099 | 894 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1094 | 1102 | 8 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1094 | 1099 | 5 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1096 | 1099 | 3 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1096 | 1102 | 6 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1097 | 1102 | 5 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1097 | 1097 | 0 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 381 | 1099 | 718 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 518 | 1202 | 684 |
| pCVar2 | (unique, 0x10000360, 8) | ? | — | 518 | 1258 | 740 |
| pCVar2 | (unique, 0x10000368, 8) | ? | — | 518 | 1259 | 741 |
| bVar3 | (register, 0x4000, 1) | ? | — | 99 | 1155 | 1056 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1152 | 1155 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1153 | 1155 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1154 | 1155 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 41 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 1189 | 1111 |
| pEvent | (register, 0x4018, 8) | ? | — | 78 | 1175 | 1097 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarMelee * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea414 | PTRSUB@0x6ea41c, PTRSUB@0x6ea420 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6ea33c | INDIRECT@0x6ea348 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | 0x6ea368 | INDIRECT@0x6ea380 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ea42c | PTRSUB@0x6ea430, PTRSUB@0x6ea434 |
| bVar3 | (register, 0x4000, 1) | 0x6ea394 | INT_AND@0x6ea3a0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 109

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea2b4 | — |
| block_1 | BlockNode | B1 | 0x6ea2dc | — |
| block_2 | BlockNode | B2 | 0x6ea2e4 | — |
| block_3 | BlockNode | B3 | 0x6ea388 | — |
| block_4 | BlockNode | B4 | 0x6ea30c | — |
| block_5 | BlockNode | B5 | 0x6ea310 | — |
| block_6 | BlockNode | B6 | 0x6ea328 | — |
| block_7 | BlockNode | B7 | 0x6ea330 | — |
| block_8 | BlockNode | B8 | 0x6ea3ac | — |
| block_9 | BlockNode | B9 | 0x6ea3e0 | — |
| block_10 | BlockNode | B10 | 0x6ea3f0 | — |
| block_11 | BlockNode | B11 | 0x6ea414 | — |
| block_12 | BlockNode | B12 | 0x6ea414 | — |
| block_13 | BlockNode | B13 | 0x6ea42c | — |
| block_14 | BlockNode | B14 | 0x6ea42c | — |
| block_15 | BlockNode | B15 | 0x6ea33c | — |
| block_16 | BlockNode | B16 | 0x6ea354 | — |
| block_17 | BlockNode | B17 | 0x6ea35c | — |
| block_18 | BlockNode | B18 | 0x6ea368 | — |
| block_19 | BlockNode | B19 | 0x6ea3d8 | — |
| block_20 | BlockNode | B20 | 0x6ea394 | — |
| stmt_0 | StmtNode | assignment | 0x6ea2b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea2d0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6ea2d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x6ea30c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ea2dc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ea2e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ea388, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ea2e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ea2e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea2e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6ea2f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ea2f4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6ea300 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea300 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6ea308 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_26 | StmtNode | return | 0x6ea308 | 13 |
| expr_27 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ea308 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea30c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ea30c | 16 |
| expr_33 | ExprNode | None (ram, 0x6ea368, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ea310 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ea310 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6ea318 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ea318 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6ea31c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ea31c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea31c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x77, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea31c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea320 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6ea324 | 26 |
| expr_53 | ExprNode | None (ram, 0x6ea33c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6ea328 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ea328 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea32c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ea32c | 30 |
| expr_61 | ExprNode | None (ram, 0x6ea33c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ea330 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000390, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ea330 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea330 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ea330 | 34 |
| expr_69 | ExprNode | (unique, 0x10000390, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ea334 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ea338 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ea3ac, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6ea33c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ea33c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x6ea33c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea33c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x6ea33c | 41 |
| expr_83 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6ea344 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ea344 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6ea348 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ea348 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ea348 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ea348 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ea34c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6ea350 | 49 |
| expr_99 | ExprNode | None (ram, 0x6ea368, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6ea354 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ea354 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ea358 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6ea358 | 53 |
| expr_107 | ExprNode | None (ram, 0x6ea368, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6ea35c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ea35c | 55 |
| expr_111 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ea35c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea35c | 57 |
| expr_115 | ExprNode | (unique, 0x100003e0, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ea360 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6ea364 | 59 |
| expr_119 | ExprNode | None (ram, 0x6ea3d8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6ea368 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ea368 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea368 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6ea368 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6ea368 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea368 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6ea378 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ea378 | 67 |
| expr_135 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6ea37c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ea37c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6ea380 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x6ea380 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ea380 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea380 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ea380 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6ea384 | 75 |
| expr_151 | ExprNode | None (ram, 0x6ea394, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ea388 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x6ea390 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ea390 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ea394 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x6ea3a0 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e8, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea3a0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (unique, 0x100003e8, 1) | — | — |
| stmt_164 | StmtNode | return | 0x6ea3a8 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ea3ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000310, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ea3ac | 84 |
| expr_169 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x68, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ea3ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ea3ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ea3ac | 87 |
| expr_175 | ExprNode | (unique, 0x10000330, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea3ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ea3ac | 89 |
| expr_179 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea3ac | 90 |
| expr_181 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6ea3ac | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6ea3ac | 92 |
| expr_185 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000348, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6ea3b4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ea3b4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ea3b4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000128, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ea3b4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ea3b4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea3c4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x10000398, 4), (unique, 0x1000039c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ea3c4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000398, 4) (register, 0x404c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ea3c4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039c, 4) (register, 0x404c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ea3c8 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ea3c8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ea3c8 | 103 |
| expr_207 | ExprNode | (unique, 0x100003a0, 4) (register, 0x4048, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ea3c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003a4, 4) (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ea3cc | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ea3cc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ea3d0 | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6ea3d4 | 108 |
| expr_217 | ExprNode | None (ram, 0x6ea3e0, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ea3d8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x6ea3dc | 110 |
| expr_221 | ExprNode | None (ram, 0x6ea394, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ea3e8 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3cb851ec, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6ea3ec | 112 |
| expr_225 | ExprNode | None (ram, 0x6ea33c, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ea3ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000384, 4) (unique, 0x100003a8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ea3ec | 114 |
| expr_229 | ExprNode | (unique, 0x1000038c, 4) (unique, 0x100003ac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ea3ec | 115 |
| expr_231 | ExprNode | (unique, 0x100003a8, 4) (register, 0x4048, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ea3ec | 116 |
| expr_233 | ExprNode | (unique, 0x100003ac, 4) (register, 0x404c, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6ea3f4 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ea3f4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000384, 4), (const, 0x112, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ea3f4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000038c, 4), (const, 0x112, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ea3f4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x112, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6ea3f8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ea3f8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ea3f8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ea3f8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ea3f8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6ea3fc | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ea3fc | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ea400 | 128 |
| expr_257 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ea400 | 129 |
| expr_259 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ea400 | 130 |
| expr_261 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ea400 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ea408 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ea40c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6ea410 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ea410 | 135 |
| expr_271 | ExprNode | (unique, 0x10000168, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ea410 | 136 |
| expr_273 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ea410 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ea410 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6ea414 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ea414 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000370, 8), (unique, 0x10000378, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ea414 | 141 |
| expr_283 | ExprNode | (unique, 0x10000370, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ea414 | 142 |
| expr_285 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ea414 | 143 |
| expr_287 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ea418 | 144 |
| expr_289 | ExprNode | (unique, 0x10000178, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ea418 | 145 |
| expr_291 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ea418 | 146 |
| expr_293 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ea418 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6ea41c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ea41c | 149 |
| expr_299 | ExprNode | (unique, 0x10000188, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ea41c | 150 |
| expr_301 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ea41c | 151 |
| expr_303 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6ea420 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ea420 | 153 |
| expr_307 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ea420 | 154 |
| expr_309 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ea420 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ea420 | 156 |
| expr_313 | ExprNode | (unique, 0x100003b8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ea424 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ea428 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x6ea42c | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ea42c | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000360, 8), (unique, 0x10000368, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ea42c | 161 |
| expr_323 | ExprNode | (unique, 0x10000360, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ea42c | 162 |
| expr_325 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ea42c | 163 |
| expr_327 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6ea430 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ea430 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ea430 | 166 |
| expr_333 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ea430 | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ea430 | 168 |
| expr_337 | ExprNode | (unique, 0x100003c8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6ea434 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ea434 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ea434 | 171 |
| expr_343 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ea434 | 172 |
| expr_345 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ea43c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ea43c | 174 |
| expr_349 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ea43c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ea43c | 176 |
| expr_353 | ExprNode | (register, 0x5024, 4) (unique, 0x10000350, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ea43c | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ea43c | 178 |
| expr_357 | ExprNode | (register, 0x5064, 4) (unique, 0x10000358, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ea43c | 179 |
| expr_359 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100003d0, 8), (const, 0x20, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ea43c | 180 |
| expr_361 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100003d8, 8), (const, 0x20, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ea43c | 181 |
| expr_363 | ExprNode | (unique, 0x100003d0, 8) (register, 0x5020, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ea43c | 182 |
| expr_365 | ExprNode | (unique, 0x100003d8, 8) (register, 0x5060, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ea440 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ea444 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ea444 | 185 |
| expr_371 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ea448 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ea448 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ea450 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ea458 | 189 |
| expr_379 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6ea458 | 190 |
| expr_381 | ExprNode | None (ram, 0x6ea33c, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea2b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6ea2d0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 2 | 0x6ea2d8 | if ((register, 0x108, 1)) goto (ram, 0x6ea30c, 1) |  | (ram, 0x6ea30c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6ea2dc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6ea2e0 | if ((register, 0x108, 1)) goto (ram, 0x6ea388, 1) |  | (ram, 0x6ea388, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ea2e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6ea2e4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ea2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6ea2f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 9 | 0x6ea2f4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ea300 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6ea300 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6ea308 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 13 | 0x6ea308 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 14 | 0x6ea308 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6ea30c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ea30c | if ((unique, 0x31600, 1)) goto (ram, 0x6ea368, 1) |  | (ram, 0x6ea368, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6ea310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 18 | 0x6ea310 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ea318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6ea318 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6ea31c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 22 | 0x6ea31c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x77, 4) | inferred |
| 23 | 0x6ea31c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x77, 4) | inferred |
| 24 | 0x6ea31c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | inferred |
| 25 | 0x6ea320 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x6ea324 | if ((register, 0x108, 1)) goto (ram, 0x6ea33c, 1) |  | (ram, 0x6ea33c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6ea328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ea328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6ea32c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ea32c | if ((unique, 0x31600, 1)) goto (ram, 0x6ea33c, 1) |  | (ram, 0x6ea33c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6ea330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 32 | 0x6ea330 | (unique, 0x100000c0, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6ea330 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ea330 | (unique, 0x10000390, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000390, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x6ea334 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x6ea338 | if ((register, 0x108, 1)) goto (ram, 0x6ea3ac, 1) |  | (ram, 0x6ea3ac, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6ea33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 38 | 0x6ea33c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (unique, 0x10000384, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 39 | 0x6ea33c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (unique, 0x1000038c, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 40 | 0x6ea33c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 41 | 0x6ea33c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ea344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6ea344 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6ea348 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 45 | 0x6ea348 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | inferred |
| 46 | 0x6ea348 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4) | inferred |
| 47 | 0x6ea348 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 48 | 0x6ea34c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 49 | 0x6ea350 | if ((register, 0x108, 1)) goto (ram, 0x6ea368, 1) |  | (ram, 0x6ea368, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6ea354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6ea354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6ea358 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ea358 | if ((unique, 0x31600, 1)) goto (ram, 0x6ea368, 1) |  | (ram, 0x6ea368, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6ea35c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 55 | 0x6ea35c | (unique, 0x100000e0, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6ea35c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6ea35c | (unique, 0x100003e0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x6ea360 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x6ea364 | if ((register, 0x108, 1)) goto (ram, 0x6ea3d8, 1) |  | (ram, 0x6ea3d8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6ea368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6ea368 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 62 | 0x6ea368 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 63 | 0x6ea368 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 64 | 0x6ea368 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ea368 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6ea378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 67 | 0x6ea378 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ea37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6ea37c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6ea380 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 71 | 0x6ea380 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | inferred |
| 72 | 0x6ea380 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | inferred |
| 73 | 0x6ea380 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 74 | 0x6ea380 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6ea384 | branch((ram, 0x6ea394, 1)) |  | (ram, 0x6ea394, 1) | inferred |
| 76 | 0x6ea388 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x6ea390 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 78 | 0x6ea390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6ea394 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 80 | 0x6ea3a0 | (unique, 0x100003e8, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100003e8, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 81 | 0x6ea3a0 | (register, 0x4000, 1) = cast((unique, 0x100003e8, 1)) | (register, 0x4000, 1) | (unique, 0x100003e8, 1) | inferred |
| 82 | 0x6ea3a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x6ea3ac | (unique, 0x10000310, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ea3ac | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x68, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x68, 8) | inferred |
| 85 | 0x6ea3ac | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ea3ac | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6ea3ac | (unique, 0x10000330, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6ea3ac | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x68, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x68, 8) | inferred |
| 89 | 0x6ea3ac | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6ea3ac | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 91 | 0x6ea3ac | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 92 | 0x6ea3ac | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 93 | 0x6ea3b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x6ea3b4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6ea3b4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x68, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000128, 8), (const, 0x68, 8) | inferred |
| 96 | 0x6ea3b4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ea3b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6ea3c4 | (register, 0x5000, 4) = float_mult((unique, 0x10000398, 4), (unique, 0x1000039c, 4)) | (register, 0x5000, 4) | (unique, 0x10000398, 4), (unique, 0x1000039c, 4) | inferred |
| 99 | 0x6ea3c4 | (unique, 0x10000398, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000398, 4) | (register, 0x404c, 4) | inferred |
| 100 | 0x6ea3c4 | (unique, 0x1000039c, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000039c, 4) | (register, 0x404c, 4) | inferred |
| 101 | 0x6ea3c8 | (unique, 0x176400, 4) = float_mult((unique, 0x100003a0, 4), (unique, 0x100003a4, 4)) | (unique, 0x176400, 4) | (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | inferred |
| 102 | 0x6ea3c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x6ea3c8 | (unique, 0x100003a0, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003a0, 4) | (register, 0x4048, 4) | inferred |
| 104 | 0x6ea3c8 | (unique, 0x100003a4, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003a4, 4) | (register, 0x4048, 4) | inferred |
| 105 | 0x6ea3cc | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x6ea3cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x6ea3d0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 108 | 0x6ea3d4 | if ((register, 0x101, 1)) goto (ram, 0x6ea3e0, 1) |  | (ram, 0x6ea3e0, 1), (register, 0x101, 1) | inferred |
| 109 | 0x6ea3d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x6ea3dc | branch((ram, 0x6ea394, 1)) |  | (ram, 0x6ea394, 1) | inferred |
| 111 | 0x6ea3e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3cb851ec, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3cb851ec, 4) | inferred |
| 112 | 0x6ea3ec | if ((register, 0x100, 1)) goto (ram, 0x6ea33c, 1) |  | (ram, 0x6ea33c, 1), (register, 0x100, 1) | inferred |
| 113 | 0x6ea3ec | (unique, 0x10000384, 4) = copy((unique, 0x100003a8, 4)) | (unique, 0x10000384, 4) | (unique, 0x100003a8, 4) | inferred |
| 114 | 0x6ea3ec | (unique, 0x1000038c, 4) = copy((unique, 0x100003ac, 4)) | (unique, 0x1000038c, 4) | (unique, 0x100003ac, 4) | inferred |
| 115 | 0x6ea3ec | (unique, 0x100003a8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003a8, 4) | (register, 0x4048, 4) | inferred |
| 116 | 0x6ea3ec | (unique, 0x100003ac, 4) = cast((register, 0x404c, 4)) | (unique, 0x100003ac, 4) | (register, 0x404c, 4) | inferred |
| 117 | 0x6ea3f4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 118 | 0x6ea3f4 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000384, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000384, 4), (const, 0x112, 4) | inferred |
| 119 | 0x6ea3f4 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000038c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000038c, 4), (const, 0x112, 4) | inferred |
| 120 | 0x6ea3f4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x112, 4) | inferred |
| 121 | 0x6ea3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6ea3f8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6ea3f8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6ea3f8 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6ea3f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6ea3fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6ea3fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6ea400 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ea400 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6ea400 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ea400 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6ea408 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x6ea40c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ea410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6ea410 | (unique, 0x10000168, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6ea410 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6ea410 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ea410 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6ea414 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6ea414 | (unique, 0x3b500, 8) = phi((unique, 0x10000370, 8), (unique, 0x10000378, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000370, 8), (unique, 0x10000378, 8) | inferred |
| 141 | 0x6ea414 | (unique, 0x10000370, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000370, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x6ea414 | (unique, 0x10000378, 8) = copy((unique, 0x100003b0, 8)) | (unique, 0x10000378, 8) | (unique, 0x100003b0, 8) | inferred |
| 143 | 0x6ea414 | (unique, 0x100003b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b0, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x6ea418 | (unique, 0x10000178, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6ea418 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6ea418 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6ea418 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6ea41c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 149 | 0x6ea41c | (unique, 0x10000188, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6ea41c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6ea41c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6ea420 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 153 | 0x6ea420 | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6ea420 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6ea420 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6ea420 | (unique, 0x100003b8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b8, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x6ea424 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 158 | 0x6ea428 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6ea42c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 160 | 0x6ea42c | (unique, 0x3b500, 8) = phi((unique, 0x10000360, 8), (unique, 0x10000368, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000360, 8), (unique, 0x10000368, 8) | inferred |
| 161 | 0x6ea42c | (unique, 0x10000360, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000360, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x6ea42c | (unique, 0x10000368, 8) = copy((unique, 0x100003c0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100003c0, 8) | inferred |
| 163 | 0x6ea42c | (unique, 0x100003c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c0, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x6ea430 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 165 | 0x6ea430 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6ea430 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6ea430 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | inferred |
| 168 | 0x6ea430 | (unique, 0x100003c8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c8, 8) | (unique, 0xcb00, 8) | inferred |
| 169 | 0x6ea434 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 170 | 0x6ea434 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6ea434 | (unique, 0x10000270, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6ea434 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6ea43c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 174 | 0x6ea43c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 175 | 0x6ea43c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 176 | 0x6ea43c | (register, 0x5024, 4) = subpiece((unique, 0x10000350, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000350, 8), (const, 0x0, 4) | inferred |
| 177 | 0x6ea43c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6ea43c | (register, 0x5064, 4) = subpiece((unique, 0x10000358, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000358, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6ea43c | (unique, 0x10000350, 8) = int_right((unique, 0x100003d0, 8), (const, 0x20, 4)) | (unique, 0x10000350, 8) | (unique, 0x100003d0, 8), (const, 0x20, 4) | inferred |
| 180 | 0x6ea43c | (unique, 0x10000358, 8) = int_right((unique, 0x100003d8, 8), (const, 0x20, 4)) | (unique, 0x10000358, 8) | (unique, 0x100003d8, 8), (const, 0x20, 4) | inferred |
| 181 | 0x6ea43c | (unique, 0x100003d0, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003d0, 8) | (register, 0x5020, 8) | inferred |
| 182 | 0x6ea43c | (unique, 0x100003d8, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003d8, 8) | (register, 0x5060, 8) | inferred |
| 183 | 0x6ea440 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x6ea444 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 185 | 0x6ea444 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 186 | 0x6ea448 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6ea448 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x6ea450 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 189 | 0x6ea458 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x6ea458 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea33c, 1) |  | (ram, 0x6ea33c, 1), (unique, 0x2b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea2b4\n0x6ea2d8"]
    BB1["Block 1\n0x6ea2dc\n0x6ea2e0"]
    BB2["Block 2\n0x6ea2e4\n0x6ea308"]
    BB3["Block 3\n0x6ea388\n0x6ea390"]
    BB4["Block 4\n0x6ea30c\n0x6ea30c"]
    BB5["Block 5\n0x6ea310\n0x6ea324"]
    BB6["Block 6\n0x6ea328\n0x6ea32c"]
    BB7["Block 7\n0x6ea330\n0x6ea338"]
    BB8["Block 8\n0x6ea3ac\n0x6ea3d4"]
    BB9["Block 9\n0x6ea3e0\n0x6ea3ec"]
    BB10["Block 10\n0x6ea3f0\n0x6ea414"]
    BB11["Block 11\n0x6ea414\n0x6ea414"]
    BB12["Block 12\n0x6ea414\n0x6ea42c"]
    BB13["Block 13\n0x6ea42c\n0x6ea42c"]
    BB14["Block 14\n0x6ea42c\n0x6ea458"]
    BB15["Block 15\n0x6ea33c\n0x6ea350"]
    BB16["Block 16\n0x6ea354\n0x6ea358"]
    BB17["Block 17\n0x6ea35c\n0x6ea364"]
    BB18["Block 18\n0x6ea368\n0x6ea384"]
    BB19["Block 19\n0x6ea3d8\n0x6ea3dc"]
    BB20["Block 20\n0x6ea394\n0x6ea3a8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea2b4 | 0x6ea2d8 | 0 | 2 |
| 1 | 0x6ea2dc | 0x6ea2e0 | 1 | 2 |
| 2 | 0x6ea2e4 | 0x6ea308 | 1 | 0 |
| 3 | 0x6ea388 | 0x6ea390 | 1 | 1 |
| 4 | 0x6ea30c | 0x6ea30c | 1 | 2 |
| 5 | 0x6ea310 | 0x6ea324 | 1 | 2 |
| 6 | 0x6ea328 | 0x6ea32c | 1 | 2 |
| 7 | 0x6ea330 | 0x6ea338 | 1 | 2 |
| 8 | 0x6ea3ac | 0x6ea3d4 | 1 | 2 |
| 9 | 0x6ea3e0 | 0x6ea3ec | 1 | 2 |
| 10 | 0x6ea3f0 | 0x6ea414 | 1 | 2 |
| 11 | 0x6ea414 | 0x6ea414 | 1 | 1 |
| 12 | 0x6ea414 | 0x6ea42c | 2 | 2 |
| 13 | 0x6ea42c | 0x6ea42c | 1 | 1 |
| 14 | 0x6ea42c | 0x6ea458 | 2 | 2 |
| 15 | 0x6ea33c | 0x6ea350 | 5 | 2 |
| 16 | 0x6ea354 | 0x6ea358 | 1 | 2 |
| 17 | 0x6ea35c | 0x6ea364 | 1 | 2 |
| 18 | 0x6ea368 | 0x6ea384 | 4 | 1 |
| 19 | 0x6ea3d8 | 0x6ea3dc | 3 | 1 |
| 20 | 0x6ea394 | 0x6ea3a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea2b4\n0x6ea2db"]
    BB1["Block 1\n0x6ea2dc\n0x6ea2e3"]
    BB2["Block 2\n0x6ea2e4\n0x6ea30b"]
    BB3["Block 3\n0x6ea30c\n0x6ea30f"]
    BB4["Block 4\n0x6ea310\n0x6ea327"]
    BB5["Block 5\n0x6ea328\n0x6ea32f"]
    BB6["Block 6\n0x6ea330\n0x6ea33b"]
    BB7["Block 7\n0x6ea33c\n0x6ea353"]
    BB8["Block 8\n0x6ea354\n0x6ea35b"]
    BB9["Block 9\n0x6ea35c\n0x6ea367"]
    BB10["Block 10\n0x6ea368\n0x6ea387"]
    BB11["Block 11\n0x6ea388\n0x6ea393"]
    BB12["Block 12\n0x6ea394\n0x6ea3ab"]
    BB13["Block 13\n0x6ea3ac\n0x6ea3d7"]
    BB14["Block 14\n0x6ea3d8\n0x6ea3df"]
    BB15["Block 15\n0x6ea3e0\n0x6ea3ef"]
    BB16["Block 16\n0x6ea3f0\n0x6ea45b"]
    BB17["Block 17\n0x6ea45c\n0x6ea45f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB12
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea2b4 | 0x6ea2db | 10 |
| 1 | 0x6ea2dc | 0x6ea2e3 | 2 |
| 2 | 0x6ea2e4 | 0x6ea30b | 10 |
| 3 | 0x6ea30c | 0x6ea30f | 1 |
| 4 | 0x6ea310 | 0x6ea327 | 6 |
| 5 | 0x6ea328 | 0x6ea32f | 2 |
| 6 | 0x6ea330 | 0x6ea33b | 3 |
| 7 | 0x6ea33c | 0x6ea353 | 6 |
| 8 | 0x6ea354 | 0x6ea35b | 2 |
| 9 | 0x6ea35c | 0x6ea367 | 3 |
| 10 | 0x6ea368 | 0x6ea387 | 8 |
| 11 | 0x6ea388 | 0x6ea393 | 3 |
| 12 | 0x6ea394 | 0x6ea3ab | 6 |
| 13 | 0x6ea3ac | 0x6ea3d7 | 11 |
| 14 | 0x6ea3d8 | 0x6ea3df | 2 |
| 15 | 0x6ea3e0 | 0x6ea3ef | 4 |
| 16 | 0x6ea3f0 | 0x6ea45b | 27 |
| 17 | 0x6ea45c | 0x6ea45f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 15 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarMelee * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    MakeAbortable -->|"call"| Normalise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6ea308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea31c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea348` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ea380` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6ea3f4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f120` | — | — | INDIRECTION | No | Yes |
| `0x8ebff0` | — | — | DATA | No | Yes |
| `0x933f88` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
