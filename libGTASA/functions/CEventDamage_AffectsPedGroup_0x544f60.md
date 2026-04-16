# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventDamage::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544f60` |
| **Signature** | `bool AffectsPedGroup(CEventDamage * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x544f60` .. `0x5450db` |

## Function Metadata

**Comment:**

Events.cpp:2488
DWARF DIE: 7b391b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventDamage * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544f60
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: bool AffectsPedGroup(CEventDamage * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CanSeeEntityWithLights @ 0x3228b0 | CPedIntelligence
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
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2488
   DWARF DIE: 7b391b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventDamage * this, CPedGroup * pPedGroup) */

bool __thiscall CEventDamage::AffectsPedGroup(CEventDamage *this,CPedGroup *pPedGroup)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CTask *pCVar5;
  CPed *pCVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  CVector local_50;
  
  if (this->m_eWeaponUsed == WEAPONTYPE_PISTOL_SILENCED) {
LAB_00544f8c:
    bVar3 = false;
  }
  else {
    pCVar7 = this->m_pInflictor;
                    /* Begin: inline int32 GetType(CEntity * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if (((pCVar7 != (CEntity *)0x0) && (((byte)pCVar7->m_info & 7) == 3)) &&
       (pCVar5 = CTaskManager::GetActiveTask
                           ((CTaskManager *)(*(long *)&pCVar7[0xd].numLodChildren + 8)),
       pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetActiveTask
                         ((CTaskManager *)(*(long *)&this->m_pInflictor[0xd].numLodChildren + 8));
      iVar4 = (*pCVar5->_vptr_CTask[5])();
      if (iVar4 == 0x403) {
        iVar4 = -1;
        do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bAccept@[???]
                       Begin: lexical_block_5_0
                       Unresolved local var: CPed * pPed@[???] */
          iVar4 = iVar4 + 1;
          pCVar6 = CPedGroupMembership::GetMember(&pPedGroup->m_membership,iVar4);
          if (pCVar6 != (CPed *)0x0) {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float fLightLevel@[???]
                       Unresolved local var: float fDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar9 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar8 = (this->m_pInflictor->super_CPlaceable).m_pMat;
            pCVar1 = &(this->m_pInflictor->super_CPlaceable).m_transform;
            if (pCVar8 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar8->tx;
            }
            pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar9 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar9->tx;
            }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
            local_50.super_RwV3d.x =
                 (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            local_50.super_RwV3d.y =
                 (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
            local_50.super_RwV3d.z =
                 (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
            CVector::Normalise(&local_50);
            fVar10 = CPedIntelligence::CanSeeEntityWithLights
                               (pCVar6->m_pPedIntelligence,this->m_pInflictor,false);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((0.0 < fVar10) &&
               (pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
               uVar11 = pCVar8->yy, uVar12 = pCVar8->zy,
               CPedAcquaintanceScanner::ms_fThresholdDotProduct <
               (float)uVar11 * local_50.super_RwV3d.y + local_50.super_RwV3d.x * pCVar8->xy +
               (float)uVar12 * local_50.super_RwV3d.z)) goto LAB_005450c0;
          }
        } while (iVar4 < 7);
        goto LAB_00544f8c;
      }
    }
LAB_005450c0:
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544f60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x544f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x544f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 4 | `0x544f88` | **CBRANCH** | `` | `(ram, 0x544f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x544f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x544f8c` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x544f90` | **BRANCH** | `` | `(ram, 0x5450c4, 1)` | Unconditional jump to target address |
| 8 | `0x544f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x544f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x544f98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x544f98` | **CBRANCH** | `` | `(ram, 0x5450c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x544f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x544f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x544fa0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002ee, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x544fa0` | **CAST** | `(unique, 0x100002ee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x544fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x544fa8` | **CBRANCH** | `` | `(ram, 0x5450c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x544fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 19 | `0x544fac` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x544fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x544fac` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x544fb0` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x544fb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 24 | `0x544fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x544fb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x544fb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x544fb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x544fb4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x544fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x544fb8` | **CBRANCH** | `` | `(ram, 0x5450c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x544fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x544fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x544fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 34 | `0x544fc0` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x544fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x544fc0` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 37 | `0x544fc4` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x544fc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 39 | `0x544fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x544fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x544fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x544fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x544fc8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x544fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 45 | `0x544fcc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x544fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x544fd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x544fd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x544fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x544fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x544fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x544fd4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x544fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| 54 | `0x544fdc` | **CBRANCH** | `` | `(ram, 0x5450c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x544fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x544fec` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x544ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x544ff0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x544ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x544ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x544ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x544ff0` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x544ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Direct function call |
| 64 | `0x544ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x544ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x544ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x544ffc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x545004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x545004` | **CBRANCH** | `` | `(ram, 0x5450b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x545008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x545008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54500c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x54500c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54500c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54500c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54500c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000246, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x545010` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x545010` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x545010` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x545010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x545018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x545018` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x545018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54501c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54501c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x545020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x545024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x545028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x545028` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002de, 8), (unique, 0x100002e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x545028` | **COPY** | `(unique, 0x100002de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x545028` | **COPY** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000030f, 8)` | Direct copy/assignment of a value |
| 92 | `0x545028` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x54502c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x545030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x545034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x545034` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ce, 8), (unique, 0x100002d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x545034` | **COPY** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x545034` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000317, 8)` | Direct copy/assignment of a value |
| 99 | `0x545034` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x545038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 101 | `0x545038` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x545038` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x545038` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54503c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 105 | `0x54503c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54503c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54503c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x545040` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 109 | `0x545048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x545048` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x545048` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x545048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x54504c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x54504c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x54504c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x54504c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x545050` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 118 | `0x545058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x545058` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x545058` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x545058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x54505c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x54505c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x54505c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x54505c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x545060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 127 | `0x545068` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 128 | `0x545068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x545068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x545068` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x545068` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x54506c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x54506c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x545070` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x545070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x545078` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3228b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 137 | `0x545078` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x545078` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x545078` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x545078` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x545080` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 142 | `0x545080` | **CBRANCH** | `` | `(ram, 0x5450b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x545084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x545084` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x545084` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x545084` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x545084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x545094` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x545094` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x545094` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 151 | `0x545094` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 152 | `0x545098` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x545098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x54509c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000031f, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 155 | `0x54509c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000323, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 156 | `0x54509c` | **CAST** | `(unique, 0x1000031f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 157 | `0x54509c` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 158 | `0x5450a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 159 | `0x5450a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x5450a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 161 | `0x5450b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xd8c178, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 162 | `0x5450b0` | **CBRANCH** | `` | `(ram, 0x5450c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5450b4` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5450b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 168 | `0x5450b8` | **CBRANCH** | `` | `(ram, 0x544ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5450c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x5450c0` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5450c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5450c4` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5450d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x5450d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 175 | `0x5450d8` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 243 | 1096 | 853 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1092 | 1092 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1092 | 1093 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1093 | 1094 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1094 | 1100 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1095 | 1100 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1095 | 1099 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1096 | 1097 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 349 | 1099 | 750 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1099 | 1100 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 530 | 1262 | 732 |
| pCVar2 | (unique, 0x100002ce, 8) | ? | — | 530 | 1309 | 779 |
| pCVar2 | (unique, 0x100002d6, 8) | ? | — | 530 | 1310 | 780 |
| bVar3 | (register, 0x4000, 1) | ? | — | 652 | 1219 | 567 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1217 | 1219 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1218 | 1219 | 1 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 1242 | 1242 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 157 | 1062 | 905 |
| iVar4 | (register, 0x4000, 4) | ? | — | 130 | 136 | 6 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 157 | 1062 | 905 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1062 | 1063 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 108 | 109 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 123 | 1241 | 1118 |
| this | (register, 0x4000, 8) | ? | — | 1233 | 1265 | 32 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 533 | 1260 | 727 |
| pCVar1 | (unique, 0x100002de, 8) | ? | — | 533 | 1311 | 778 |
| pCVar1 | (unique, 0x100002e6, 8) | ? | — | 533 | 1312 | 779 |
| fVar10 | (register, 0x5000, 4) | ? | — | 297 | 312 | 15 |
| uVar11 | (register, 0x5040, 4) | ? | — | 1307 | 1320 | 13 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1308 | 1321 | 13 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 164 | 1266 | 1102 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 78 | 1236 | 1158 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 315 | 1305 | 990 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 181 | 1252 | 1071 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 171 | 1253 | 1082 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x544ff0 | INDIRECT@0x544ffc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5450b4 | MULTIEQUAL@0x544ff0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x545034 | PTRSUB@0x54503c, PTRSUB@0x54504c, PTRSUB@0x54505c |
| bVar3 | (register, 0x4000, 1) | 0x5450c4 | COPY@0x5450d8 |
| iVar4 | (register, 0x40a8, 4) | 0x544ff0 | INT_ADD@0x544ff0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x545028 | PTRSUB@0x545038, PTRSUB@0x545048, PTRSUB@0x545058 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 89

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544f60 | — |
| block_1 | BlockNode | B1 | 0x544f94 | — |
| block_2 | BlockNode | B2 | 0x544f9c | — |
| block_3 | BlockNode | B3 | 0x544fac | — |
| block_4 | BlockNode | B4 | 0x544fbc | — |
| block_5 | BlockNode | B5 | 0x544fe0 | — |
| block_6 | BlockNode | B6 | 0x544ff0 | — |
| block_7 | BlockNode | B7 | 0x545008 | — |
| block_8 | BlockNode | B8 | 0x545028 | — |
| block_9 | BlockNode | B9 | 0x545028 | — |
| block_10 | BlockNode | B10 | 0x545034 | — |
| block_11 | BlockNode | B11 | 0x545034 | — |
| block_12 | BlockNode | B12 | 0x545084 | — |
| block_13 | BlockNode | B13 | 0x5450b4 | — |
| block_14 | BlockNode | B14 | 0x5450c0 | — |
| block_15 | BlockNode | B15 | 0x544f8c | — |
| block_16 | BlockNode | B16 | 0x5450c4 | — |
| stmt_0 | StmtNode | assignment | 0x544f60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x544f7c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x544f7c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x544f84 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x544f88 | 4 |
| expr_9 | ExprNode | None (ram, 0x544f94, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x544f8c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x544f8c | 6 |
| expr_13 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x544f90 | 7 |
| expr_15 | ExprNode | None (ram, 0x5450c4, 1) | — | — |
| stmt_16 | StmtNode | load | 0x544f94 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x544f94 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x544f98 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x544f98 | 11 |
| expr_23 | ExprNode | None (ram, 0x5450c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x544f9c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x544f9c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x544fa0 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002ee, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x544fa0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ee, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x544fa4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x544fa8 | 17 |
| expr_35 | ExprNode | None (ram, 0x5450c0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x544fac | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x544fac | 19 |
| expr_39 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x544fac | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x544fac | 21 |
| expr_43 | ExprNode | (unique, 0x100002ef, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x544fb0 | 22 |
| expr_45 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x544fb0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_48 | StmtNode | call | 0x544fb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x544fb4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x544fb4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x544fb4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x544fb4 | 28 |
| expr_57 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x544fb8 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x544fb8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5450c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x544fbc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x544fbc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x544fc0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x544fc0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x544fc0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x544fc0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ff, 8) (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x544fc4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000307, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x544fc4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000307, 8) | — | — |
| stmt_78 | StmtNode | call | 0x544fc8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x544fc8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x544fc8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x544fc8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x544fc8 | 43 |
| expr_87 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | load | 0x544fcc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x544fcc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x544fd0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x544fd0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x544fd4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x544fd4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x544fd4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x544fd4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x544fd4 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x544fd8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x403, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x544fdc | 54 |
| expr_109 | ExprNode | None (ram, 0x5450c0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x544fe8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x544fec | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x544ff0 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x544ff0 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x544ff0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x544ff0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x544ff0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x544ff0 | 62 |
| expr_125 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_126 | StmtNode | call | 0x544ffc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22... | — | — |
| stmt_128 | StmtNode | assignment | 0x544ffc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x544ffc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x544ffc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x544ffc | 67 |
| expr_135 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0xa4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x545004 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x545004 | 69 |
| expr_139 | ExprNode | None (ram, 0x5450b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x545008 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x545008 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | load | 0x54500c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54500c | 73 |
| expr_147 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54500c | 74 |
| expr_149 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54500c | 75 |
| expr_151 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54500c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000246, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x545010 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x545010 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x545010 | 79 |
| expr_159 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x545010 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x545018 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x545018 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x545018 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54501c | 84 |
| expr_169 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54501c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x545020 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x545024 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x545028 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x545028 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002de, 8), (unique, 0x100002e6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x545028 | 90 |
| expr_181 | ExprNode | (unique, 0x100002de, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x545028 | 91 |
| expr_183 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x545028 | 92 |
| expr_185 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54502c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x545030 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x545034 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x545034 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ce, 8), (unique, 0x100002d6, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x545034 | 97 |
| expr_195 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x545034 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000317, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x545034 | 99 |
| expr_199 | ExprNode | (unique, 0x10000317, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x545038 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x545038 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x545038 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x545038 | 103 |
| expr_207 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x54503c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54503c | 105 |
| expr_211 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54503c | 106 |
| expr_213 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54503c | 107 |
| expr_215 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x545040 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | load | 0x545048 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x545048 | 110 |
| expr_221 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x545048 | 111 |
| expr_223 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x545048 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x54504c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54504c | 114 |
| expr_229 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54504c | 115 |
| expr_231 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54504c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x545050 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | load | 0x545058 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x545058 | 119 |
| expr_239 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x545058 | 120 |
| expr_241 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x545058 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x54505c | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54505c | 123 |
| expr_247 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54505c | 124 |
| expr_249 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54505c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x545060 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | call | 0x545068 | 127 |
| expr_255 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x545068 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x545068 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x545068 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x545068 | 131 |
| expr_263 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x121, 4) | — | — |
| stmt_264 | StmtNode | load | 0x54506c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54506c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_268 | StmtNode | load | 0x545070 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x545070 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | call | 0x545078 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (ram, 0x3228b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x545078 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x545078 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x545078 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x545078 | 140 |
| expr_281 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x129, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x545080 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x545080 | 142 |
| expr_285 | ExprNode | None (ram, 0x5450b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | load | 0x545084 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x545084 | 144 |
| expr_289 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x545084 | 145 |
| expr_291 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x545084 | 146 |
| expr_293 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x545084 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x545094 | 148 |
| expr_297 | ExprNode | (unique, 0x100002be, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x545094 | 149 |
| expr_299 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | load | 0x545094 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_302 | StmtNode | load | 0x545094 | 151 |
| expr_303 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_304 | StmtNode | load | 0x545098 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x545098 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x54509c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (unique, 0x1000031f, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x54509c | 155 |
| expr_311 | ExprNode | (register, 0x5024, 4) (unique, 0x10000323, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x54509c | 156 |
| expr_313 | ExprNode | (unique, 0x1000031f, 4) (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x54509c | 157 |
| expr_315 | ExprNode | (unique, 0x10000323, 4) (register, 0x5044, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5450a0 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5450a0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5450a8 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5450b0 | 161 |
| expr_323 | ExprNode | (unique, 0x2800, 1) (ram, 0xd8c178, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5450b0 | 162 |
| expr_325 | ExprNode | None (ram, 0x5450c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5450b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5450b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5450b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x5450b4 | 166 |
| expr_333 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5450b8 | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5450b8 | 168 |
| expr_337 | ExprNode | None (ram, 0x544ff0, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5450c0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5450c0 | 170 |
| expr_341 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)... | — | — |
| stmt_342 | StmtNode | assignment | 0x5450c4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5450c4 | 172 |
| expr_345 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_346 | StmtNode | return | 0x5450d8 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5450d8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5450d8 | 175 |
| expr_351 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544f60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x544f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x544f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 3 | 0x544f84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 4 | 0x544f88 | if ((register, 0x108, 1)) goto (ram, 0x544f94, 1) |  | (ram, 0x544f94, 1), (register, 0x108, 1) | inferred |
| 5 | 0x544f8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x544f8c | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 7 | 0x544f90 | branch((ram, 0x5450c4, 1)) |  | (ram, 0x5450c4, 1) | inferred |
| 8 | 0x544f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x544f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x544f98 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x544f98 | if ((unique, 0x31600, 1)) goto (ram, 0x5450c0, 1) |  | (ram, 0x5450c0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x544f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x544f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x544fa0 | (unique, 0x24300, 1) = int_and((unique, 0x100002ee, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002ee, 1), (const, 0x7, 1) | inferred |
| 15 | 0x544fa0 | (unique, 0x100002ee, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ee, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x544fa4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 17 | 0x544fa8 | if ((register, 0x108, 1)) goto (ram, 0x5450c0, 1) |  | (ram, 0x5450c0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x544fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 19 | 0x544fac | (unique, 0x1000009e, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 20 | 0x544fac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x58, 8) | inferred |
| 21 | 0x544fac | (unique, 0x100002ef, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ef, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x544fb0 | (unique, 0x100002f7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002f7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 23 | 0x544fb0 | (unique, 0x23700, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f7, 8) | inferred |
| 24 | 0x544fb4 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x544fb4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | inferred |
| 26 | 0x544fb4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | inferred |
| 27 | 0x544fb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | inferred |
| 28 | 0x544fb4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x6c, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x6c, 4) | inferred |
| 29 | 0x544fb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x544fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x5450c0, 1) |  | (ram, 0x5450c0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x544fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x544fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x544fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 34 | 0x544fc0 | (unique, 0x100000b6, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 35 | 0x544fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x58, 8) | inferred |
| 36 | 0x544fc0 | (unique, 0x100002ff, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ff, 8) | (unique, 0xc200, 8) | inferred |
| 37 | 0x544fc4 | (unique, 0x10000307, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000307, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 38 | 0x544fc4 | (unique, 0x23700, 8) = cast((unique, 0x10000307, 8)) | (unique, 0x23700, 8) | (unique, 0x10000307, 8) | inferred |
| 39 | 0x544fc8 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x544fc8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4) | inferred |
| 41 | 0x544fc8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4) | inferred |
| 42 | 0x544fc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4) | inferred |
| 43 | 0x544fc8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x7b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x7b, 4) | inferred |
| 44 | 0x544fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 45 | 0x544fcc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x544fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x544fd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x544fd4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 49 | 0x544fd4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x82, 4) | inferred |
| 50 | 0x544fd4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x82, 4) | inferred |
| 51 | 0x544fd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 52 | 0x544fd4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x82, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x82, 4) | inferred |
| 53 | 0x544fd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x403, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x403, 4) | inferred |
| 54 | 0x544fdc | if ((register, 0x108, 1)) goto (ram, 0x5450c0, 1) |  | (ram, 0x5450c0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x544fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 56 | 0x544fec | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x544ff0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 58 | 0x544ff0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x544ff0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 60 | 0x544ff0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 61 | 0x544ff0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 62 | 0x544ff0 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 63 | 0x544ffc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4) | inferred |
| 64 | 0x544ffc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x544ffc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4) | inferred |
| 66 | 0x544ffc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | inferred |
| 67 | 0x544ffc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xa4, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xa4, 4) | inferred |
| 68 | 0x545004 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x545004 | if ((unique, 0x31600, 1)) goto (ram, 0x5450b4, 1) |  | (ram, 0x5450b4, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x545008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x545008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x54500c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x54500c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x54500c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 75 | 0x54500c | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x54500c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000246, 8), (const, 0x18, 8) | inferred |
| 77 | 0x545010 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x545010 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 79 | 0x545010 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 80 | 0x545010 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 81 | 0x545018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x545018 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x545018 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 84 | 0x54501c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x54501c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 86 | 0x545020 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x545024 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 88 | 0x545028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x545028 | (unique, 0x3b500, 8) = phi((unique, 0x100002de, 8), (unique, 0x100002e6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002de, 8), (unique, 0x100002e6, 8) | inferred |
| 90 | 0x545028 | (unique, 0x100002de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002de, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x545028 | (unique, 0x100002e6, 8) = copy((unique, 0x1000030f, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000030f, 8) | inferred |
| 92 | 0x545028 | (unique, 0x1000030f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030f, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x54502c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 94 | 0x545030 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 95 | 0x545034 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x545034 | (unique, 0x3b500, 8) = phi((unique, 0x100002ce, 8), (unique, 0x100002d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ce, 8), (unique, 0x100002d6, 8) | inferred |
| 97 | 0x545034 | (unique, 0x100002ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x545034 | (unique, 0x100002d6, 8) = copy((unique, 0x10000317, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000317, 8) | inferred |
| 99 | 0x545034 | (unique, 0x10000317, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000317, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x545038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 101 | 0x545038 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x545038 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x545038 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 104 | 0x54503c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 105 | 0x54503c | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x54503c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 107 | 0x54503c | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 108 | 0x545040 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x545048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x545048 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x545048 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 112 | 0x545048 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | inferred |
| 113 | 0x54504c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x54504c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x54504c | (unique, 0x10000206, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 116 | 0x54504c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x4, 8) | inferred |
| 117 | 0x545050 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x545058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x545058 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x545058 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x545058 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 122 | 0x54505c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x54505c | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x54505c | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 125 | 0x54505c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 126 | 0x545060 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x545068 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 128 | 0x545068 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 129 | 0x545068 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 130 | 0x545068 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 131 | 0x545068 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x121, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x121, 4) | inferred |
| 132 | 0x54506c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x54506c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 134 | 0x545070 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x545070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x545078 | (register, 0x5000, 4) = (ram, 0x3228b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x3228b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 137 | 0x545078 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | inferred |
| 138 | 0x545078 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | inferred |
| 139 | 0x545078 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | inferred |
| 140 | 0x545078 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x129, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x129, 4) | inferred |
| 141 | 0x545080 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x545080 | if ((unique, 0x2b00, 1)) goto (ram, 0x5450b4, 1) |  | (ram, 0x5450b4, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x545084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x545084 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x545084 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 146 | 0x545084 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 147 | 0x545084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 148 | 0x545094 | (unique, 0x100002be, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100002be, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 149 | 0x545094 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 150 | 0x545094 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 151 | 0x545094 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 152 | 0x545098 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x545098 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 154 | 0x54509c | (register, 0x5020, 4) = float_mult((unique, 0x1000031f, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (unique, 0x1000031f, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 155 | 0x54509c | (register, 0x5024, 4) = float_mult((unique, 0x10000323, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5024, 4) | (unique, 0x10000323, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 156 | 0x54509c | (unique, 0x1000031f, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000031f, 4) | (register, 0x5040, 4) | inferred |
| 157 | 0x54509c | (unique, 0x10000323, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000323, 4) | (register, 0x5044, 4) | inferred |
| 158 | 0x5450a0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x5450a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x5450a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 161 | 0x5450b0 | (unique, 0x2800, 1) = float_less((ram, 0xd8c178, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0xd8c178, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x5450b0 | if ((unique, 0x2800, 1)) goto (ram, 0x5450c0, 1) |  | (ram, 0x5450c0, 1), (unique, 0x2800, 1) | inferred |
| 163 | 0x5450b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 164 | 0x5450b4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 165 | 0x5450b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 166 | 0x5450b4 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 167 | 0x5450b8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 168 | 0x5450b8 | if ((unique, 0x2400, 1)) goto (ram, 0x544ff0, 1) |  | (ram, 0x544ff0, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x5450c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x5450c0 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 171 | 0x5450c4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x5450c4 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 173 | 0x5450d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x5450d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 175 | 0x5450d8 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x544f60\n0x544f88"]
    BB1["Block 1\n0x544f94\n0x544f98"]
    BB2["Block 2\n0x544f9c\n0x544fa8"]
    BB3["Block 3\n0x544fac\n0x544fb8"]
    BB4["Block 4\n0x544fbc\n0x544fdc"]
    BB5["Block 5\n0x544fe0\n0x544fec"]
    BB6["Block 6\n0x544ff0\n0x545004"]
    BB7["Block 7\n0x545008\n0x545028"]
    BB8["Block 8\n0x545028\n0x545028"]
    BB9["Block 9\n0x545028\n0x545034"]
    BB10["Block 10\n0x545034\n0x545034"]
    BB11["Block 11\n0x545034\n0x545080"]
    BB12["Block 12\n0x545084\n0x5450b0"]
    BB13["Block 13\n0x5450b4\n0x5450b8"]
    BB14["Block 14\n0x5450c0\n0x5450c0"]
    BB15["Block 15\n0x544f8c\n0x544f90"]
    BB16["Block 16\n0x5450c4\n0x5450d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB6
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544f60 | 0x544f88 | 0 | 2 |
| 1 | 0x544f94 | 0x544f98 | 1 | 2 |
| 2 | 0x544f9c | 0x544fa8 | 1 | 2 |
| 3 | 0x544fac | 0x544fb8 | 1 | 2 |
| 4 | 0x544fbc | 0x544fdc | 1 | 2 |
| 5 | 0x544fe0 | 0x544fec | 1 | 1 |
| 6 | 0x544ff0 | 0x545004 | 2 | 2 |
| 7 | 0x545008 | 0x545028 | 1 | 2 |
| 8 | 0x545028 | 0x545028 | 1 | 1 |
| 9 | 0x545028 | 0x545034 | 2 | 2 |
| 10 | 0x545034 | 0x545034 | 1 | 1 |
| 11 | 0x545034 | 0x545080 | 2 | 2 |
| 12 | 0x545084 | 0x5450b0 | 1 | 2 |
| 13 | 0x5450b4 | 0x5450b8 | 3 | 2 |
| 14 | 0x5450c0 | 0x5450c0 | 5 | 1 |
| 15 | 0x544f8c | 0x544f90 | 2 | 1 |
| 16 | 0x5450c4 | 0x5450d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x544f60\n0x544f8b"]
    BB1["Block 1\n0x544f8c\n0x544f93"]
    BB2["Block 2\n0x544f94\n0x544f9b"]
    BB3["Block 3\n0x544f9c\n0x544fab"]
    BB4["Block 4\n0x544fac\n0x544fbb"]
    BB5["Block 5\n0x544fbc\n0x544fdf"]
    BB6["Block 6\n0x544fe0\n0x544fef"]
    BB7["Block 7\n0x544ff0\n0x545007"]
    BB8["Block 8\n0x545008\n0x545083"]
    BB9["Block 9\n0x545084\n0x5450b3"]
    BB10["Block 10\n0x5450b4\n0x5450bb"]
    BB11["Block 11\n0x5450bc\n0x5450bf"]
    BB12["Block 12\n0x5450c0\n0x5450c3"]
    BB13["Block 13\n0x5450c4\n0x5450db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544f60 | 0x544f8b | 11 |
| 1 | 0x544f8c | 0x544f93 | 2 |
| 2 | 0x544f94 | 0x544f9b | 2 |
| 3 | 0x544f9c | 0x544fab | 4 |
| 4 | 0x544fac | 0x544fbb | 4 |
| 5 | 0x544fbc | 0x544fdf | 9 |
| 6 | 0x544fe0 | 0x544fef | 4 |
| 7 | 0x544ff0 | 0x545007 | 6 |
| 8 | 0x545008 | 0x545083 | 31 |
| 9 | 0x545084 | 0x5450b3 | 12 |
| 10 | 0x5450b4 | 0x5450bb | 2 |
| 11 | 0x5450bc | 0x5450bf | 1 |
| 12 | 0x5450c0 | 0x5450c3 | 1 |
| 13 | 0x5450c4 | 0x5450db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3228b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    GetActiveTask_callee["GetActiveTask"]
    AffectsPedGroup -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPedGroup -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    Normalise_callee["Normalise"]
    AffectsPedGroup -->|"call"| Normalise_callee
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    AffectsPedGroup -->|"call"| CanSeeEntityWithLights_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x544fb4` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x544fc8` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x544fd4` | Yes | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x544ffc` | No | Yes | GetMember |
| `Normalise` | `CVector` | `0x32b8a0` | `0x545068` | No | Yes | Normalise |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x3228b0` | `0x545078` | No | Yes | CanSeeEntityWithLights |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742f0` | — | — | INDIRECTION | No | Yes |
| `0x8bf240` | — | — | DATA | No | Yes |
| `0x92d0b8` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
