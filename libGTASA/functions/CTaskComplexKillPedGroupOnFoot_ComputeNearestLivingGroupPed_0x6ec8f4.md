# Function: `ComputeNearestLivingGroupPed`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec8f4` |
| **Signature** | `CPed * ComputeNearestLivingGroupPed(CTaskComplexKillPedGroupOnFoot * this, CPed * ped, bool bFlag)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x6ec8f4` .. `0x6ecabf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10117
DWARF DIE: eba84d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * ComputeNearestLivingGroupPed(CTaskComplexKillPedGroupOnFoot * this, CPed * ped, bool bFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec8f4
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: CPed * ComputeNearestLivingGroupPed(CTaskComplexKillPedGroupOnFoot * this, CPed * ped, bool bFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: ComputeNearestLivingGroupPed @ 0x6ec8f4 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10117
   DWARF DIE: eba84d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * ComputeNearestLivingGroupPed(CTaskComplexKillPedGroupOnFoot *
   this, CPed * ped, bool bFlag) */

CPed * __thiscall
CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed
          (CTaskComplexKillPedGroupOnFoot *this,CPed *ped,bool bFlag)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  CPedGroup *pCVar6;
  CPed *pCVar7;
  CPed *this_00;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CPed *pCVar10;
  int i;
  CPed *pCVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CEntity * pLeaderTargetEntity@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fMinDist2@[???]
                       Unresolved local var: CPed * pNearestLiving@[???]
                       Unresolved local var: CPedGroup * group@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar3 = this->m_iGroupID;
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
  if ((bFlag) || (pCVar6 = CPedGroups::GetPedsGroup(ped), pCVar6 == (CPedGroup *)0x0)) {
    pCVar10 = (CPed *)0x0;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pLeader@[???] */
    pCVar7 = CPedGroupMembership::GetLeader(&pCVar6->m_membership);
    pCVar10 = (CPed *)0x0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((pCVar7 != (CPed *)0x0) && (pCVar7 != ped)) &&
       ((pCVar10 = (CPed *)pCVar7->m_pEntLockOnTarget, pCVar10 == (CPed *)0x0 ||
        (((byte)(pCVar10->super_CPhysical).super_CEntity.m_info & 7) != 3)))) {
      pCVar10 = ComputeNearestLivingGroupPed(this,pCVar7,true);
    }
  }
  fVar18 = 3.4028235e+38;
  i = 0;
  pCVar7 = (CPed *)0x0;
  do {
    this_00 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[iVar3].m_membership,i);
    pCVar11 = pCVar7;
    fVar4 = fVar18;
    if (((((this_00 != (CPed *)0x0) && (pCVar10 != this_00)) &&
         (bVar5 = CPed::IsAlive(this_00), bVar5)) &&
        ((this_00 != ped && (0.0 < this_00->m_nHealth)))) &&
       (bVar5 = CPedGroups::AreInSameGroup(this_00,ped), !bVar5)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar16 = (pCVar2->m_translate).super_RwV3d.y;
      uVar17 = (pCVar2->m_translate).super_RwV3d.z;
      fVar13 = (float)uVar14 - (float)uVar16;
      fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar17;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar12 = fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15;
      if (fVar12 < fVar18) {
        bVar5 = CPed::IsPlayer(this_00);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if (((bVar5) && (this_00->m_pPlayerData->m_Wanted->m_nCopsInPursuit != '\0')) &&
           (ped->m_nPedType != 6)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pMember@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: bool bCanPursue@[???] */
          bVar5 = ped->CharCreatedBy != '\x01';
        }
        else {
          bVar5 = true;
        }
        pCVar11 = this_00;
        fVar4 = fVar12;
        if (!bVar5) {
          pCVar11 = pCVar7;
          fVar4 = fVar18;
        }
      }
    }
    fVar18 = fVar4;
    i = i + 1;
    pCVar7 = pCVar11;
  } while (i != 8);
  if (pCVar11 != (CPed *)0x0) {
    pCVar10 = pCVar11;
  }
  return pCVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec918` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ec918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ec918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec92c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec92c` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ec92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ec930` | **CBRANCH** | `` | `(ram, 0x6ec98c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ec938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6ec93c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6ec93c` | **CBRANCH** | `` | `(ram, 0x6ec98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ec940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ec944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x6ec94c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6ec950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6ec950` | **CBRANCH** | `` | `(ram, 0x6ec990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ec954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6ec958` | **CBRANCH** | `` | `(ram, 0x6ec990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ec95c` | **LOAD** | `(unique, 0x100003a9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6ec95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ec95c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 20 | `0x6ec960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6ec960` | **CBRANCH** | `` | `(ram, 0x6ec974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ec964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6ec964` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ec964` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ec964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ec968` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003b1, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x6ec968` | **CAST** | `(unique, 0x100003b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x6ec96c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 29 | `0x6ec970` | **CBRANCH** | `` | `(ram, 0x6ec990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6ec980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 31 | `0x6ec988` | **BRANCH** | `` | `(ram, 0x6ec990, 1)` | Unconditional jump to target address |
| 32 | `0x6ec98c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6ec990` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6ec994` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 35 | `0x6ec998` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6ec99c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x6ec9a0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ec9a0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ec9a0` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ec9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ec9a4` | **BRANCH** | `` | `(ram, 0x6ec9b8, 1)` | Unconditional jump to target address |
| 42 | `0x6ec9a4` | **COPY** | `(unique, 0x10000371, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6ec9a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6ec9a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ec9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 46 | `0x6ec9b4` | **BRANCH** | `` | `(ram, 0x6eca84, 1)` | Unconditional jump to target address |
| 47 | `0x6ec9b8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000371, 8), (unique, 0x10000379, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ec9b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ec9b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ec9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 51 | `0x6ec9c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6ec9c8` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6ec9c8` | **COPY** | `(unique, 0x10000329, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ec9c8` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 55 | `0x6ec9cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 56 | `0x6ec9d0` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6ec9d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x6ec9dc` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ec9e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6ec9e4` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6ec9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6ec9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ec9f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 64 | `0x6ec9f0` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6ec9fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x6eca00` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6eca00` | **BOOL_NEGATE** | `(unique, 0x100000aa, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 68 | `0x6eca04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6eca04` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eca04` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eca04` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eca04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6eca08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6eca08` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eca08` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6eca08` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6eca08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6eca0c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6eca0c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6eca0c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6eca0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6eca10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6eca14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eca18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6eca18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000309, 8), (unique, 0x10000311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6eca18` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x6eca18` | **COPY** | `(unique, 0x10000311, 8)` | `(unique, 0x100003b2, 8)` | Direct copy/assignment of a value |
| 88 | `0x6eca18` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x6eca1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6eca20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x6eca24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6eca24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f9, 8), (unique, 0x10000301, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6eca24` | **COPY** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 94 | `0x6eca24` | **COPY** | `(unique, 0x10000301, 8)` | `(unique, 0x100003ba, 8)` | Direct copy/assignment of a value |
| 95 | `0x6eca24` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x6eca28` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 97 | `0x6eca28` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6eca28` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6eca28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000201, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6eca28` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 101 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eca2c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6eca2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 108 | `0x6eca2c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 109 | `0x6eca30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 110 | `0x6eca30` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6eca30` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eca30` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eca34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 114 | `0x6eca34` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eca34` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6eca34` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6eca38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100003d2, 4)` | Floating-point subtraction |
| 118 | `0x6eca38` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100003d6, 4)` | Floating-point subtraction |
| 119 | `0x6eca38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x6eca38` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100002f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x6eca38` | **INT_RIGHT** | `(unique, 0x100002f1, 8)` | `(unique, 0x100003ca, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x6eca38` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 123 | `0x6eca38` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 124 | `0x6eca38` | **CAST** | `(unique, 0x100003d6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 125 | `0x6eca3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x6eca3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 127 | `0x6eca40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x6eca44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x6eca44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x6eca4c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 131 | `0x6eca50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 132 | `0x6eca54` | **CBRANCH** | `` | `(ram, 0x6eca90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6eca5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x6eca60` | **CBRANCH** | `` | `(ram, 0x6eca80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6eca64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6eca64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eca68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 138 | `0x6eca68` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6eca6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x6eca6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6eca70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x6eca70` | **CBRANCH** | `` | `(ram, 0x6eca80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6eca74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x6eca74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6eca78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 146 | `0x6eca7c` | **CBRANCH** | `` | `(ram, 0x6ec9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6eca80` | **COPY** | `(unique, 0x1000008f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 148 | `0x6eca84` | **MULTIEQUAL** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008f, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6eca88` | **CBRANCH** | `` | `(ram, 0x6eca8c, 1), (unique, 0x100000b2, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6eca88` | **BOOL_NEGATE** | `(unique, 0x100000b2, 1)` | `(unique, 0x1000008d, 1)` | Boolean NOT (logical negation) |
| 151 | `0x6eca88` | **COPY** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 152 | `0x6eca88` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 153 | `0x6eca8c` | **COPY** | `(unique, 0x10000369, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 154 | `0x6eca8c` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 155 | `0x6eca90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x6eca90` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6eca90` | **MULTIEQUAL** | `(unique, 0x100003a5, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6eca90` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x100003a5, 4)` | Direct copy/assignment of a value |
| 159 | `0x6eca94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 160 | `0x6eca98` | **CBRANCH** | `` | `(ram, 0x6ec9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6eca98` | **COPY** | `(unique, 0x10000379, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 162 | `0x6eca9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x6ecaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6ecaa0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 165 | `0x6ecaa0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000319, 8), (unique, 0x10000321, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6ecaa0` | **COPY** | `(unique, 0x10000319, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 167 | `0x6ecaa0` | **COPY** | `(unique, 0x10000321, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6ecabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFlag | (register, 0x4010, 1) | ? | — | 59 | 59 | 0 |
| fVar4 | (unique, 0x10000381, 4) | ? | — | 1163 | 1447 | 284 |
| fVar4 | (unique, 0x1000039d, 4) | ? | — | 1163 | 1454 | 291 |
| fVar4 | (unique, 0x100003a1, 4) | ? | — | 1163 | 1455 | 292 |
| fVar4 | (unique, 0x100003a5, 4) | ? | — | 1163 | 1456 | 293 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 40 | 41 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 573 | 1423 | 850 |
| pCVar2 | (unique, 0x100002f9, 8) | ? | — | 573 | 1430 | 857 |
| pCVar2 | (unique, 0x10000301, 8) | ? | — | 573 | 1431 | 858 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 574 | 1379 | 805 |
| pCVar1 | (unique, 0x10000309, 8) | ? | — | 574 | 1432 | 858 |
| pCVar1 | (unique, 0x10000311, 8) | ? | — | 574 | 1433 | 859 |
| this | (register, 0x4000, 8) | ? | — | 112 | 1357 | 1245 |
| uVar14 | (register, 0x5020, 8) | ? | — | 253 | 1462 | 1209 |
| fVar13 | (register, 0x5020, 4) | ? | — | 274 | 279 | 5 |
| fVar12 | (register, 0x5000, 4) | ? | — | 284 | 289 | 5 |
| fVar12 | (register, 0x5120, 4) | ? | — | 296 | 1454 | 1158 |
| pCVar11 | (unique, 0x10000329, 8) | ? | — | 829 | 1436 | 607 |
| pCVar11 | (unique, 0x10000361, 8) | ? | — | 829 | 1443 | 614 |
| pCVar11 | (unique, 0x10000369, 8) | ? | — | 829 | 1444 | 615 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 400 | 1446 | 1046 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1162 | 1455 | 293 |
| fVar18 | (register, 0x5100, 4) | ? | — | 117 | 1162 | 1045 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1162 | 1456 | 294 |
| uVar17 | (register, 0x5064, 4) | ? | — | 1428 | 1464 | 36 |
| uVar16 | (register, 0x5060, 4) | ? | — | 1427 | 1463 | 36 |
| fVar15 | (register, 0x5024, 4) | ? | — | 275 | 280 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 1443 | 1307 |
| pCVar7 | (unique, 0x10000371, 8) | ? | — | 830 | 1445 | 615 |
| pCVar7 | (unique, 0x10000379, 8) | ? | — | 830 | 1446 | 616 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 73 | 1360 | 1287 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 830 | 1444 | 614 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 62 | 1359 | 1297 |
| bVar5 | (unique, 0x1000008d, 1) | ? | — | 1200 | 1351 | 151 |
| bVar5 | (unique, 0x1000008f, 1) | ? | — | 1200 | 1202 | 2 |
| bVar5 | (register, 0x108, 1) | ? | — | 456 | 1200 | 744 |
| bVar5 | (register, 0x4000, 1) | ? | — | 152 | 157 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 193 | 1343 | 1150 |
| bVar5 | (register, 0x4000, 1) | ? | — | 317 | 322 | 5 |
| i | (unique, 0x22f00, 4) | ? | — | 379 | 1168 | 789 |
| i | (register, 0x40b0, 4) | ? | — | 136 | 1168 | 1032 |
| i | (register, 0x40b0, 4) | ? | — | 1167 | 1168 | 1 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 408 | 575 | 167 |
| pCVar10 | (unique, 0x10000319, 8) | ? | — | 575 | 1434 | 859 |
| pCVar10 | (unique, 0x10000321, 8) | ? | — | 575 | 1435 | 860 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 112 | 819 | 707 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 144 | 1434 | 1290 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 75 | 819 | 744 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 90 | 1457 | 1367 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 464 | 819 | 355 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 202 | 1374 | 1172 |
| ped | (register, 0x4008, 8) | ? | — | 62 | 1383 | 1321 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 200 | 1373 | 1173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFlag | bool | 1 |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillPedGroupOnFoot * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| pCVar7 | CPed * | (register, 0x4000, 8) |
| pCVar6 | CPedGroup * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (unique, 0x100003a5, 4) | 0x6eca90 | COPY@0x6eca90 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6eca24 | PTRSUB@0x6eca2c, PTRSUB@0x6eca2c, PTRSUB@0x6eca34 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eca18 | PTRSUB@0x6eca28, PTRSUB@0x6eca30 |
| pCVar11 | (register, 0x40c0, 8) | 0x6eca90 | COPY@0x6eca98, INT_NOTEQUAL@0x6eca9c, COPY@0x6ecaa0 |
| fVar18 | (register, 0x5100, 4) | 0x6ec9b8 | COPY@0x6ec9c8, FLOAT_LESS@0x6eca50, COPY@0x6eca8c |
| pCVar7 | (register, 0x40c0, 8) | 0x6ec9b8 | COPY@0x6ec9c8, COPY@0x6eca8c |
| bVar5 | (unique, 0x1000008d, 1) | 0x6eca84 | BOOL_NEGATE@0x6eca88 |
| i | (register, 0x40b0, 4) | 0x6ec9b8 | CALL@0x6ec9c0, INT_ADD@0x6eca90 |
| pCVar10 | (unique, 0x3b500, 8) | 0x6ecaa0 | COPY@0x6ecaa0 |
| pCVar10 | (register, 0x40a8, 8) | 0x6ec990 | INT_NOTEQUAL@0x6ec9cc, COPY@0x6ecaa0 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 158

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec8f4 | — |
| block_1 | BlockNode | B1 | 0x6ec934 | — |
| block_2 | BlockNode | B2 | 0x6ec98c | — |
| block_3 | BlockNode | B3 | 0x6ec940 | — |
| block_4 | BlockNode | B4 | 0x6ec954 | — |
| block_5 | BlockNode | B5 | 0x6ec95c | — |
| block_6 | BlockNode | B6 | 0x6ec964 | — |
| block_7 | BlockNode | B7 | 0x6ec974 | — |
| block_8 | BlockNode | B8 | 0x6ec990 | — |
| block_9 | BlockNode | B9 | 0x6ec9b8 | — |
| block_10 | BlockNode | B10 | 0x6ec9cc | — |
| block_11 | BlockNode | B11 | 0x6ec9d4 | — |
| block_12 | BlockNode | B12 | 0x6ec9e0 | — |
| block_13 | BlockNode | B13 | 0x6ec9e8 | — |
| block_14 | BlockNode | B14 | 0x6ec9f4 | — |
| block_15 | BlockNode | B15 | 0x6eca04 | — |
| block_16 | BlockNode | B16 | 0x6eca18 | — |
| block_17 | BlockNode | B17 | 0x6eca18 | — |
| block_18 | BlockNode | B18 | 0x6eca24 | — |
| block_19 | BlockNode | B19 | 0x6eca24 | — |
| block_20 | BlockNode | B20 | 0x6eca58 | — |
| block_21 | BlockNode | B21 | 0x6eca64 | — |
| block_22 | BlockNode | B22 | 0x6eca74 | — |
| block_23 | BlockNode | B23 | 0x6eca80 | — |
| block_24 | BlockNode | B24 | 0x6ec9a8 | — |
| block_25 | BlockNode | B25 | 0x6eca84 | — |
| block_26 | BlockNode | B26 | 0x6eca88 | — |
| block_27 | BlockNode | B27 | 0x6eca90 | — |
| block_28 | BlockNode | B28 | 0x6eca9c | — |
| block_29 | BlockNode | B29 | 0x6ecaa0 | — |
| block_30 | BlockNode | B30 | 0x6ecaa0 | — |
| stmt_0 | StmtNode | load | 0x6ec918 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec918 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec918 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec92c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec92c | 4 |
| expr_9 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000b9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec92c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6ec930 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ec98c, 1), (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6ec938 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec93c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ec93c | 9 |
| expr_19 | ExprNode | None (ram, 0x6ec98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ec940 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ec944 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec94c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec950 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6ec950 | 14 |
| expr_29 | ExprNode | None (ram, 0x6ec990, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec954 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ec958 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ec990, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ec95c | 17 |
| expr_35 | ExprNode | (unique, 0x100003a9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec95c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ec95c | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec960 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6ec960 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ec974, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6ec964 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ec964 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec964 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ec964 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b1, 8), (const, 0x5a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec968 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003b1, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ec968 | 27 |
| expr_55 | ExprNode | (unique, 0x100003b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ec96c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6ec970 | 29 |
| expr_59 | ExprNode | None (ram, 0x6ec990, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6ec980 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | branch | 0x6ec988 | 31 |
| expr_63 | ExprNode | None (ram, 0x6ec990, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ec98c | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ec990 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec994 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec998 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec99c | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ec9a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec9a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ec9a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ec9a0 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6ec9a4 | 41 |
| expr_83 | ExprNode | None (ram, 0x6ec9b8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec9a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000371, 8) (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6ec9a8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ec9a8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ec9ac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6ec9b4 | 46 |
| expr_93 | ExprNode | None (ram, 0x6eca84, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ec9b8 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000371, 8), (unique, 0x10000379, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ec9b8 | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ec9b8 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6ec9c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec9c8 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ec9c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6eca90, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ec9c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000329, 8) (register, 0x40c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ec9c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000381, 4) (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ec9cc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ec9d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x6eca90, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6ec9d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ec9dc | 58 |
| expr_117 | ExprNode | None (ram, 0x6eca90, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ec9e0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ec9e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6eca90, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6ec9e8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ec9e8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ec9f0 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6ec9f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6eca90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6ec9fc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | branch | 0x6eca00 | 66 |
| expr_133 | ExprNode | None (ram, 0x6eca90, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eca00 | 67 |
| expr_135 | ExprNode | (unique, 0x100000aa, 1) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6eca04 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eca04 | 69 |
| expr_139 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eca04 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eca04 | 71 |
| expr_143 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eca04 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6eca08 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eca08 | 74 |
| expr_149 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eca08 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eca08 | 76 |
| expr_153 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eca08 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eca0c | 78 |
| expr_157 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eca0c | 79 |
| expr_159 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eca0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eca0c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eca10 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eca14 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6eca18 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eca18 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000309, 8), (unique, 0x10000311, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eca18 | 86 |
| expr_173 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eca18 | 87 |
| expr_175 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eca18 | 88 |
| expr_177 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eca1c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eca20 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6eca24 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eca24 | 92 |
| expr_185 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f9, 8), (unique, 0x10000301, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eca24 | 93 |
| expr_187 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eca24 | 94 |
| expr_189 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eca24 | 95 |
| expr_191 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6eca28 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003c2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eca28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eca28 | 98 |
| expr_197 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eca28 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000201, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eca28 | 100 |
| expr_201 | ExprNode | (unique, 0x100003c2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eca2c | 101 |
| expr_203 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eca2c | 102 |
| expr_205 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eca2c | 103 |
| expr_207 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eca2c | 104 |
| expr_209 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eca2c | 105 |
| expr_211 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eca2c | 106 |
| expr_213 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6eca2c | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6eca2c | 108 |
| expr_217 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6eca30 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eca30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eca30 | 111 |
| expr_223 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eca30 | 112 |
| expr_225 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6eca34 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eca34 | 114 |
| expr_229 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eca34 | 115 |
| expr_231 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eca34 | 116 |
| expr_233 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eca38 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100003d2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eca38 | 118 |
| expr_237 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x100003d6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eca38 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eca38 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eca38 | 121 |
| expr_243 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100003ca, 8), (const, 0x20, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eca38 | 122 |
| expr_245 | ExprNode | (unique, 0x100003ca, 8) (register, 0x5020, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eca38 | 123 |
| expr_247 | ExprNode | (unique, 0x100003d2, 4) (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eca38 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d6, 4) (register, 0x5064, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eca3c | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eca3c | 126 |
| expr_253 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eca40 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eca44 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eca44 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eca4c | 130 |
| expr_261 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eca50 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6eca54 | 132 |
| expr_265 | ExprNode | None (ram, 0x6eca90, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | call | 0x6eca5c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x6eca60 | 134 |
| expr_269 | ExprNode | None (ram, 0x6eca80, 1), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6eca64 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eca64 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6eca68 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eca68 | 138 |
| expr_277 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6eca6c | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eca6c | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eca70 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x6eca70 | 142 |
| expr_285 | ExprNode | None (ram, 0x6eca80, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6eca74 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6eca74 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eca78 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6eca7c | 146 |
| expr_293 | ExprNode | None (ram, 0x6ec9a8, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6eca80 | 147 |
| expr_295 | ExprNode | (unique, 0x1000008f, 1) (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eca84 | 148 |
| expr_297 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008f, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x6eca88 | 149 |
| expr_299 | ExprNode | None (ram, 0x6eca8c, 1), (unique, 0x100000b2, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eca88 | 150 |
| expr_301 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6eca88 | 151 |
| expr_303 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eca88 | 152 |
| expr_305 | ExprNode | (unique, 0x1000039d, 4) (register, 0x5120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eca8c | 153 |
| expr_307 | ExprNode | (unique, 0x10000369, 8) (register, 0x40c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eca8c | 154 |
| expr_309 | ExprNode | (unique, 0x100003a1, 4) (register, 0x5100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eca90 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eca90 | 156 |
| expr_313 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000329, 8), (unique, 0x10000329, 8), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x6eca90 | 157 |
| expr_315 | ExprNode | (unique, 0x100003a5, 4) (unique, 0x10000381, 4), (unique, 0x10000381, 4), (un... | — | — |
| stmt_316 | StmtNode | assignment | 0x6eca90 | 158 |
| expr_317 | ExprNode | (register, 0x5100, 4) (unique, 0x100003a5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eca94 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6eca98 | 160 |
| expr_321 | ExprNode | None (ram, 0x6ec9b8, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6eca98 | 161 |
| expr_323 | ExprNode | (unique, 0x10000379, 8) (register, 0x40c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6eca9c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6ecaa0 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ecaa0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ecaa0 | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000319, 8), (unique, 0x10000321, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ecaa0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000319, 8) (register, 0x40a8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ecaa0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000321, 8) (register, 0x40c0, 8) | — | — |
| stmt_336 | StmtNode | return | 0x6ecabc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec918 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ec918 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6ec918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6ec92c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 4 | 0x6ec92c | (unique, 0x100001a1, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000b9, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 5 | 0x6ec92c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6ec930 | if ((register, 0x4010, 1)) goto (ram, 0x6ec98c, 1) |  | (ram, 0x6ec98c, 1), (register, 0x4010, 1) | inferred |
| 7 | 0x6ec938 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6ec93c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ec93c | if ((unique, 0x31600, 1)) goto (ram, 0x6ec98c, 1) |  | (ram, 0x6ec98c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ec940 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6ec944 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6ec94c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6ec950 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ec950 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec990, 1) |  | (ram, 0x6ec990, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6ec954 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6ec958 | if ((register, 0x108, 1)) goto (ram, 0x6ec990, 1) |  | (ram, 0x6ec990, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ec95c | (unique, 0x100003a9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6ec95c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 19 | 0x6ec95c | (register, 0x40a8, 8) = cast((unique, 0x100003a9, 8)) | (register, 0x40a8, 8) | (unique, 0x100003a9, 8) | inferred |
| 20 | 0x6ec960 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ec960 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec974, 1) |  | (ram, 0x6ec974, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6ec964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6ec964 | (unique, 0x100000e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ec964 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ec964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b1, 8), (const, 0x5a, 8) | inferred |
| 26 | 0x6ec968 | (unique, 0x24300, 1) = int_and((unique, 0x100003b1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003b1, 1), (const, 0x7, 1) | inferred |
| 27 | 0x6ec968 | (unique, 0x100003b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003b1, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x6ec96c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 29 | 0x6ec970 | if ((register, 0x108, 1)) goto (ram, 0x6ec990, 1) |  | (ram, 0x6ec990, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6ec980 | (register, 0x4000, 8) = (ram, 0x6ec8f4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 31 | 0x6ec988 | branch((ram, 0x6ec990, 1)) |  | (ram, 0x6ec990, 1) | inferred |
| 32 | 0x6ec98c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6ec990 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 34 | 0x6ec994 | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 35 | 0x6ec998 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6ec99c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x6ec9a0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ec9a0 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ec9a0 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ec9a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ec9a4 | branch((ram, 0x6ec9b8, 1)) |  | (ram, 0x6ec9b8, 1) | inferred |
| 42 | 0x6ec9a4 | (unique, 0x10000371, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000371, 8) | (register, 0x40c0, 8) | inferred |
| 43 | 0x6ec9a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6ec9a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 45 | 0x6ec9ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x6ec9b4 | branch((ram, 0x6eca84, 1)) |  | (ram, 0x6eca84, 1) | inferred |
| 47 | 0x6ec9b8 | (register, 0x40c0, 8) = phi((unique, 0x10000371, 8), (unique, 0x10000379, 8)) | (register, 0x40c0, 8) | (unique, 0x10000371, 8), (unique, 0x10000379, 8) | inferred |
| 48 | 0x6ec9b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 49 | 0x6ec9b8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x6ec9c0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 51 | 0x6ec9c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ec9c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6ec9c8 | (unique, 0x10000329, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000329, 8) | (register, 0x40c0, 8) | inferred |
| 54 | 0x6ec9c8 | (unique, 0x10000381, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000381, 4) | (register, 0x5100, 4) | inferred |
| 55 | 0x6ec9cc | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6ec9d0 | if ((register, 0x108, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6ec9d8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x6ec9dc | if ((register, 0x4000, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x6ec9e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6ec9e4 | if ((register, 0x108, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6ec9e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6ec9e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 63 | 0x6ec9f0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x6ec9f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x6ec9fc | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x6eca00 | if ((unique, 0x100000aa, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (unique, 0x100000aa, 1) | inferred |
| 67 | 0x6eca00 | (unique, 0x100000aa, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000aa, 1) | (register, 0x4000, 1) | inferred |
| 68 | 0x6eca04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6eca04 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6eca04 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6eca04 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6eca04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x18, 8) | inferred |
| 73 | 0x6eca08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6eca08 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6eca08 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6eca08 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6eca08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6eca0c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6eca0c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6eca0c | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6eca0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6eca10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6eca14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x6eca18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6eca18 | (unique, 0x3b500, 8) = phi((unique, 0x10000309, 8), (unique, 0x10000311, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000309, 8), (unique, 0x10000311, 8) | inferred |
| 86 | 0x6eca18 | (unique, 0x10000309, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6eca18 | (unique, 0x10000311, 8) = copy((unique, 0x100003b2, 8)) | (unique, 0x10000311, 8) | (unique, 0x100003b2, 8) | inferred |
| 88 | 0x6eca18 | (unique, 0x100003b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b2, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x6eca1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 90 | 0x6eca20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6eca24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6eca24 | (unique, 0x3b500, 8) = phi((unique, 0x100002f9, 8), (unique, 0x10000301, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f9, 8), (unique, 0x10000301, 8) | inferred |
| 93 | 0x6eca24 | (unique, 0x100002f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x6eca24 | (unique, 0x10000301, 8) = copy((unique, 0x100003ba, 8)) | (unique, 0x10000301, 8) | (unique, 0x100003ba, 8) | inferred |
| 95 | 0x6eca24 | (unique, 0x100003ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x6eca28 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 97 | 0x6eca28 | (unique, 0x10000159, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6eca28 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6eca28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000201, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6eca28 | (unique, 0x100003c2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c2, 8) | (unique, 0xcb00, 8) | inferred |
| 101 | 0x6eca2c | (unique, 0x100002c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6eca2c | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6eca2c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6eca2c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6eca2c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6eca2c | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6eca2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 108 | 0x6eca2c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 109 | 0x6eca30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 110 | 0x6eca30 | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6eca30 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6eca30 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6eca34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 114 | 0x6eca34 | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6eca34 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6eca34 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6eca38 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100003d2, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100003d2, 4) | inferred |
| 118 | 0x6eca38 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x100003d6, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100003d6, 4) | inferred |
| 119 | 0x6eca38 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 120 | 0x6eca38 | (register, 0x5024, 4) = subpiece((unique, 0x100002f1, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100002f1, 8), (const, 0x0, 4) | inferred |
| 121 | 0x6eca38 | (unique, 0x100002f1, 8) = int_right((unique, 0x100003ca, 8), (const, 0x20, 4)) | (unique, 0x100002f1, 8) | (unique, 0x100003ca, 8), (const, 0x20, 4) | inferred |
| 122 | 0x6eca38 | (unique, 0x100003ca, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003ca, 8) | (register, 0x5020, 8) | inferred |
| 123 | 0x6eca38 | (unique, 0x100003d2, 4) = cast((register, 0x5060, 4)) | (unique, 0x100003d2, 4) | (register, 0x5060, 4) | inferred |
| 124 | 0x6eca38 | (unique, 0x100003d6, 4) = cast((register, 0x5064, 4)) | (unique, 0x100003d6, 4) | (register, 0x5064, 4) | inferred |
| 125 | 0x6eca3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x6eca3c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 127 | 0x6eca40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x6eca44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x6eca44 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x6eca4c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 131 | 0x6eca50 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 132 | 0x6eca54 | if ((register, 0x100, 1)) goto (ram, 0x6eca90, 1) |  | (ram, 0x6eca90, 1), (register, 0x100, 1) | inferred |
| 133 | 0x6eca5c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x6eca60 | if ((register, 0x4000, 1)) goto (ram, 0x6eca80, 1) |  | (ram, 0x6eca80, 1), (register, 0x4000, 1) | inferred |
| 135 | 0x6eca64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6eca64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 137 | 0x6eca68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 138 | 0x6eca68 | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6eca6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x6eca6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6eca70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x6eca70 | if ((unique, 0x31500, 1)) goto (ram, 0x6eca80, 1) |  | (ram, 0x6eca80, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x6eca74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x6eca74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 145 | 0x6eca78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 146 | 0x6eca7c | if ((register, 0x108, 1)) goto (ram, 0x6ec9a8, 1) |  | (ram, 0x6ec9a8, 1), (register, 0x108, 1) | inferred |
| 147 | 0x6eca80 | (unique, 0x1000008f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008f, 1) | (const, 0x1, 1) | inferred |
| 148 | 0x6eca84 | (unique, 0x1000008d, 1) = phi((unique, 0x1000008f, 1), (register, 0x108, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008f, 1), (register, 0x108, 1) | inferred |
| 149 | 0x6eca88 | if ((unique, 0x100000b2, 1)) goto (ram, 0x6eca8c, 1) |  | (ram, 0x6eca8c, 1), (unique, 0x100000b2, 1) | inferred |
| 150 | 0x6eca88 | (unique, 0x100000b2, 1) = bool_negate((unique, 0x1000008d, 1)) | (unique, 0x100000b2, 1) | (unique, 0x1000008d, 1) | inferred |
| 151 | 0x6eca88 | (unique, 0x10000361, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x6eca88 | (unique, 0x1000039d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000039d, 4) | (register, 0x5120, 4) | inferred |
| 153 | 0x6eca8c | (unique, 0x10000369, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000369, 8) | (register, 0x40c0, 8) | inferred |
| 154 | 0x6eca8c | (unique, 0x100003a1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003a1, 4) | (register, 0x5100, 4) | inferred |
| 155 | 0x6eca90 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 156 | 0x6eca90 | (register, 0x40c0, 8) = phi((unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x10000361, 8), (unique, 0x10000369, 8)) | (register, 0x40c0, 8) | (unique, 0x10000329, 8), (unique, 0x10000329, 8), (unique, 0x100003... | inferred |
| 157 | 0x6eca90 | (unique, 0x100003a5, 4) = phi((unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x1000039d, 4), (unique, 0x100003a1, 4)) | (unique, 0x100003a5, 4) | (unique, 0x10000381, 4), (unique, 0x10000381, 4), (unique, 0x100003... | inferred |
| 158 | 0x6eca90 | (register, 0x5100, 4) = copy((unique, 0x100003a5, 4)) | (register, 0x5100, 4) | (unique, 0x100003a5, 4) | inferred |
| 159 | 0x6eca94 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 160 | 0x6eca98 | if ((register, 0x108, 1)) goto (ram, 0x6ec9b8, 1) |  | (ram, 0x6ec9b8, 1), (register, 0x108, 1) | inferred |
| 161 | 0x6eca98 | (unique, 0x10000379, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000379, 8) | (register, 0x40c0, 8) | inferred |
| 162 | 0x6eca9c | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6ecaa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x6ecaa0 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 165 | 0x6ecaa0 | (unique, 0x3b500, 8) = phi((unique, 0x10000319, 8), (unique, 0x10000321, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000319, 8), (unique, 0x10000321, 8) | inferred |
| 166 | 0x6ecaa0 | (unique, 0x10000319, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000319, 8) | (register, 0x40a8, 8) | inferred |
| 167 | 0x6ecaa0 | (unique, 0x10000321, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000321, 8) | (register, 0x40c0, 8) | inferred |
| 168 | 0x6ecabc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec8f4\n0x6ec930"]
    BB1["Block 1\n0x6ec934\n0x6ec93c"]
    BB2["Block 2\n0x6ec98c\n0x6ec98c"]
    BB3["Block 3\n0x6ec940\n0x6ec950"]
    BB4["Block 4\n0x6ec954\n0x6ec958"]
    BB5["Block 5\n0x6ec95c\n0x6ec960"]
    BB6["Block 6\n0x6ec964\n0x6ec970"]
    BB7["Block 7\n0x6ec974\n0x6ec988"]
    BB8["Block 8\n0x6ec990\n0x6ec9a4"]
    BB9["Block 9\n0x6ec9b8\n0x6ec9c8"]
    BB10["Block 10\n0x6ec9cc\n0x6ec9d0"]
    BB11["Block 11\n0x6ec9d4\n0x6ec9dc"]
    BB12["Block 12\n0x6ec9e0\n0x6ec9e4"]
    BB13["Block 13\n0x6ec9e8\n0x6ec9f0"]
    BB14["Block 14\n0x6ec9f4\n0x6eca00"]
    BB15["Block 15\n0x6eca04\n0x6eca18"]
    BB16["Block 16\n0x6eca18\n0x6eca18"]
    BB17["Block 17\n0x6eca18\n0x6eca24"]
    BB18["Block 18\n0x6eca24\n0x6eca24"]
    BB19["Block 19\n0x6eca24\n0x6eca54"]
    BB20["Block 20\n0x6eca58\n0x6eca60"]
    BB21["Block 21\n0x6eca64\n0x6eca70"]
    BB22["Block 22\n0x6eca74\n0x6eca7c"]
    BB23["Block 23\n0x6eca80\n0x6eca80"]
    BB24["Block 24\n0x6ec9a8\n0x6ec9b4"]
    BB25["Block 25\n0x6eca84\n0x6eca88"]
    BB26["Block 26\n0x6eca88\n0x6eca8c"]
    BB27["Block 27\n0x6eca90\n0x6eca98"]
    BB28["Block 28\n0x6eca9c\n0x6ecaa0"]
    BB29["Block 29\n0x6ecaa0\n0x6ecaa0"]
    BB30["Block 30\n0x6ecaa0\n0x6ecabc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB9
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec8f4 | 0x6ec930 | 0 | 2 |
| 1 | 0x6ec934 | 0x6ec93c | 1 | 2 |
| 2 | 0x6ec98c | 0x6ec98c | 2 | 1 |
| 3 | 0x6ec940 | 0x6ec950 | 1 | 2 |
| 4 | 0x6ec954 | 0x6ec958 | 1 | 2 |
| 5 | 0x6ec95c | 0x6ec960 | 1 | 2 |
| 6 | 0x6ec964 | 0x6ec970 | 1 | 2 |
| 7 | 0x6ec974 | 0x6ec988 | 2 | 1 |
| 8 | 0x6ec990 | 0x6ec9a4 | 5 | 1 |
| 9 | 0x6ec9b8 | 0x6ec9c8 | 2 | 2 |
| 10 | 0x6ec9cc | 0x6ec9d0 | 1 | 2 |
| 11 | 0x6ec9d4 | 0x6ec9dc | 1 | 2 |
| 12 | 0x6ec9e0 | 0x6ec9e4 | 1 | 2 |
| 13 | 0x6ec9e8 | 0x6ec9f0 | 1 | 2 |
| 14 | 0x6ec9f4 | 0x6eca00 | 1 | 2 |
| 15 | 0x6eca04 | 0x6eca18 | 1 | 2 |
| 16 | 0x6eca18 | 0x6eca18 | 1 | 1 |
| 17 | 0x6eca18 | 0x6eca24 | 2 | 2 |
| 18 | 0x6eca24 | 0x6eca24 | 1 | 1 |
| 19 | 0x6eca24 | 0x6eca54 | 2 | 2 |
| 20 | 0x6eca58 | 0x6eca60 | 1 | 2 |
| 21 | 0x6eca64 | 0x6eca70 | 1 | 2 |
| 22 | 0x6eca74 | 0x6eca7c | 1 | 2 |
| 23 | 0x6eca80 | 0x6eca80 | 3 | 1 |
| 24 | 0x6ec9a8 | 0x6ec9b4 | 1 | 1 |
| 25 | 0x6eca84 | 0x6eca88 | 2 | 2 |
| 26 | 0x6eca88 | 0x6eca8c | 1 | 1 |
| 27 | 0x6eca90 | 0x6eca98 | 9 | 2 |
| 28 | 0x6eca9c | 0x6ecaa0 | 1 | 2 |
| 29 | 0x6ecaa0 | 0x6ecaa0 | 1 | 1 |
| 30 | 0x6ecaa0 | 0x6ecabc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec8f4\n0x6ec933"]
    BB1["Block 1\n0x6ec934\n0x6ec93f"]
    BB2["Block 2\n0x6ec940\n0x6ec953"]
    BB3["Block 3\n0x6ec954\n0x6ec95b"]
    BB4["Block 4\n0x6ec95c\n0x6ec963"]
    BB5["Block 5\n0x6ec964\n0x6ec973"]
    BB6["Block 6\n0x6ec974\n0x6ec98b"]
    BB7["Block 7\n0x6ec98c\n0x6ec98f"]
    BB8["Block 8\n0x6ec990\n0x6ec9a7"]
    BB9["Block 9\n0x6ec9a8\n0x6ec9b7"]
    BB10["Block 10\n0x6ec9b8\n0x6ec9cb"]
    BB11["Block 11\n0x6ec9cc\n0x6ec9d3"]
    BB12["Block 12\n0x6ec9d4\n0x6ec9df"]
    BB13["Block 13\n0x6ec9e0\n0x6ec9e7"]
    BB14["Block 14\n0x6ec9e8\n0x6ec9f3"]
    BB15["Block 15\n0x6ec9f4\n0x6eca03"]
    BB16["Block 16\n0x6eca04\n0x6eca57"]
    BB17["Block 17\n0x6eca58\n0x6eca63"]
    BB18["Block 18\n0x6eca64\n0x6eca73"]
    BB19["Block 19\n0x6eca74\n0x6eca7f"]
    BB20["Block 20\n0x6eca80\n0x6eca83"]
    BB21["Block 21\n0x6eca84\n0x6eca8f"]
    BB22["Block 22\n0x6eca90\n0x6eca9b"]
    BB23["Block 23\n0x6eca9c\n0x6ecabf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL CALL"| BB0
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec8f4 | 0x6ec933 | 16 |
| 1 | 0x6ec934 | 0x6ec93f | 3 |
| 2 | 0x6ec940 | 0x6ec953 | 5 |
| 3 | 0x6ec954 | 0x6ec95b | 2 |
| 4 | 0x6ec95c | 0x6ec963 | 2 |
| 5 | 0x6ec964 | 0x6ec973 | 4 |
| 6 | 0x6ec974 | 0x6ec98b | 6 |
| 7 | 0x6ec98c | 0x6ec98f | 1 |
| 8 | 0x6ec990 | 0x6ec9a7 | 6 |
| 9 | 0x6ec9a8 | 0x6ec9b7 | 4 |
| 10 | 0x6ec9b8 | 0x6ec9cb | 5 |
| 11 | 0x6ec9cc | 0x6ec9d3 | 2 |
| 12 | 0x6ec9d4 | 0x6ec9df | 3 |
| 13 | 0x6ec9e0 | 0x6ec9e7 | 2 |
| 14 | 0x6ec9e8 | 0x6ec9f3 | 3 |
| 15 | 0x6ec9f4 | 0x6eca03 | 4 |
| 16 | 0x6eca04 | 0x6eca57 | 21 |
| 17 | 0x6eca58 | 0x6eca63 | 3 |
| 18 | 0x6eca64 | 0x6eca73 | 4 |
| 19 | 0x6eca74 | 0x6eca7f | 3 |
| 20 | 0x6eca80 | 0x6eca83 | 1 |
| 21 | 0x6eca84 | 0x6eca8f | 3 |
| 22 | 0x6eca90 | 0x6eca9b | 3 |
| 23 | 0x6eca9c | 0x6ecabf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFlag | bool |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x6ec8f4, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeNearestLivingGroupPed["ComputeNearestLivingGroupPed"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeNearestLivingGroupPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeNearestLivingGroupPed
    ComputeNearestLivingGroupPed_caller["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed_caller --> ComputeNearestLivingGroupPed
    GetPedsGroup_callee["GetPedsGroup"]
    ComputeNearestLivingGroupPed -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    ComputeNearestLivingGroupPed -->|"call"| GetLeader_callee
    ComputeNearestLivingGroupPed_callee["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed -->|"call"| ComputeNearestLivingGroupPed_callee
    GetMember_callee["GetMember"]
    ComputeNearestLivingGroupPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeNearestLivingGroupPed -->|"call"| IsAlive_callee
    AreInSameGroup_callee["AreInSameGroup"]
    ComputeNearestLivingGroupPed -->|"call"| AreInSameGroup_callee
    IsPlayer_callee["IsPlayer"]
    ComputeNearestLivingGroupPed -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6e8` |
| `CreateFirstSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ecac0` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ec938` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6ec944` | No | Yes | GetLeader |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` | `0x6ec980` | No | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ec9c0` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ec9d8` | No | Yes | IsAlive |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6ec9fc` | No | Yes | AreInSameGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x6eca5c` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f238` | — | — | INDIRECTION | No | Yes |
| `0x8ec498` | — | — | DATA | No | Yes |
| `0x6ec750` | CTaskComplexKillPedGroupOnFoot::CreateNextSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec980` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecb04` | CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
