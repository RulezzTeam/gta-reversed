# Function: `ComputeClosestPeds`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasic::ComputeClosestPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769e94` |
| **Signature** | `void ComputeClosestPeds(CPedGroup * group, CPedGroup * otherGroup, CPed * * ppClosestPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsBasic` |
| **Class** | `CTaskAllocatorKillThreatsBasic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 318 |
| **Body Range** | `0x769e94` .. `0x76a38b` |

## Function Metadata

**Comment:**

taskallocator.cpp:710
DWARF DIE: 10a7101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769e94
 * Qualified namespace: CTaskAllocatorKillThreatsBasic
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasic
 * Signature: void ComputeClosestPeds(CPedGroup * group, CPedGroup * otherGroup, CPed * * ppClosestPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 * TYPE: float[60] | float[60
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:710
   DWARF DIE: 10a7101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskAllocatorKillThreatsBasic::ComputeClosestPeds
               (CPedGroup *group,CPedGroup *otherGroup,CPed **ppClosestPeds)

{
  CPedGroupMembership *this;
  CPedGroupMembership *this_00;
  uint uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  CPed *pCVar12;
  CPed *pCVar13;
  uint uVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  float *pfVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uStack_174;
  undefined1[16] local_170;
  undefined8 uStack_168;
  float local_160 [60];
  
                    /* Unresolved local var: float[8][8] distances@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupMembership * otherMembership@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: CPed * pPed2@[???]
                       Unresolved local var: CPed * pOtherGroupTargetPed@[???] */
  lVar20 = 0;
  this = &group->m_membership;
  this_00 = &otherGroup->m_membership;
  ppClosestPeds[5] = (CPed *)0x0;
  ppClosestPeds[4] = (CPed *)0x0;
  ppClosestPeds[7] = (CPed *)0x0;
  ppClosestPeds[6] = (CPed *)0x0;
  ppClosestPeds[1] = (CPed *)0x0;
  *ppClosestPeds = (CPed *)0x0;
  ppClosestPeds[3] = (CPed *)0x0;
  ppClosestPeds[2] = (CPed *)0x0;
  puVar18 = &local_170;
  uStack_168 = 0x7f7fffff7f7fffff;
  local_170 = 0x7f7fffff7f7fffff;
  local_160[2] = 3.4028235e+38;
  local_160[3] = 3.4028235e+38;
  local_160[0] = 3.4028235e+38;
  local_160[1] = 3.4028235e+38;
  local_160[6] = 3.4028235e+38;
  local_160[7] = 3.4028235e+38;
  local_160[4] = 3.4028235e+38;
  local_160[5] = 3.4028235e+38;
  local_160[10] = 3.4028235e+38;
  local_160[0xb] = 3.4028235e+38;
  local_160[8] = 3.4028235e+38;
  local_160[9] = 3.4028235e+38;
  local_160[0xe] = 3.4028235e+38;
  local_160[0xf] = 3.4028235e+38;
  local_160[0xc] = 3.4028235e+38;
  local_160[0xd] = 3.4028235e+38;
  local_160[0x12] = 3.4028235e+38;
  local_160[0x13] = 3.4028235e+38;
  local_160[0x10] = 3.4028235e+38;
  local_160[0x11] = 3.4028235e+38;
  local_160[0x16] = 3.4028235e+38;
  local_160[0x17] = 3.4028235e+38;
  local_160[0x14] = 3.4028235e+38;
  local_160[0x15] = 3.4028235e+38;
  local_160[0x1a] = 3.4028235e+38;
  local_160[0x1b] = 3.4028235e+38;
  local_160[0x18] = 3.4028235e+38;
  local_160[0x19] = 3.4028235e+38;
  local_160[0x1e] = 3.4028235e+38;
  local_160[0x1f] = 3.4028235e+38;
  local_160[0x1c] = 3.4028235e+38;
  local_160[0x1d] = 3.4028235e+38;
  local_160[0x22] = 3.4028235e+38;
  local_160[0x23] = 3.4028235e+38;
  local_160[0x20] = 3.4028235e+38;
  local_160[0x21] = 3.4028235e+38;
  local_160[0x26] = 3.4028235e+38;
  local_160[0x27] = 3.4028235e+38;
  local_160[0x24] = 3.4028235e+38;
  local_160[0x25] = 3.4028235e+38;
  local_160[0x2a] = 3.4028235e+38;
  local_160[0x2b] = 3.4028235e+38;
  local_160[0x28] = 3.4028235e+38;
  local_160[0x29] = 3.4028235e+38;
  local_160[0x2e] = 3.4028235e+38;
  local_160[0x2f] = 3.4028235e+38;
  local_160[0x2c] = 3.4028235e+38;
  local_160[0x2d] = 3.4028235e+38;
  local_160[0x32] = 3.4028235e+38;
  local_160[0x33] = 3.4028235e+38;
  local_160[0x30] = 3.4028235e+38;
  local_160[0x31] = 3.4028235e+38;
  local_160[0x36] = 3.4028235e+38;
  local_160[0x37] = 3.4028235e+38;
  local_160[0x34] = 3.4028235e+38;
  local_160[0x35] = 3.4028235e+38;
  local_160[0x3a] = 3.4028235e+38;
  local_160[0x3b] = 3.4028235e+38;
  local_160[0x38] = 3.4028235e+38;
  local_160[0x39] = 3.4028235e+38;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???] */
    pCVar12 = CPedGroupMembership::GetMember(this,(int)lVar20);
    if (((pCVar12 != (CPed *)0x0) && (bVar11 = CPed::IsAlive(pCVar12), bVar11)) &&
       (bVar11 = CPed::IsPlayer(pCVar12), !bVar11)) {
      lVar21 = 0;
      do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CPed * pOtherPed@[???] */
        pCVar13 = CPedGroupMembership::GetMember(this_00,(int)lVar21);
        if ((pCVar13 != (CPed *)0x0) && (bVar11 = CPed::IsAlive(pCVar13), bVar11)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar16 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar15->tx;
          }
          pCVar3 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar16 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar16->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar24 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
          fVar23 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar25 = (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
          *(float *)((long)puVar18 + lVar21 * 4) =
               fVar24 * fVar24 + fVar23 * fVar23 + fVar25 * fVar25;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != 8);
    }
    lVar20 = lVar20 + 1;
    puVar18 = puVar18 + 4;
  } while (lVar20 != 8);
  iVar19 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int iShortest@[???]
                       Unresolved local var: int jShortest@[???]
                       Unresolved local var: float fShortest@[???] */
  do {
    lVar20 = 0;
    uVar14 = 0xffffffff;
    pfVar17 = local_160;
    fVar23 = 3.4028235e+38;
    uVar22 = 0xffffffff;
    do {
      bVar11 = fVar23 <= pfVar17[-4];
      fVar24 = pfVar17[-4];
      if (bVar11) {
        fVar24 = fVar23;
      }
      uVar4 = 0;
      if (bVar11) {
        uVar4 = uVar14;
      }
      bVar6 = pfVar17[-3] < fVar24;
      fVar23 = pfVar17[-3];
      if (!bVar6) {
        fVar23 = fVar24;
      }
      if (bVar6) {
        uVar4 = 1;
      }
      bVar7 = fVar23 <= pfVar17[-2];
      fVar24 = pfVar17[-2];
      if (bVar7) {
        fVar24 = fVar23;
      }
      uVar14 = 2;
      if (bVar7) {
        uVar14 = uVar4;
      }
      bVar8 = fVar24 <= pfVar17[-1];
      fVar23 = pfVar17[-1];
      if (bVar8) {
        fVar23 = fVar24;
      }
      uVar4 = 3;
      if (bVar8) {
        uVar4 = uVar14;
      }
      bVar9 = fVar23 <= *pfVar17;
      fVar24 = *pfVar17;
      if (bVar9) {
        fVar24 = fVar23;
      }
      uVar14 = 4;
      if (bVar9) {
        uVar14 = uVar4;
      }
      bVar10 = fVar24 <= pfVar17[1];
      fVar25 = pfVar17[1];
      if (bVar10) {
        fVar25 = fVar24;
      }
      fVar24 = pfVar17[2];
      fVar26 = pfVar17[3];
      uVar4 = 5;
      if (bVar10) {
        uVar4 = uVar14;
      }
      uVar1 = 6;
      fVar5 = fVar24;
      if (fVar25 <= fVar24) {
        uVar1 = uVar4;
        fVar5 = fVar25;
      }
      fVar23 = fVar26;
      uVar14 = 7;
      if (fVar5 <= fVar26) {
        fVar23 = fVar5;
        uVar14 = uVar1;
      }
      uVar4 = (uint)lVar20;
      if (fVar5 <= fVar26 &&
          (fVar25 <= fVar24 && (bVar10 && (bVar9 && (bVar8 && (bVar7 && (!bVar6 && bVar11))))))) {
        uVar4 = uVar22;
      }
      lVar20 = lVar20 + 1;
      pfVar17 = pfVar17 + 8;
      uVar22 = uVar4;
    } while (lVar20 != 8);
    if (-1 < (int)(uVar14 | uVar4)) {
      lVar21 = (long)(int)uVar4;
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int l@[???] */
      lVar20 = (long)(int)uVar14;
      *(undefined4 *)(&local_170 + lVar21 * 4) = 0x7f7fffff;
      *(undefined4 *)((long)&local_170 + lVar20 * 4) = 0x7f7fffff;
      *(undefined4 *)((long)&local_170 + lVar21 * 0x20 + 4) = 0x7f7fffff;
      local_160[lVar20 + 4] = 3.4028235e+38;
      *(undefined4 *)(&uStack_168 + lVar21 * 4) = 0x7f7fffff;
      local_160[lVar20 + 0xc] = 3.4028235e+38;
      *(undefined4 *)((long)&uStack_168 + lVar21 * 0x20 + 4) = 0x7f7fffff;
      local_160[lVar20 + 0x14] = 3.4028235e+38;
      local_160[lVar21 * 8] = 3.4028235e+38;
      local_160[lVar20 + 0x1c] = 3.4028235e+38;
      local_160[lVar21 * 8 + 1] = 3.4028235e+38;
      local_160[lVar20 + 0x24] = 3.4028235e+38;
      local_160[lVar21 * 8 + 2] = 3.4028235e+38;
      local_160[lVar20 + 0x2c] = 3.4028235e+38;
      local_160[lVar21 * 8 + 3] = 3.4028235e+38;
      local_160[lVar20 + 0x34] = 3.4028235e+38;
      pCVar12 = CPedGroupMembership::GetMember(this_00,uVar14);
      ppClosestPeds[(int)uVar4] = pCVar12;
    }
    iVar19 = iVar19 + 1;
  } while (iVar19 != 8);
  pCVar12 = CPedGroupMembership::GetLeader(this_00);
  if (((((((pCVar12 != (CPed *)0x0) && (bVar11 = CPed::IsAlive(pCVar12), bVar11)) ||
         ((pCVar12 = CPedGroupMembership::GetMember(this_00,0), pCVar12 != (CPed *)0x0 &&
          (bVar11 = CPed::IsAlive(pCVar12), bVar11)))) ||
        ((pCVar12 = CPedGroupMembership::GetMember(this_00,1), pCVar12 != (CPed *)0x0 &&
         (bVar11 = CPed::IsAlive(pCVar12), bVar11)))) ||
       ((pCVar12 = CPedGroupMembership::GetMember(this_00,2), pCVar12 != (CPed *)0x0 &&
        (bVar11 = CPed::IsAlive(pCVar12), bVar11)))) ||
      ((((pCVar12 = CPedGroupMembership::GetMember(this_00,3), pCVar12 != (CPed *)0x0 &&
         (bVar11 = CPed::IsAlive(pCVar12), bVar11)) ||
        ((pCVar12 = CPedGroupMembership::GetMember(this_00,4), pCVar12 != (CPed *)0x0 &&
         (bVar11 = CPed::IsAlive(pCVar12), bVar11)))) ||
       ((pCVar12 = CPedGroupMembership::GetMember(this_00,5), pCVar12 != (CPed *)0x0 &&
        (bVar11 = CPed::IsAlive(pCVar12), bVar11)))))) ||
     ((pCVar12 = CPedGroupMembership::GetMember(this_00,6), pCVar12 != (CPed *)0x0 &&
      (bVar11 = CPed::IsAlive(pCVar12), bVar11)))) {
    pCVar13 = CPedGroupMembership::GetMember(this,0);
    if ((pCVar13 != (CPed *)0x0) && (*ppClosestPeds == (CPed *)0x0)) {
      *ppClosestPeds = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,1);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[1] == (CPed *)0x0)) {
      ppClosestPeds[1] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,2);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[2] == (CPed *)0x0)) {
      ppClosestPeds[2] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,3);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[3] == (CPed *)0x0)) {
      ppClosestPeds[3] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,4);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[4] == (CPed *)0x0)) {
      ppClosestPeds[4] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,5);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[5] == (CPed *)0x0)) {
      ppClosestPeds[5] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,6);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[6] == (CPed *)0x0)) {
      ppClosestPeds[6] = pCVar12;
    }
    pCVar13 = CPedGroupMembership::GetMember(this,7);
    if ((pCVar13 != (CPed *)0x0) && (ppClosestPeds[7] == (CPed *)0x0)) {
      ppClosestPeds[7] = pCVar12;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769ec0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x769ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x769ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x769ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x769ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x769ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x769ecc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x769ecc` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x769ecc` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x769ecc` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x769ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x769ed0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x769ed0` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x769ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x769ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x769ed8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x769ed8` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x769ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffe98, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffe90, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 21 | `0x769ee4` | **PIECE** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea8, 4)` | Concatenate two values into a larger one |
| 22 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x769ee4` | **PIECE** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)` | Concatenate two values into a larger one |
| 25 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x769ee4` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x769ee8` | **PIECE** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb8, 4)` | Concatenate two values into a larger one |
| 28 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x769ee8` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 31 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x769ee8` | **PIECE** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)` | Concatenate two values into a larger one |
| 34 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 35 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 36 | `0x769ee8` | **PIECE** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 37 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x769ee8` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x769eec` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 40 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 41 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x769eec` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 43 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x769eec` | **PIECE** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)` | Concatenate two values into a larger one |
| 46 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 47 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 48 | `0x769eec` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 49 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 50 | `0x769eec` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x769ef0` | **PIECE** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 52 | `0x769ef0` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x769ef0` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 54 | `0x769ef0` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 55 | `0x769ef0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x769ef0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x769ef0` | **PIECE** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)` | Concatenate two values into a larger one |
| 58 | `0x769ef0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x769ef0` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 60 | `0x769ef0` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 61 | `0x769ef0` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x769ef0` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x769ef4` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 64 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 65 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 66 | `0x769ef4` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 67 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 69 | `0x769ef4` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 70 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 71 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x769ef4` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 73 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 74 | `0x769ef4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x769ef8` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 76 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 78 | `0x769ef8` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 79 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 80 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x769ef8` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 82 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 83 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x769ef8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 85 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 86 | `0x769ef8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x769efc` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 88 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 90 | `0x769efc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 91 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 92 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 93 | `0x769efc` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 94 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 95 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x769efc` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 97 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 98 | `0x769efc` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 99 | `0x769f00` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 100 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 101 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 102 | `0x769f00` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 103 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 104 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 105 | `0x769f00` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 106 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 107 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x769f00` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 109 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 110 | `0x769f00` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 111 | `0x769f04` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x769f04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x769f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x769f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x100001b6, 4)` | Direct function call |
| 146 | `0x769f0c` | **SUBPIECE** | `(unique, 0x100001b6, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x769f0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x769f0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x769f14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x769f14` | **CBRANCH** | `` | `(ram, 0x769fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x769f1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x769f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x769f1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x769f20` | **CBRANCH** | `` | `(ram, 0x769fb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 215 | `0x769f28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 216 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x769f28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x769f28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x769f2c` | **CBRANCH** | `` | `(ram, 0x769fb4, 1), (unique, 0x100002ba, 1)` | Conditional branch based on boolean condition |
| 249 | `0x769f2c` | **BOOL_NEGATE** | `(unique, 0x100002ba, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 250 | `0x769f30` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 251 | `0x769f34` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x769f34` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x769f34` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x769f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x769f38` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x769f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x769f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x100001be, 4)` | Direct function call |
| 289 | `0x769f40` | **SUBPIECE** | `(unique, 0x100001be, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x769f40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x769f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x769f48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 323 | `0x769f48` | **CBRANCH** | `` | `(ram, 0x769fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x769f50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x769f50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x769f50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x769f54` | **CBRANCH** | `` | `(ram, 0x769fa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 358 | `0x769f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x769f58` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x769f58` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x769f58` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x769f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x769f5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x769f5c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x769f5c` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x769f5c` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x769f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x769f60` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x769f60` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x769f60` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x769f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x769f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x769f68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x769f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x769f70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x769f70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a4e, 8), (unique, 0x10000a56, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x769f70` | **COPY** | `(unique, 0x10000a4e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 378 | `0x769f70` | **COPY** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000aba, 8)` | Direct copy/assignment of a value |
| 379 | `0x769f70` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 380 | `0x769f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 381 | `0x769f78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x769f78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a3e, 8), (unique, 0x10000a46, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x769f78` | **COPY** | `(unique, 0x10000a3e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 384 | `0x769f78` | **COPY** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000ac2, 8)` | Direct copy/assignment of a value |
| 385 | `0x769f78` | **CAST** | `(unique, 0x10000ac2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x769f7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8)` | Load value from memory address |
| 387 | `0x769f7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 388 | `0x769f7c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x769f7c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x769f7c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x769f7c` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x769f7c` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x769f7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000070e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x769f80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000806, 8)` | Load value from memory address |
| 395 | `0x769f80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 396 | `0x769f80` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x769f80` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x769f80` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x769f80` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x769f80` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x769f80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x769f84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x769f84` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x769f84` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x769f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x769f88` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x769f88` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x769f88` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x769f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x769f8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 411 | `0x769f90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 412 | `0x769f94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 413 | `0x769f98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 414 | `0x769f9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 415 | `0x769f9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 416 | `0x769fa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 417 | `0x769fa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x769fa4` | **INT_MULT** | `(unique, 0x284100, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 419 | `0x769fa4` | **INT_ADD** | `(unique, 0x10000ad2, 8)` | `(unique, 0x10000aca, 8), (unique, 0x284100, 8)` | Integer addition |
| 420 | `0x769fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 421 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x769fa4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x769fa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x769fa4` | **CAST** | `(unique, 0x10000aca, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 454 | `0x769fa4` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000ad2, 8)` | Type cast without changing bit representation |
| 455 | `0x769fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 456 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x769fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x769fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 489 | `0x769fb0` | **CBRANCH** | `` | `(ram, 0x769f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x769fb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 491 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x769fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x769fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 524 | `0x769fbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x769fc0` | **CBRANCH** | `` | `(ram, 0x769f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x769fc8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 527 | `0x769fd4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x769fdc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 529 | `0x769fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x769fec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 531 | `0x769ff0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 532 | `0x769ffc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x769ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x76a000` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 566 | `0x76a004` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 567 | `0x76a00c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 568 | `0x76a00c` | **COPY** | `(unique, 0x10000a5e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 569 | `0x76a00c` | **COPY** | `(unique, 0x10000a66, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 570 | `0x76a00c` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 571 | `0x76a010` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 572 | `0x76a010` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 573 | `0x76a010` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x76a010` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a5e, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x76a010` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a66, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x76a010` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x76a010` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x76a010` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x76a010` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x76a014` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 581 | `0x76a018` | **CBRANCH** | `` | `(ram, 0x76a01c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 582 | `0x76a018` | **COPY** | `(unique, 0x10000a72, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 583 | `0x76a018` | **COPY** | `(unique, 0x10000a76, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 584 | `0x76a01c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a72, 4), (unique, 0x10000a76, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x76a020` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 586 | `0x76a020` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 587 | `0x76a020` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x76a020` | **COPY** | `(unique, 0x10000a36, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 589 | `0x76a020` | **COPY** | `(unique, 0x10000a3a, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 590 | `0x76a024` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 591 | `0x76a028` | **CBRANCH** | `` | `(ram, 0x76a02c, 1), (unique, 0x100002c7, 1)` | Conditional branch based on boolean condition |
| 592 | `0x76a028` | **BOOL_NEGATE** | `(unique, 0x100002c7, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 593 | `0x76a028` | **COPY** | `(unique, 0x10000a7a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 594 | `0x76a028` | **COPY** | `(unique, 0x10000a7e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 595 | `0x76a02c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 596 | `0x76a02c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 597 | `0x76a02c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x76a02c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x76a02c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x76a034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 601 | `0x76a034` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 602 | `0x76a034` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3b200, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x76a03c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 604 | `0x76a040` | **CBRANCH** | `` | `(ram, 0x76a044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 605 | `0x76a040` | **COPY** | `(unique, 0x10000a82, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 606 | `0x76a040` | **COPY** | `(unique, 0x10000a86, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 607 | `0x76a044` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a82, 4), (unique, 0x10000a86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x76a048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 609 | `0x76a048` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a2e, 4), (unique, 0x10000a32, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x76a048` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 611 | `0x76a048` | **COPY** | `(unique, 0x10000a2e, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 612 | `0x76a048` | **COPY** | `(unique, 0x10000a32, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 613 | `0x76a04c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 614 | `0x76a050` | **CBRANCH** | `` | `(ram, 0x76a054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 615 | `0x76a050` | **COPY** | `(unique, 0x10000a8a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 616 | `0x76a050` | **COPY** | `(unique, 0x10000a8e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 617 | `0x76a054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 618 | `0x76a054` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 619 | `0x76a054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a8a, 4), (unique, 0x10000a8e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x76a054` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x76a05c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 622 | `0x76a05c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a26, 4), (unique, 0x10000a2a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x76a05c` | **COPY** | `(unique, 0x10000a26, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 624 | `0x76a05c` | **COPY** | `(unique, 0x10000a2a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 625 | `0x76a064` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 626 | `0x76a068` | **CBRANCH** | `` | `(ram, 0x76a06c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 627 | `0x76a068` | **COPY** | `(unique, 0x10000a92, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 628 | `0x76a068` | **COPY** | `(unique, 0x10000a96, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 629 | `0x76a06c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a92, 4), (unique, 0x10000a96, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x76a070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 631 | `0x76a070` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a1e, 4), (unique, 0x10000a22, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x76a070` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 633 | `0x76a070` | **COPY** | `(unique, 0x10000a1e, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 634 | `0x76a070` | **COPY** | `(unique, 0x10000a22, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 635 | `0x76a074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 636 | `0x76a078` | **CBRANCH** | `` | `(ram, 0x76a07c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 637 | `0x76a078` | **COPY** | `(unique, 0x10000a9a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 638 | `0x76a078` | **COPY** | `(unique, 0x10000a9e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 639 | `0x76a07c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 640 | `0x76a07c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 641 | `0x76a07c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a9a, 4), (unique, 0x10000a9e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x76a07c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x76a07c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x76a084` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 645 | `0x76a084` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a16, 4), (unique, 0x10000a1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x76a084` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 647 | `0x76a084` | **COPY** | `(unique, 0x10000a16, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 648 | `0x76a084` | **COPY** | `(unique, 0x10000a1a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 649 | `0x76a08c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 650 | `0x76a090` | **CBRANCH** | `` | `(ram, 0x76a094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 651 | `0x76a090` | **COPY** | `(unique, 0x10000a0e, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 652 | `0x76a090` | **COPY** | `(unique, 0x10000aaa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 653 | `0x76a0a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a0e, 4), (unique, 0x10000a12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x76a0a0` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000aaa, 4), (unique, 0x10000aae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x76a0a0` | **COPY** | `(unique, 0x10000a12, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 656 | `0x76a0a0` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 657 | `0x76a0a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100002b0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 658 | `0x76a0b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 659 | `0x76a0b4` | **COPY** | `(unique, 0x10000a6a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 660 | `0x76a0b4` | **COPY** | `(unique, 0x10000ab2, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 661 | `0x76a0b8` | **COPY** | `(unique, 0x10000a6e, 4)` | `(unique, 0x100002b0, 4)` | Direct copy/assignment of a value |
| 662 | `0x76a0b8` | **COPY** | `(unique, 0x10000ab6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 663 | `0x76a0bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a6a, 4), (unique, 0x10000a6e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x76a0bc` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(unique, 0x10000ab2, 4), (unique, 0x10000ab6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x76a0c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002e5, 1)` | Conditional branch based on boolean condition |
| 666 | `0x76a0c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a06, 4), (unique, 0x10000a0a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x76a0c0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 668 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002e5, 1)` | `(register, 0x100, 1), (unique, 0x100002e7, 1)` | Boolean AND |
| 669 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002e7, 1)` | `(register, 0x100, 1), (unique, 0x100002e9, 1)` | Boolean AND |
| 670 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002e9, 1)` | `(register, 0x100, 1), (unique, 0x100002eb, 1)` | Boolean AND |
| 671 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002eb, 1)` | `(register, 0x100, 1), (unique, 0x100002ed, 1)` | Boolean AND |
| 672 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002ed, 1)` | `(register, 0x100, 1), (unique, 0x100002ef, 1)` | Boolean AND |
| 673 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002ef, 1)` | `(register, 0x100, 1), (unique, 0x100002f1, 1)` | Boolean AND |
| 674 | `0x76a0c0` | **BOOL_AND** | `(unique, 0x100002f1, 1)` | `(unique, 0x100002f2, 1), (register, 0x100, 1)` | Boolean AND |
| 675 | `0x76a0c0` | **BOOL_NEGATE** | `(unique, 0x100002f2, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 676 | `0x76a0c0` | **COPY** | `(unique, 0x10000a06, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 677 | `0x76a0c0` | **COPY** | `(unique, 0x10000a0a, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 678 | `0x76a0c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 679 | `0x76a0c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 680 | `0x76a0cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x76a0d0` | **CBRANCH** | `` | `(ram, 0x76a010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 682 | `0x76a0d0` | **COPY** | `(unique, 0x10000aa6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 683 | `0x76a0d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x100002b4, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 684 | `0x76a0d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000ada, 4)` | Signed integer less-than (<) |
| 685 | `0x76a0d8` | **CBRANCH** | `` | `(ram, 0x76a13c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 686 | `0x76a0d8` | **CAST** | `(unique, 0x10000ada, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 687 | `0x76a0dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000ade, 4)` | Sign-extend integer to a larger bit-width |
| 688 | `0x76a0dc` | **CAST** | `(unique, 0x10000ade, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 689 | `0x76a0e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000ae2, 4)` | Sign-extend integer to a larger bit-width |
| 690 | `0x76a0e4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 691 | `0x76a0e4` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x76a0e4` | **INT_ADD** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ae6, 8), (unique, 0xb900, 8)` | Integer addition |
| 693 | `0x76a0e4` | **CAST** | `(unique, 0x10000ae2, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| 694 | `0x76a0e4` | **CAST** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 695 | `0x76a0e4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000aee, 8)` | Type cast without changing bit representation |
| 696 | `0x76a0e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 697 | `0x76a0e8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x76a0e8` | **INT_MULT** | `(unique, 0x10000756, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 699 | `0x76a0e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000047e, 8), (unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x76a0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af6, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 701 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x76a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x76a0f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x76a0f0` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 734 | `0x76a0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 735 | `0x76a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x76a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x76a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x76a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x76a0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 740 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x76a0f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x76a0f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x76a0f8` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 773 | `0x76a0f8` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x76a0f8` | **INT_ADD** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000afe, 8), (unique, 0x10000576, 8)` | Integer addition |
| 775 | `0x76a0f8` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x1000057e, 8)` | Type cast without changing bit representation |
| 776 | `0x76a0f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b06, 8)` | Type cast without changing bit representation |
| 777 | `0x76a0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 778 | `0x76a0fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x76a0fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x76a0fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x76a0fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x76a0fc` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x76a0fc` | **INT_ADD** | `(unique, 0x10000966, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer addition |
| 784 | `0x76a0fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (unique, 0x10000966, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x76a100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 786 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x76a100` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x76a100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x76a100` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x76a100` | **INT_MULT** | `(unique, 0x10000766, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 820 | `0x76a100` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ae, 8), (unique, 0x10000766, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x76a100` | **CAST** | `(unique, 0x10000b0e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 822 | `0x76a104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 823 | `0x76a104` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x76a104` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x76a104` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x76a104` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x76a104` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x76a104` | **INT_ADD** | `(unique, 0x10000976, 8)` | `(unique, 0xb700, 8), (const, 0xc, 8)` | Integer addition |
| 829 | `0x76a104` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000856, 8), (unique, 0x10000976, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x76a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 831 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x76a108` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x76a108` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x76a108` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 864 | `0x76a108` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x76a108` | **INT_ADD** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (unique, 0x100005d6, 8)` | Integer addition |
| 866 | `0x76a108` | **CAST** | `(unique, 0x10000b16, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 867 | `0x76a108` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1e, 8)` | Type cast without changing bit representation |
| 868 | `0x76a10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 869 | `0x76a10c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x76a10c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x76a10c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x76a10c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x76a10c` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x76a10c` | **INT_ADD** | `(unique, 0x10000986, 8)` | `(unique, 0xb700, 8), (const, 0x14, 8)` | Integer addition |
| 875 | `0x76a10c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000876, 8), (unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x76a110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 877 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x76a110` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x76a110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x76a110` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x76a110` | **INT_MULT** | `(unique, 0x10000776, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 911 | `0x76a110` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000060e, 8), (unique, 0x10000776, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x76a114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 913 | `0x76a114` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x76a114` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x76a114` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x76a114` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x76a114` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x76a114` | **INT_ADD** | `(unique, 0x10000996, 8)` | `(unique, 0xb700, 8), (const, 0x1c, 8)` | Integer addition |
| 919 | `0x76a114` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000896, 8), (unique, 0x10000996, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x76a118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 921 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x76a118` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x76a118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x76a118` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x76a118` | **INT_MULT** | `(unique, 0x10000786, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 955 | `0x76a118` | **INT_ADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (const, 0x1, 8)` | Integer addition |
| 956 | `0x76a118` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (unique, 0x1000078e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x76a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 958 | `0x76a11c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x76a11c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x76a11c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x76a11c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x76a11c` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x76a11c` | **INT_ADD** | `(unique, 0x100009a6, 8)` | `(unique, 0xb700, 8), (const, 0x24, 8)` | Integer addition |
| 964 | `0x76a11c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8), (unique, 0x100009a6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x76a120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 966 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x76a120` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x76a120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x76a120` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x76a120` | **INT_MULT** | `(unique, 0x100009b6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 1000 | `0x76a120` | **INT_ADD** | `(unique, 0x100009be, 8)` | `(unique, 0x100009b6, 8), (const, 0x2, 8)` | Integer addition |
| 1001 | `0x76a120` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d6, 8), (unique, 0x100009be, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x76a124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 1003 | `0x76a124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x76a124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x76a124` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x76a124` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x76a124` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x76a124` | **INT_ADD** | `(unique, 0x100009ce, 8)` | `(unique, 0xb700, 8), (const, 0x2c, 8)` | Integer addition |
| 1009 | `0x76a124` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008f6, 8), (unique, 0x100009ce, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x76a128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 1011 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x76a128` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x76a128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x76a128` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x76a128` | **INT_MULT** | `(unique, 0x100009de, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 1045 | `0x76a128` | **INT_ADD** | `(unique, 0x100009e6, 8)` | `(unique, 0x100009de, 8), (const, 0x3, 8)` | Integer addition |
| 1046 | `0x76a128` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000916, 8), (unique, 0x100009e6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x76a12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 1048 | `0x76a12c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x76a12c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x76a12c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x76a12c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x76a12c` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x76a12c` | **INT_ADD** | `(unique, 0x100009f6, 8)` | `(unique, 0xb700, 8), (const, 0x34, 8)` | Integer addition |
| 1054 | `0x76a12c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000936, 8), (unique, 0x100009f6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x76a130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 4)` | Direct function call |
| 1056 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x76a130` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x76a130` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x76a138` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000b26, 4)` | Sign-extend integer to a larger bit-width |
| 1089 | `0x76a138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1090 | `0x76a138` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x76a138` | **CAST** | `(unique, 0x10000b26, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1092 | `0x76a13c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1093 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x76a13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x76a140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 1126 | `0x76a144` | **CBRANCH** | `` | `(ram, 0x769ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x76a14c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1128 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x76a14c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x76a14c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x76a154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1161 | `0x76a154` | **CBRANCH** | `` | `(ram, 0x76a164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x76a15c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1163 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x76a15c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x76a15c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x76a160` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x76a164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x76a16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1229 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x76a16c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x76a16c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x76a174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1262 | `0x76a174` | **CBRANCH** | `` | `(ram, 0x76a184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x76a17c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1264 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x76a17c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x76a17c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x76a180` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x76a184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x76a18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 1330 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x76a18c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x76a18c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x76a194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1363 | `0x76a194` | **CBRANCH** | `` | `(ram, 0x76a1a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x76a19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1365 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x76a19c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x76a19c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x76a1a0` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x76a1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x76a1ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 1431 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x76a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x76a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x76a1b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1464 | `0x76a1b4` | **CBRANCH** | `` | `(ram, 0x76a1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x76a1bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1466 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x76a1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x76a1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x76a1c0` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1499 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x76a1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x76a1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1532 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x76a1cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x76a1cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x76a1d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1565 | `0x76a1d4` | **CBRANCH** | `` | `(ram, 0x76a1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1566 | `0x76a1dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1567 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x76a1dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x76a1dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x76a1e0` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x76a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x76a1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1633 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x76a1ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x76a1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x76a1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1666 | `0x76a1f4` | **CBRANCH** | `` | `(ram, 0x76a204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1667 | `0x76a1fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1668 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x76a1fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x76a1fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x76a200` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x76a204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x76a20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 1734 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x76a20c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x76a20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x76a214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1767 | `0x76a214` | **CBRANCH** | `` | `(ram, 0x76a224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x76a21c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1769 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x76a21c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x76a21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x76a220` | **CBRANCH** | `` | `(ram, 0x76a244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x76a224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x76a22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 1835 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x76a22c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x76a22c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x76a234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1868 | `0x76a234` | **CBRANCH** | `` | `(ram, 0x76a368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1869 | `0x76a23c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1870 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x76a23c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x76a23c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x76a240` | **CBRANCH** | `` | `(ram, 0x76a368, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x76a244` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x76a244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x76a250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1937 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x76a250` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x76a250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x76a254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1970 | `0x76a254` | **CBRANCH** | `` | `(ram, 0x76a26c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1971 | `0x76a25c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1972 | `0x76a260` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1973 | `0x76a260` | **CBRANCH** | `` | `(ram, 0x76a26c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1974 | `0x76a268` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1975 | `0x76a274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 1976 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x76a274` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x76a274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x76a278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2009 | `0x76a278` | **CBRANCH** | `` | `(ram, 0x76a290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2010 | `0x76a280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2011 | `0x76a280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x76a284` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2013 | `0x76a284` | **CBRANCH** | `` | `(ram, 0x76a290, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2014 | `0x76a28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2015 | `0x76a28c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x76a298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 2017 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x76a298` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x76a298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x76a29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2050 | `0x76a29c` | **CBRANCH** | `` | `(ram, 0x76a2b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x76a2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2052 | `0x76a2a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x76a2a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2054 | `0x76a2a8` | **CBRANCH** | `` | `(ram, 0x76a2b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x76a2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2056 | `0x76a2b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x76a2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 2058 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x76a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x76a2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x76a2c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2091 | `0x76a2c0` | **CBRANCH** | `` | `(ram, 0x76a2d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2092 | `0x76a2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2093 | `0x76a2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x76a2cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2095 | `0x76a2cc` | **CBRANCH** | `` | `(ram, 0x76a2d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2096 | `0x76a2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2097 | `0x76a2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x76a2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 2099 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x76a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x76a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x76a2e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2132 | `0x76a2e4` | **CBRANCH** | `` | `(ram, 0x76a2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2133 | `0x76a2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2134 | `0x76a2ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2135 | `0x76a2f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2136 | `0x76a2f0` | **CBRANCH** | `` | `(ram, 0x76a2fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2137 | `0x76a2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2138 | `0x76a2f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2139 | `0x76a304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 2140 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x76a304` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x76a304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x76a308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2173 | `0x76a308` | **CBRANCH** | `` | `(ram, 0x76a320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2174 | `0x76a310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2175 | `0x76a310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2176 | `0x76a314` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2177 | `0x76a314` | **CBRANCH** | `` | `(ram, 0x76a320, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x76a31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2179 | `0x76a31c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2180 | `0x76a328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 2181 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x76a328` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x76a328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x76a32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2214 | `0x76a32c` | **CBRANCH** | `` | `(ram, 0x76a344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2215 | `0x76a334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2216 | `0x76a334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2217 | `0x76a338` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2218 | `0x76a338` | **CBRANCH** | `` | `(ram, 0x76a344, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x76a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2220 | `0x76a340` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2221 | `0x76a34c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 2222 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x76a34c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x76a34c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x76a350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2255 | `0x76a350` | **CBRANCH** | `` | `(ram, 0x76a368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x76a358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2257 | `0x76a358` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2258 | `0x76a35c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2259 | `0x76a35c` | **CBRANCH** | `` | `(ram, 0x76a368, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x76a364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2261 | `0x76a364` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2262 | `0x76a388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar16 | (register, 0x4048, 8) | ? | — | 171 | 8257 | 8086 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 2226 | 8277 | 6051 |
| pfVar17 | (unique, 0x10000a5e, 8) | ? | — | 2226 | 8569 | 6343 |
| pfVar17 | (register, 0x4048, 8) | ? | — | 528 | 8277 | 7749 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 2577 | 8247 | 5670 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 2577 | 8268 | 5691 |
| puVar18 | (register, 0x4098, 8) | ? | — | 2577 | 8593 | 6016 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 815 | 4285 | 3470 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 815 | 4285 | 3470 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 4284 | 4285 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 125 | 8250 | 8125 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 803 | 811 | 8 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 833 | 2589 | 1756 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 849 | 2589 | 1740 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 864 | 2589 | 1725 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 879 | 2589 | 1710 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 896 | 2589 | 1693 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 911 | 2589 | 1678 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 926 | 2589 | 1663 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 943 | 2589 | 1646 |
| pCVar12 | (register, 0x40b0, 8) | ? | — | 973 | 2589 | 1616 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 156 | 8254 | 8098 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 961 | 962 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 977 | 978 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 993 | 994 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1011 | 1012 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1027 | 1028 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1043 | 1044 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1061 | 1062 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1079 | 1080 | 1 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 1446 | 8560 | 7114 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 1444 | 8556 | 7112 |
| uVar14 | (unique, 0x100002b4, 4) | ? | — | 736 | 8597 | 7861 |
| uVar14 | (unique, 0x10000a1e, 4) | ? | — | 1444 | 8557 | 7113 |
| uVar14 | (unique, 0x10000a22, 4) | ? | — | 1444 | 8558 | 7114 |
| uVar14 | (unique, 0x10000a2e, 4) | ? | — | 1446 | 8561 | 7115 |
| uVar14 | (unique, 0x10000a32, 4) | ? | — | 1446 | 8562 | 7116 |
| uVar14 | (unique, 0x10000ab2, 4) | ? | — | 4455 | 8589 | 4134 |
| uVar14 | (unique, 0x10000ab6, 4) | ? | — | 4455 | 8590 | 4135 |
| uVar14 | (register, 0x4008, 4) | ? | — | 4299 | 8564 | 4265 |
| uVar14 | (register, 0x4008, 4) | ? | — | 4299 | 4301 | 2 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 169 | 8256 | 8087 |
| bVar8 | (register, 0x100, 1) | ? | — | 521 | 8205 | 7684 |
| bVar9 | (register, 0x100, 1) | ? | — | 567 | 8203 | 7636 |
| bVar10 | (register, 0x100, 1) | ? | — | 599 | 8201 | 7602 |
| bVar11 | (register, 0x100, 1) | ? | — | 409 | 8209 | 7800 |
| bVar11 | (register, 0x4000, 1) | ? | — | 131 | 136 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 139 | 8154 | 8015 |
| bVar11 | (register, 0x4000, 1) | ? | — | 162 | 167 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 839 | 844 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 855 | 860 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 870 | 875 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 885 | 890 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 902 | 907 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 917 | 922 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 932 | 937 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 949 | 954 | 5 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1447 | 1454 | 7 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1445 | 8558 | 7113 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1443 | 8554 | 7111 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 736 | 8606 | 7870 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 1454 | 8562 | 7108 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 466 | 1454 | 988 |
| uVar4 | (unique, 0x10000a06, 4) | ? | — | 1438 | 8551 | 7113 |
| uVar4 | (unique, 0x10000a0a, 4) | ? | — | 1438 | 8552 | 7114 |
| uVar4 | (unique, 0x10000a16, 4) | ? | — | 1443 | 8555 | 7112 |
| uVar4 | (unique, 0x10000a1a, 4) | ? | — | 1443 | 8556 | 7113 |
| uVar4 | (unique, 0x10000a26, 4) | ? | — | 1445 | 8559 | 7114 |
| uVar4 | (unique, 0x10000a2a, 4) | ? | — | 1445 | 8560 | 7115 |
| uVar4 | (unique, 0x10000a36, 4) | ? | — | 1447 | 8563 | 7116 |
| uVar4 | (unique, 0x10000a3a, 4) | ? | — | 1447 | 8564 | 7117 |
| fVar5 | (unique, 0x100002b0, 4) | ? | — | 4363 | 8572 | 4209 |
| fVar5 | (unique, 0x10000aaa, 4) | ? | — | 4454 | 8587 | 4133 |
| fVar5 | (unique, 0x10000aae, 4) | ? | — | 4454 | 8588 | 4134 |
| bVar6 | (register, 0x100, 1) | ? | — | 465 | 8210 | 7745 |
| bVar7 | (register, 0x100, 1) | ? | — | 489 | 8207 | 7718 |
| this_00 | (unique, 0x23700, 8) | ? | — | 156 | 8239 | 8083 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1442 | 8590 | 7148 |
| uVar1 | (unique, 0x10000a0e, 4) | ? | — | 1442 | 8553 | 7111 |
| uVar1 | (unique, 0x10000a12, 4) | ? | — | 1442 | 8554 | 7112 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1450 | 8264 | 6814 |
| pCVar2 | (unique, 0x10000a4e, 8) | ? | — | 1450 | 8567 | 7117 |
| pCVar2 | (unique, 0x10000a56, 8) | ? | — | 1450 | 8568 | 7118 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1448 | 8266 | 6818 |
| pCVar3 | (unique, 0x10000a3e, 8) | ? | — | 1448 | 8565 | 7117 |
| pCVar3 | (unique, 0x10000a46, 8) | ? | — | 1448 | 8566 | 7118 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 1227 | 4763 | 3536 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4687 | 4763 | 76 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4687 | 4761 | 74 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4688 | 4761 | 73 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4689 | 4762 | 73 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4690 | 4762 | 72 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4690 | 4760 | 70 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4691 | 4760 | 69 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4717 | 4760 | 43 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4760 | 4762 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4759 | 4763 | 4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4718 | 4759 | 41 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4718 | 4719 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4719 | 4720 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4720 | 4722 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4722 | 4724 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4724 | 4726 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4726 | 4728 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4728 | 4730 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4730 | 4732 | 2 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4692 | 4732 | 40 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4692 | 4758 | 66 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4693 | 4759 | 66 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4693 | 4757 | 64 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4694 | 4757 | 63 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4695 | 4757 | 62 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4695 | 4756 | 61 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4696 | 4756 | 60 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4697 | 4756 | 59 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4697 | 4755 | 58 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4698 | 4755 | 57 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4699 | 4755 | 56 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4699 | 4753 | 54 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4700 | 4753 | 53 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4701 | 4753 | 52 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4701 | 4751 | 50 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4702 | 4751 | 49 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4703 | 4751 | 48 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4703 | 4749 | 46 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4704 | 4749 | 45 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4705 | 4749 | 44 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4705 | 4747 | 42 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4706 | 4747 | 41 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4707 | 4747 | 40 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4707 | 4708 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4708 | 4745 | 37 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4709 | 4745 | 36 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4709 | 4710 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4710 | 4711 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4711 | 4712 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4712 | 4713 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4713 | 4714 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4714 | 4715 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4715 | 4716 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 4716 | 4716 | 0 |
| this | (unique, 0x23700, 8) | ? | — | 125 | 8238 | 8113 |
| group | (register, 0x4000, 8) | ? | — | 8238 | 8238 | 0 |
| ppClosestPeds | (register, 0x4010, 8) | ? | — | 967 | 8314 | 7347 |
| otherGroup | (register, 0x4008, 8) | ? | — | 8239 | 8239 | 0 |
| fVar24 | (unique, 0x10000a72, 4) | ? | — | 4294 | 8573 | 4279 |
| fVar24 | (unique, 0x10000a76, 4) | ? | — | 4294 | 8574 | 4280 |
| fVar24 | (unique, 0x10000a82, 4) | ? | — | 4316 | 8577 | 4261 |
| fVar24 | (unique, 0x10000a86, 4) | ? | — | 4316 | 8578 | 4262 |
| fVar24 | (unique, 0x10000a92, 4) | ? | — | 4335 | 8581 | 4246 |
| fVar24 | (unique, 0x10000a96, 4) | ? | — | 4335 | 8582 | 4247 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4294 | 8576 | 4282 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4316 | 8580 | 4264 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4335 | 8584 | 4249 |
| fVar24 | (register, 0x5020, 4) | ? | — | 257 | 267 | 10 |
| fVar24 | (register, 0x5020, 4) | ? | — | 606 | 8587 | 7981 |
| fVar25 | (unique, 0x10000a9a, 4) | ? | — | 4344 | 8583 | 4239 |
| fVar25 | (unique, 0x10000a9e, 4) | ? | — | 4344 | 8584 | 4240 |
| fVar25 | (register, 0x5000, 4) | ? | — | 4344 | 8588 | 4244 |
| fVar25 | (register, 0x5040, 4) | ? | — | 272 | 279 | 7 |
| fVar26 | (register, 0x5040, 4) | ? | — | 612 | 8571 | 7959 |
| lVar20 | (unique, 0xb700, 8) | ? | — | 751 | 8459 | 7708 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 306 | 2591 | 2285 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 713 | 2180 | 1467 |
| lVar20 | (register, 0x4040, 8) | ? | — | 713 | 2180 | 1467 |
| lVar20 | (register, 0x4040, 8) | ? | — | 372 | 2180 | 1808 |
| lVar20 | (register, 0x40b0, 8) | ? | — | 306 | 4263 | 3957 |
| lVar20 | (register, 0x40b0, 8) | ? | — | 52 | 2591 | 2539 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4840 | 8464 | 3624 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4764 | 4840 | 76 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4764 | 4838 | 74 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4765 | 4838 | 73 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4766 | 4839 | 73 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4767 | 4839 | 72 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4767 | 4837 | 70 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4768 | 4837 | 69 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4794 | 4837 | 43 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4837 | 4839 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4836 | 4840 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4795 | 4836 | 41 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4795 | 4796 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4796 | 4797 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4797 | 4799 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4799 | 4801 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4801 | 4803 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4803 | 4805 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4805 | 4807 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4807 | 4809 | 2 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4769 | 4809 | 40 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4769 | 4835 | 66 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4770 | 4836 | 66 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4770 | 4834 | 64 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4771 | 4834 | 63 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4772 | 4834 | 62 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4772 | 4833 | 61 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4773 | 4833 | 60 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4774 | 4833 | 59 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4774 | 4832 | 58 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4775 | 4832 | 57 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4776 | 4832 | 56 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4776 | 4830 | 54 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4777 | 4830 | 53 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4778 | 4830 | 52 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4778 | 4828 | 50 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4779 | 4828 | 49 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4780 | 4828 | 48 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4780 | 4826 | 46 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4781 | 4826 | 45 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4782 | 4826 | 44 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4782 | 4824 | 42 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4783 | 4824 | 41 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4784 | 4824 | 40 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4784 | 4785 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4785 | 4822 | 37 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4786 | 4822 | 36 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4786 | 4787 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4787 | 4788 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4788 | 4789 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4789 | 4790 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4790 | 4791 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4791 | 4792 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4792 | 4793 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 4793 | 4793 | 0 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 287 | 2612 | 2325 |
| lVar21 | (register, 0x4040, 8) | ? | — | 743 | 8456 | 7713 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 281 | 4265 | 3984 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 145 | 2612 | 2467 |
| uVar22 | (unique, 0x10000aa2, 4) | ? | — | 4369 | 8585 | 4216 |
| uVar22 | (unique, 0x10000aa6, 4) | ? | — | 4369 | 8586 | 4217 |
| uVar22 | (register, 0x40d8, 4) | ? | — | 4369 | 8552 | 4183 |
| fVar23 | (unique, 0x10000a66, 4) | ? | — | 4280 | 8570 | 4290 |
| fVar23 | (unique, 0x10000a6a, 4) | ? | — | 4281 | 8571 | 4290 |
| fVar23 | (unique, 0x10000a6e, 4) | ? | — | 4281 | 8572 | 4291 |
| fVar23 | (unique, 0x10000a7a, 4) | ? | — | 4306 | 8575 | 4269 |
| fVar23 | (unique, 0x10000a7e, 4) | ? | — | 4306 | 8576 | 4270 |
| fVar23 | (unique, 0x10000a8a, 4) | ? | — | 4325 | 8579 | 4254 |
| fVar23 | (unique, 0x10000a8e, 4) | ? | — | 4325 | 8580 | 4255 |
| fVar23 | (register, 0x5000, 4) | ? | — | 262 | 277 | 15 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4280 | 8574 | 4294 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4280 | 4281 | 1 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4306 | 8578 | 4272 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4325 | 8582 | 4257 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 1228 | 4686 | 3458 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4610 | 4686 | 76 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4610 | 4684 | 74 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4611 | 4684 | 73 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4612 | 4685 | 73 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4613 | 4685 | 72 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4613 | 4683 | 70 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4614 | 4683 | 69 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4640 | 4683 | 43 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4683 | 4685 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4682 | 4686 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4641 | 4682 | 41 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4641 | 4642 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4642 | 4643 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4643 | 4645 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4645 | 4647 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4647 | 4649 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4649 | 4651 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4651 | 4653 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4653 | 4655 | 2 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4615 | 4655 | 40 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4615 | 4681 | 66 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4616 | 4682 | 66 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4616 | 4680 | 64 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4617 | 4680 | 63 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4618 | 4680 | 62 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4618 | 4679 | 61 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4619 | 4679 | 60 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4620 | 4679 | 59 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4620 | 4678 | 58 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4621 | 4678 | 57 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4622 | 4678 | 56 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4622 | 4676 | 54 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4623 | 4676 | 53 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4624 | 4676 | 52 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4624 | 4674 | 50 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4625 | 4674 | 49 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4626 | 4674 | 48 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4626 | 4672 | 46 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4627 | 4672 | 45 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4628 | 4672 | 44 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4628 | 4670 | 42 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4629 | 4670 | 41 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4630 | 4670 | 40 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4630 | 4631 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4631 | 4668 | 37 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4632 | 4668 | 36 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4632 | 4633 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4633 | 4634 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4634 | 4635 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4635 | 4636 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4636 | 4637 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4637 | 4638 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4638 | 4639 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 4639 | 4639 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| group | CPedGroup * | 1 |
| ppClosestPeds | CPed * * | 1 |
| otherGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar17 | (register, 0x4048, 8) | 0x76a010 | PTRADD@0x76a010, PTRADD@0x76a010, PTRADD@0x76a02c, PTRADD@0x76a02c, LOAD@0x76a054, PTRA... |
| puVar18 | (register, 0x4098, 8) | 0x769f04 | CAST@0x769fa4, PTRADD@0x769fbc |
| iVar19 | (register, 0x40b0, 4) | 0x769ffc | INT_ADD@0x76a13c |
| pCVar12 | (register, 0x40b0, 8) | 0x76a244 | STORE@0x76a268, STORE@0x76a28c, STORE@0x76a2b0, STORE@0x76a2d4, STORE@0x76a2f8, STORE@0... |
| uVar14 | (unique, 0x3b200, 4) | 0x76a048 | COPY@0x76a05c |
| uVar14 | (unique, 0x3b200, 4) | 0x76a070 | COPY@0x76a084 |
| uVar14 | (unique, 0x100002b4, 4) | 0x76a0bc | MULTIEQUAL@0x76a010, INT_OR@0x76a0d4, CAST@0x76a0e4, CALL@0x76a130 |
| uVar14 | (register, 0x4008, 4) | 0x76a010 | COPY@0x76a020 |
| uVar4 | (unique, 0x3b200, 4) | 0x76a020 | MULTIEQUAL@0x76a034 |
| uVar4 | (unique, 0x3b200, 4) | 0x76a05c | COPY@0x76a070 |
| uVar4 | (unique, 0x3b200, 4) | 0x76a084 | COPY@0x76a0a0 |
| uVar4 | (unique, 0x3b200, 4) | 0x76a0c0 | COPY@0x76a0d0, INT_OR@0x76a0d4, CAST@0x76a0dc, CAST@0x76a138 |
| uVar4 | (unique, 0x3c500, 4) | 0x76a034 | COPY@0x76a048 |
| fVar5 | (unique, 0x100002b0, 4) | 0x76a0a0 | FLOAT_LESSEQUAL@0x76a0a4, COPY@0x76a0b8 |
| uVar1 | (unique, 0x3b200, 4) | 0x76a0a0 | COPY@0x76a0b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x769f70 | PTRSUB@0x769f7c, PTRSUB@0x769f7c, PTRSUB@0x769f84 |
| pCVar3 | (unique, 0x3b500, 8) | 0x769f78 | PTRSUB@0x769f80, PTRSUB@0x769f80, PTRSUB@0x769f88 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x769f04 | INDIRECT@0x769f0c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x769f38 | INDIRECT@0x769f40 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x769fa8 | MULTIEQUAL@0x769f38, MULTIEQUAL@0x769fb4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x769fb4 | MULTIEQUAL@0x769f04, MULTIEQUAL@0x769ffc |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x769ffc | INDIRECT@0x76a0f0, MULTIEQUAL@0x76a13c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a13c | MULTIEQUAL@0x769ffc, INDIRECT@0x76a14c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a164 | INDIRECT@0x76a16c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a184 | INDIRECT@0x76a18c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a1a4 | INDIRECT@0x76a1ac |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a1c4 | INDIRECT@0x76a1cc |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a1e4 | INDIRECT@0x76a1ec |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a204 | INDIRECT@0x76a20c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a224 | INDIRECT@0x76a22c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x76a244 | INDIRECT@0x76a250 |
| fVar24 | (register, 0x5000, 4) | 0x76a01c | FLOAT_LESS@0x76a024, COPY@0x76a028 |
| fVar24 | (register, 0x5000, 4) | 0x76a044 | FLOAT_LESSEQUAL@0x76a04c, COPY@0x76a050 |
| fVar24 | (register, 0x5000, 4) | 0x76a06c | FLOAT_LESSEQUAL@0x76a074, COPY@0x76a078 |
| fVar25 | (register, 0x5000, 4) | 0x76a07c | FLOAT_LESSEQUAL@0x76a08c, COPY@0x76a0a0 |
| lVar20 | (register, 0x4040, 8) | 0x76a010 | SUBPIECE@0x76a0c0, INT_ADD@0x76a0c4 |
| lVar20 | (register, 0x40b0, 8) | 0x769f04 | SUBPIECE@0x769f0c, INT_ADD@0x769fb4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x769f04 | INDIRECT@0x769f0c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x769f38 | INDIRECT@0x769f40 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x769fa8 | MULTIEQUAL@0x769f38, MULTIEQUAL@0x769fb4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x769fb4 | MULTIEQUAL@0x769f04, MULTIEQUAL@0x769ffc |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x769ffc | INDIRECT@0x76a0f0, MULTIEQUAL@0x76a13c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a13c | MULTIEQUAL@0x769ffc, INDIRECT@0x76a14c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a164 | INDIRECT@0x76a16c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a184 | INDIRECT@0x76a18c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a1a4 | INDIRECT@0x76a1ac |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a1c4 | INDIRECT@0x76a1cc |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a1e4 | INDIRECT@0x76a1ec |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a204 | INDIRECT@0x76a20c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a224 | INDIRECT@0x76a22c |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x76a244 | INDIRECT@0x76a250 |
| lVar21 | (register, 0x40c0, 8) | 0x769f38 | SUBPIECE@0x769f40, INT_MULT@0x769fa4, INT_ADD@0x769fa8 |
| uVar22 | (register, 0x40d8, 4) | 0x76a010 | COPY@0x76a0c0 |
| fVar23 | (register, 0x5000, 4) | 0x76a010 | FLOAT_LESSEQUAL@0x76a014, COPY@0x76a018 |
| fVar23 | (register, 0x5000, 4) | 0x76a0bc | MULTIEQUAL@0x76a010 |
| fVar23 | (register, 0x5000, 4) | 0x76a02c | FLOAT_LESSEQUAL@0x76a03c, COPY@0x76a040 |
| fVar23 | (register, 0x5000, 4) | 0x76a054 | FLOAT_LESSEQUAL@0x76a064, COPY@0x76a068 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x769f04 | INDIRECT@0x769f0c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x769f38 | INDIRECT@0x769f40 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x769fa8 | MULTIEQUAL@0x769f38, MULTIEQUAL@0x769fb4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x769fb4 | MULTIEQUAL@0x769f04, MULTIEQUAL@0x769ffc |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x769ffc | INDIRECT@0x76a0f0, MULTIEQUAL@0x76a13c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a13c | MULTIEQUAL@0x769ffc, INDIRECT@0x76a14c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a164 | INDIRECT@0x76a16c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a184 | INDIRECT@0x76a18c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a1a4 | INDIRECT@0x76a1ac |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a1c4 | INDIRECT@0x76a1cc |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a1e4 | INDIRECT@0x76a1ec |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a204 | INDIRECT@0x76a20c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a224 | INDIRECT@0x76a22c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x76a244 | INDIRECT@0x76a250 |

### SSA Def-Use Graph

Nodes: 297 | Edges: 795

## Decompiler AST

Nodes: 4618 | Edges: 4617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769e94 | — |
| block_1 | BlockNode | B1 | 0x769f04 | — |
| block_2 | BlockNode | B2 | 0x769f18 | — |
| block_3 | BlockNode | B3 | 0x769f24 | — |
| block_4 | BlockNode | B4 | 0x769f30 | — |
| block_5 | BlockNode | B5 | 0x769f38 | — |
| block_6 | BlockNode | B6 | 0x769f4c | — |
| block_7 | BlockNode | B7 | 0x769f58 | — |
| block_8 | BlockNode | B8 | 0x769f70 | — |
| block_9 | BlockNode | B9 | 0x769f70 | — |
| block_10 | BlockNode | B10 | 0x769f78 | — |
| block_11 | BlockNode | B11 | 0x769f78 | — |
| block_12 | BlockNode | B12 | 0x769fa8 | — |
| block_13 | BlockNode | B13 | 0x769fb4 | — |
| block_14 | BlockNode | B14 | 0x769fc4 | — |
| block_15 | BlockNode | B15 | 0x769ffc | — |
| block_16 | BlockNode | B16 | 0x76a010 | — |
| block_17 | BlockNode | B17 | 0x76a018 | — |
| block_18 | BlockNode | B18 | 0x76a01c | — |
| block_19 | BlockNode | B19 | 0x76a020 | — |
| block_20 | BlockNode | B20 | 0x76a020 | — |
| block_21 | BlockNode | B21 | 0x76a028 | — |
| block_22 | BlockNode | B22 | 0x76a02c | — |
| block_23 | BlockNode | B23 | 0x76a034 | — |
| block_24 | BlockNode | B24 | 0x76a034 | — |
| block_25 | BlockNode | B25 | 0x76a040 | — |
| block_26 | BlockNode | B26 | 0x76a044 | — |
| block_27 | BlockNode | B27 | 0x76a048 | — |
| block_28 | BlockNode | B28 | 0x76a048 | — |
| block_29 | BlockNode | B29 | 0x76a050 | — |
| block_30 | BlockNode | B30 | 0x76a054 | — |
| block_31 | BlockNode | B31 | 0x76a05c | — |
| block_32 | BlockNode | B32 | 0x76a05c | — |
| block_33 | BlockNode | B33 | 0x76a068 | — |
| block_34 | BlockNode | B34 | 0x76a06c | — |
| block_35 | BlockNode | B35 | 0x76a070 | — |
| block_36 | BlockNode | B36 | 0x76a070 | — |
| block_37 | BlockNode | B37 | 0x76a078 | — |
| block_38 | BlockNode | B38 | 0x76a07c | — |
| block_39 | BlockNode | B39 | 0x76a084 | — |
| block_40 | BlockNode | B40 | 0x76a084 | — |
| block_41 | BlockNode | B41 | 0x76a090 | — |
| block_42 | BlockNode | B42 | 0x76a0a0 | — |
| block_43 | BlockNode | B43 | 0x76a0b4 | — |
| block_44 | BlockNode | B44 | 0x76a0bc | — |
| block_45 | BlockNode | B45 | 0x76a0c0 | — |
| block_46 | BlockNode | B46 | 0x76a0c0 | — |
| block_47 | BlockNode | B47 | 0x76a0d4 | — |
| block_48 | BlockNode | B48 | 0x76a0dc | — |
| block_49 | BlockNode | B49 | 0x76a13c | — |
| block_50 | BlockNode | B50 | 0x76a148 | — |
| block_51 | BlockNode | B51 | 0x76a158 | — |
| block_52 | BlockNode | B52 | 0x76a164 | — |
| block_53 | BlockNode | B53 | 0x76a178 | — |
| block_54 | BlockNode | B54 | 0x76a184 | — |
| block_55 | BlockNode | B55 | 0x76a198 | — |
| block_56 | BlockNode | B56 | 0x76a1a4 | — |
| block_57 | BlockNode | B57 | 0x76a1b8 | — |
| block_58 | BlockNode | B58 | 0x76a1c4 | — |
| block_59 | BlockNode | B59 | 0x76a1d8 | — |
| block_60 | BlockNode | B60 | 0x76a1e4 | — |
| block_61 | BlockNode | B61 | 0x76a1f8 | — |
| block_62 | BlockNode | B62 | 0x76a204 | — |
| block_63 | BlockNode | B63 | 0x76a218 | — |
| block_64 | BlockNode | B64 | 0x76a224 | — |
| block_65 | BlockNode | B65 | 0x76a238 | — |
| block_66 | BlockNode | B66 | 0x76a244 | — |
| block_67 | BlockNode | B67 | 0x76a258 | — |
| block_68 | BlockNode | B68 | 0x76a264 | — |
| block_69 | BlockNode | B69 | 0x76a26c | — |
| block_70 | BlockNode | B70 | 0x76a27c | — |
| block_71 | BlockNode | B71 | 0x76a288 | — |
| block_72 | BlockNode | B72 | 0x76a290 | — |
| block_73 | BlockNode | B73 | 0x76a2a0 | — |
| block_74 | BlockNode | B74 | 0x76a2ac | — |
| block_75 | BlockNode | B75 | 0x76a2b4 | — |
| block_76 | BlockNode | B76 | 0x76a2c4 | — |
| block_77 | BlockNode | B77 | 0x76a2d0 | — |
| block_78 | BlockNode | B78 | 0x76a2d8 | — |
| block_79 | BlockNode | B79 | 0x76a2e8 | — |
| block_80 | BlockNode | B80 | 0x76a2f4 | — |
| block_81 | BlockNode | B81 | 0x76a2fc | — |
| block_82 | BlockNode | B82 | 0x76a30c | — |
| block_83 | BlockNode | B83 | 0x76a318 | — |
| block_84 | BlockNode | B84 | 0x76a320 | — |
| block_85 | BlockNode | B85 | 0x76a330 | — |
| block_86 | BlockNode | B86 | 0x76a33c | — |
| block_87 | BlockNode | B87 | 0x76a344 | — |
| block_88 | BlockNode | B88 | 0x76a354 | — |
| block_89 | BlockNode | B89 | 0x76a360 | — |
| block_90 | BlockNode | B90 | 0x76a368 | — |
| stmt_0 | StmtNode | assignment | 0x769ec0 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x769ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x769ecc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x769ecc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x769ecc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x769ecc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x769ecc | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769ecc | 8 |
| expr_17 | ExprNode | (unique, 0x282300, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x769ecc | 9 |
| expr_19 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x769ecc | 10 |
| expr_21 | ExprNode | (unique, 0x10000116, 8) (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x769ed0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x769ed0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x769ed0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x769ed8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x769ed8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x769ed8 | 16 |
| expr_33 | ExprNode | (unique, 0xc400, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x769ed8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000126, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x769ee0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x769ee4 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe98, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x769ee4 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe90, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x769ee4 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x769ee4 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffea8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x769ee4 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeac, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x769ee4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x769ee4 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffea0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x769ee4 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffea4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x769ee8 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x769ee8 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x769ee8 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffebc, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x769ee8 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x769ee8 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x769ee8 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x769ee8 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x769ee8 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x769ee8 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffecc, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x769ee8 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x769ee8 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffec0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x769ee8 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffec4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x769eec | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x769eec | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffed8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x769eec | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffedc, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x769eec | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x769eec | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffed0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x769eec | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffed4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x769eec | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x769eec | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x769eec | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffeec, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x769eec | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x769eec | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffee0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x769eec | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x769ef0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x769ef0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffef8, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x769ef0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffefc, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x769ef0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x769ef0 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffef0, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x769ef0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffef4, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x769ef0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x769ef0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x769ef0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x769ef0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x769ef0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x769ef0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff04, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x769ef4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x769ef4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x769ef4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff1c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x769ef4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x769ef4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x769ef4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x769ef4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x769ef4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x769ef4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x769ef4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x769ef4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x769ef4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x769ef8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x769ef8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x769ef8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff3c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x769ef8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x769ef8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x769ef8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x769ef8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x769ef8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x769ef8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x769ef8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x769ef8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x769ef8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x769efc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x769efc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x769efc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x769efc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x769efc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x769efc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x769efc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x769efc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x769efc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x769efc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x769efc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x769efc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x769f00 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x769f00 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x769f00 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x769f00 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x769f00 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x769f00 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x769f00 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x769f00 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x769f00 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x769f00 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x769f00 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x769f00 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x769f04 | 111 |
| expr_223 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x769f04 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x769f04 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x769f04 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x769f04 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x769f04 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x769f04 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x769f04 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x769f04 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x769f04 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x769f04 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x769f04 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x769f04 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x769f04 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x769f04 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x769f04 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x769f04 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x769f04 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x769f04 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x769f04 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x769f04 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x769f04 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x769f04 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x769f04 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x769f04 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x769f04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x769f04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x769f04 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x769f04 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x769f04 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x769f04 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x769f04 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x769f04 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x769f04 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | call | 0x769f0c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_292 | StmtNode | assignment | 0x769f0c | 146 |
| expr_293 | ExprNode | (unique, 0x100001b6, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x769f0c | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x7d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x769f0c | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x7d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x769f0c | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x769f0c | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x769f0c | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x769f0c | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x7d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x769f0c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x769f0c | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x769f0c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x769f0c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x769f0c | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x769f0c | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x7d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x769f0c | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x7d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x769f0c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x7d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x769f0c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x7d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x769f0c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x7d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x769f0c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x7d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x769f0c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x7d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x769f0c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x7d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x769f0c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x7d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x769f0c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x769f0c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x7d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x769f0c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x769f0c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x7d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x769f0c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x769f0c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x769f0c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x769f0c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x769f0c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x769f0c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x769f0c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x769f0c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x769f14 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x769f14 | 180 |
| expr_361 | ExprNode | None (ram, 0x769fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | call | 0x769f1c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x769f1c | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x83, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x769f1c | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x83, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x769f1c | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x83, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x769f1c | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x83, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x769f1c | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x83, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x769f1c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x83, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x769f1c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x83, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x769f1c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x83, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x769f1c | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x83, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x769f1c | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x83, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x769f1c | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x83, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x769f1c | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x83, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x769f1c | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x83, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x769f1c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x83, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x769f1c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x83, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x769f1c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x83, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x769f1c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x769f1c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x769f1c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x83, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x769f1c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x83, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x769f1c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x83, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x769f1c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x83, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769ec0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x769ec4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x769ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x769ecc | *((unique, 0x1000010e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 8) | exact |
| 4 | 0x769ecc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 5 | 0x769ecc | *((unique, 0x10000116, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 8) | exact |
| 6 | 0x769ecc | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 7 | 0x769ecc | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 8 | 0x769ecc | (unique, 0x282300, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 9 | 0x769ecc | (unique, 0x1000010e, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000010e, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x769ecc | (unique, 0x10000116, 8) = ptradd((register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000116, 8) | (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x769ed0 | *((unique, 0x1000011e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 8) | exact |
| 12 | 0x769ed0 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 13 | 0x769ed0 | (unique, 0x1000011e, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000011e, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x769ed8 | *((unique, 0x10000126, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 8) | exact |
| 15 | 0x769ed8 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 16 | 0x769ed8 | (unique, 0xc400, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x769ed8 | (unique, 0x10000126, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000126, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x769ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 19 | 0x769ee4 | (stack, 0xfffffffffffffe98, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xfffffffffffffe98, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 20 | 0x769ee4 | (stack, 0xfffffffffffffe90, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xfffffffffffffe90, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 21 | 0x769ee4 | (stack, 0xfffffffffffffea8, 8) = piece((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 22 | 0x769ee4 | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 23 | 0x769ee4 | (stack, 0xfffffffffffffeac, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffeac, 4) | (const, 0x7f7fffff, 4) | inferred |
| 24 | 0x769ee4 | (stack, 0xfffffffffffffea0, 8) = piece((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 25 | 0x769ee4 | (stack, 0xfffffffffffffea0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffea0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 26 | 0x769ee4 | (stack, 0xfffffffffffffea4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffea4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 27 | 0x769ee8 | (stack, 0xfffffffffffffeb8, 8) = piece((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 28 | 0x769ee8 | (stack, 0xfffffffffffffeb8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffeb8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 29 | 0x769ee8 | (stack, 0xfffffffffffffebc, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffebc, 4) | (const, 0x7f7fffff, 4) | inferred |
| 30 | 0x769ee8 | (stack, 0xfffffffffffffeb0, 8) = piece((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 31 | 0x769ee8 | (stack, 0xfffffffffffffeb0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffeb0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 32 | 0x769ee8 | (stack, 0xfffffffffffffeb4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffeb4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 33 | 0x769ee8 | (stack, 0xfffffffffffffec8, 8) = piece((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 34 | 0x769ee8 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 35 | 0x769ee8 | (stack, 0xfffffffffffffecc, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffecc, 4) | (const, 0x7f7fffff, 4) | inferred |
| 36 | 0x769ee8 | (stack, 0xfffffffffffffec0, 8) = piece((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 37 | 0x769ee8 | (stack, 0xfffffffffffffec0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffec0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 38 | 0x769ee8 | (stack, 0xfffffffffffffec4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffec4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 39 | 0x769eec | (stack, 0xfffffffffffffed8, 8) = piece((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 40 | 0x769eec | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 41 | 0x769eec | (stack, 0xfffffffffffffedc, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffedc, 4) | (const, 0x7f7fffff, 4) | inferred |
| 42 | 0x769eec | (stack, 0xfffffffffffffed0, 8) = piece((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 43 | 0x769eec | (stack, 0xfffffffffffffed0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffed0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 44 | 0x769eec | (stack, 0xfffffffffffffed4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffed4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 45 | 0x769eec | (stack, 0xfffffffffffffee8, 8) = piece((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 46 | 0x769eec | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 47 | 0x769eec | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x7f7fffff, 4) | inferred |
| 48 | 0x769eec | (stack, 0xfffffffffffffee0, 8) = piece((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 49 | 0x769eec | (stack, 0xfffffffffffffee0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffee0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 50 | 0x769eec | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 51 | 0x769ef0 | (stack, 0xfffffffffffffef8, 8) = piece((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 52 | 0x769ef0 | (stack, 0xfffffffffffffef8, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffef8, 4) | (const, 0x7f7fffff, 4) | inferred |
| 53 | 0x769ef0 | (stack, 0xfffffffffffffefc, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0x7f7fffff, 4) | inferred |
| 54 | 0x769ef0 | (stack, 0xfffffffffffffef0, 8) = piece((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 55 | 0x769ef0 | (stack, 0xfffffffffffffef0, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffef0, 4) | (const, 0x7f7fffff, 4) | inferred |
| 56 | 0x769ef0 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x7f7fffff, 4) | inferred |
| 57 | 0x769ef0 | (stack, 0xffffffffffffff08, 8) = piece((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 58 | 0x769ef0 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x7f7fffff, 4) | inferred |
| 59 | 0x769ef0 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 60 | 0x769ef0 | (stack, 0xffffffffffffff00, 8) = piece((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 61 | 0x769ef0 | (stack, 0xffffffffffffff00, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x7f7fffff, 4) | inferred |
| 62 | 0x769ef0 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x7f7fffff, 4) | inferred |
| 63 | 0x769ef4 | (stack, 0xffffffffffffff18, 8) = piece((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 64 | 0x769ef4 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x7f7fffff, 4) | inferred |
| 65 | 0x769ef4 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 66 | 0x769ef4 | (stack, 0xffffffffffffff10, 8) = piece((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 67 | 0x769ef4 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x7f7fffff, 4) | inferred |
| 68 | 0x769ef4 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x7f7fffff, 4) | inferred |
| 69 | 0x769ef4 | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 70 | 0x769ef4 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x7f7fffff, 4) | inferred |
| 71 | 0x769ef4 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 72 | 0x769ef4 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 73 | 0x769ef4 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x7f7fffff, 4) | inferred |
| 74 | 0x769ef4 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x7f7fffff, 4) | inferred |
| 75 | 0x769ef8 | (stack, 0xffffffffffffff38, 8) = piece((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 76 | 0x769ef8 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x7f7fffff, 4) | inferred |
| 77 | 0x769ef8 | (stack, 0xffffffffffffff3c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff3c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 78 | 0x769ef8 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 79 | 0x769ef8 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x7f7fffff, 4) | inferred |
| 80 | 0x769ef8 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x7f7fffff, 4) | inferred |
| 81 | 0x769ef8 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 82 | 0x769ef8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x7f7fffff, 4) | inferred |
| 83 | 0x769ef8 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 84 | 0x769ef8 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 85 | 0x769ef8 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x7f7fffff, 4) | inferred |
| 86 | 0x769ef8 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x7f7fffff, 4) | inferred |
| 87 | 0x769efc | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 88 | 0x769efc | (stack, 0xffffffffffffff58, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x7f7fffff, 4) | inferred |
| 89 | 0x769efc | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 90 | 0x769efc | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 91 | 0x769efc | (stack, 0xffffffffffffff50, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x7f7fffff, 4) | inferred |
| 92 | 0x769efc | (stack, 0xffffffffffffff54, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x7f7fffff, 4) | inferred |
| 93 | 0x769efc | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 94 | 0x769efc | (stack, 0xffffffffffffff68, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x7f7fffff, 4) | inferred |
| 95 | 0x769efc | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 96 | 0x769efc | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 97 | 0x769efc | (stack, 0xffffffffffffff60, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x7f7fffff, 4) | inferred |
| 98 | 0x769efc | (stack, 0xffffffffffffff64, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x7f7fffff, 4) | inferred |
| 99 | 0x769f00 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 100 | 0x769f00 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x7f7fffff, 4) | inferred |
| 101 | 0x769f00 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 102 | 0x769f00 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 103 | 0x769f00 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x7f7fffff, 4) | inferred |
| 104 | 0x769f00 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x7f7fffff, 4) | inferred |
| 105 | 0x769f00 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 106 | 0x769f00 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x7f7fffff, 4) | inferred |
| 107 | 0x769f00 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 108 | 0x769f00 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 109 | 0x769f00 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x7f7fffff, 4) | inferred |
| 110 | 0x769f00 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x7f7fffff, 4) | inferred |
| 111 | 0x769f04 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x769f04 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x769f04 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 114 | 0x769f04 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 115 | 0x769f04 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 116 | 0x769f04 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 117 | 0x769f04 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 118 | 0x769f04 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 119 | 0x769f04 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 120 | 0x769f04 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 121 | 0x769f04 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 122 | 0x769f04 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 123 | 0x769f04 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 124 | 0x769f04 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 125 | 0x769f04 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 126 | 0x769f04 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 127 | 0x769f04 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 128 | 0x769f04 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 129 | 0x769f04 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 130 | 0x769f04 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 131 | 0x769f04 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 132 | 0x769f04 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 133 | 0x769f04 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 134 | 0x769f04 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 135 | 0x769f04 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 136 | 0x769f04 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 137 | 0x769f04 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 138 | 0x769f04 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 139 | 0x769f04 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 140 | 0x769f04 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 141 | 0x769f04 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 142 | 0x769f04 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 143 | 0x769f04 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x769f04 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 145 | 0x769f0c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x100001b6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x100001b6, 4) | inferred |
| 146 | 0x769f0c | (unique, 0x100001b6, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100001b6, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 147 | 0x769f0c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x7d, 4) | inferred |
| 148 | 0x769f0c | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x7d, 4) | inferred |
| 149 | 0x769f0c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4) | inferred |
| 150 | 0x769f0c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x7d, 4) | inferred |
| 151 | 0x769f0c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4) | inferred |
| 152 | 0x769f0c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x7d, 4) | inferred |
| 153 | 0x769f0c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | inferred |
| 154 | 0x769f0c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x7d, 4) | inferred |
| 155 | 0x769f0c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x7d, 4) | inferred |
| 156 | 0x769f0c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x7d, 4) | inferred |
| 157 | 0x769f0c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4) | inferred |
| 158 | 0x769f0c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x7d, 4) | inferred |
| 159 | 0x769f0c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7d, 4) | inferred |
| 160 | 0x769f0c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x7d, 4) | inferred |
| 161 | 0x769f0c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x7d, 4) | inferred |
| 162 | 0x769f0c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x7d, 4) | inferred |
| 163 | 0x769f0c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x7d, 4) | inferred |
| 164 | 0x769f0c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x7d, 4) | inferred |
| 165 | 0x769f0c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x7d, 4) | inferred |
| 166 | 0x769f0c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x7d, 4) | inferred |
| 167 | 0x769f0c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7d, 4) | inferred |
| 168 | 0x769f0c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x7d, 4) | inferred |
| 169 | 0x769f0c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7d, 4) | inferred |
| 170 | 0x769f0c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x7d, 4) | inferred |
| 171 | 0x769f0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7d, 4) | inferred |
| 172 | 0x769f0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x7d, 4) | inferred |
| 173 | 0x769f0c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | inferred |
| 174 | 0x769f0c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | inferred |
| 175 | 0x769f0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | inferred |
| 176 | 0x769f0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | inferred |
| 177 | 0x769f0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | inferred |
| 178 | 0x769f0c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 179 | 0x769f14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x769f14 | if ((unique, 0x31600, 1)) goto (ram, 0x769fb4, 1) |  | (ram, 0x769fb4, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x769f1c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x769f1c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x83, 4) | inferred |
| 183 | 0x769f1c | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x83, 4) | inferred |
| 184 | 0x769f1c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x83, 4) | inferred |
| 185 | 0x769f1c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x83, 4) | inferred |
| 186 | 0x769f1c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x83, 4) | inferred |
| 187 | 0x769f1c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x83, 4) | inferred |
| 188 | 0x769f1c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x83, 4) | inferred |
| 189 | 0x769f1c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x83, 4) | inferred |
| 190 | 0x769f1c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x83, 4) | inferred |
| 191 | 0x769f1c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x83, 4) | inferred |
| 192 | 0x769f1c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x83, 4) | inferred |
| 193 | 0x769f1c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x83, 4) | inferred |
| 194 | 0x769f1c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x83, 4) | inferred |
| 195 | 0x769f1c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x83, 4) | inferred |
| 196 | 0x769f1c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x83, 4) | inferred |
| 197 | 0x769f1c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x83, 4) | inferred |
| 198 | 0x769f1c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | inferred |
| 199 | 0x769f1c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | inferred |
| 200 | 0x769f1c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x83, 4) | inferred |
| 201 | 0x769f1c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x83, 4) | inferred |
| 202 | 0x769f1c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x83, 4) | inferred |
| 203 | 0x769f1c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x83, 4) | inferred |
| 204 | 0x769f1c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x83, 4) | inferred |
| 205 | 0x769f1c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x83, 4) | inferred |
| 206 | 0x769f1c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x83, 4) | inferred |
| 207 | 0x769f1c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x83, 4) | inferred |
| 208 | 0x769f1c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x83, 4) | inferred |
| 209 | 0x769f1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x83, 4) | inferred |
| 210 | 0x769f1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x83, 4) | inferred |
| 211 | 0x769f1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x83, 4) | inferred |
| 212 | 0x769f1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x83, 4) | inferred |
| 213 | 0x769f1c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | inferred |
| 214 | 0x769f20 | if ((register, 0x4000, 1)) goto (ram, 0x769fb4, 1) |  | (ram, 0x769fb4, 1), (register, 0x4000, 1) | inferred |
| 215 | 0x769f28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x769f28 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4) | inferred |
| 217 | 0x769f28 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4) | inferred |
| 218 | 0x769f28 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4) | inferred |
| 219 | 0x769f28 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4) | inferred |
| 220 | 0x769f28 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4) | inferred |
| 221 | 0x769f28 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x8b, 4) | inferred |
| 222 | 0x769f28 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4) | inferred |
| 223 | 0x769f28 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4) | inferred |
| 224 | 0x769f28 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4) | inferred |
| 225 | 0x769f28 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4) | inferred |
| 226 | 0x769f28 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4) | inferred |
| 227 | 0x769f28 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4) | inferred |
| 228 | 0x769f28 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4) | inferred |
| 229 | 0x769f28 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4) | inferred |
| 230 | 0x769f28 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x8b, 4) | inferred |
| 231 | 0x769f28 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x8b, 4) | inferred |
| 232 | 0x769f28 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x8b, 4) | inferred |
| 233 | 0x769f28 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x8b, 4) | inferred |
| 234 | 0x769f28 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8b, 4) | inferred |
| 235 | 0x769f28 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x8b, 4) | inferred |
| 236 | 0x769f28 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8b, 4) | inferred |
| 237 | 0x769f28 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x8b, 4) | inferred |
| 238 | 0x769f28 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8b, 4) | inferred |
| 239 | 0x769f28 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x8b, 4) | inferred |
| 240 | 0x769f28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8b, 4) | inferred |
| 241 | 0x769f28 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x8b, 4) | inferred |
| 242 | 0x769f28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8b, 4) | inferred |
| 243 | 0x769f28 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x8b, 4) | inferred |
| 244 | 0x769f28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8b, 4) | inferred |
| 245 | 0x769f28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8b, 4) | inferred |
| 246 | 0x769f28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8b, 4) | inferred |
| 247 | 0x769f28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8b, 4) | inferred |
| 248 | 0x769f2c | if ((unique, 0x100002ba, 1)) goto (ram, 0x769fb4, 1) |  | (ram, 0x769fb4, 1), (unique, 0x100002ba, 1) | inferred |
| 249 | 0x769f2c | (unique, 0x100002ba, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002ba, 1) | (register, 0x4000, 1) | inferred |
| 250 | 0x769f30 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 251 | 0x769f34 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x769f34 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 253 | 0x769f34 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 254 | 0x769f34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b6, 8), (const, 0x8, 8) | inferred |
| 255 | 0x769f38 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x769f38 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 257 | 0x769f38 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 258 | 0x769f38 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 259 | 0x769f38 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 260 | 0x769f38 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 261 | 0x769f38 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 262 | 0x769f38 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 263 | 0x769f38 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 264 | 0x769f38 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 265 | 0x769f38 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 266 | 0x769f38 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 267 | 0x769f38 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 268 | 0x769f38 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 269 | 0x769f38 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 270 | 0x769f38 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 271 | 0x769f38 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 272 | 0x769f38 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 273 | 0x769f38 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 274 | 0x769f38 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 275 | 0x769f38 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 276 | 0x769f38 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 277 | 0x769f38 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 278 | 0x769f38 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 279 | 0x769f38 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 280 | 0x769f38 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 281 | 0x769f38 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 282 | 0x769f38 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 283 | 0x769f38 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 284 | 0x769f38 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 285 | 0x769f38 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 286 | 0x769f38 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 287 | 0x769f38 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 288 | 0x769f40 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x100001be, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x100001be, 4) | inferred |
| 289 | 0x769f40 | (unique, 0x100001be, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100001be, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 290 | 0x769f40 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x9c, 4) | inferred |
| 291 | 0x769f40 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x9c, 4) | inferred |
| 292 | 0x769f40 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x9c, 4) | inferred |
| 293 | 0x769f40 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x9c, 4) | inferred |
| 294 | 0x769f40 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4) | inferred |
| 295 | 0x769f40 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x9c, 4) | inferred |
| 296 | 0x769f40 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4) | inferred |
| 297 | 0x769f40 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x9c, 4) | inferred |
| 298 | 0x769f40 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x9c, 4) | inferred |
| 299 | 0x769f40 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x9c, 4) | inferred |
| 300 | 0x769f40 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x9c, 4) | inferred |
| 301 | 0x769f40 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x9c, 4) | inferred |
| 302 | 0x769f40 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x9c, 4) | inferred |
| 303 | 0x769f40 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x9c, 4) | inferred |
| 304 | 0x769f40 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x9c, 4) | inferred |
| 305 | 0x769f40 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x9c, 4) | inferred |
| 306 | 0x769f40 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9c, 4) | inferred |
| 307 | 0x769f40 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x9c, 4) | inferred |
| 308 | 0x769f40 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9c, 4) | inferred |
| 309 | 0x769f40 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x9c, 4) | inferred |
| 310 | 0x769f40 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9c, 4) | inferred |
| 311 | 0x769f40 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x9c, 4) | inferred |
| 312 | 0x769f40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9c, 4) | inferred |
| 313 | 0x769f40 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x9c, 4) | inferred |
| 314 | 0x769f40 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9c, 4) | inferred |
| 315 | 0x769f40 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x9c, 4) | inferred |
| 316 | 0x769f40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9c, 4) | inferred |
| 317 | 0x769f40 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9c, 4) | inferred |
| 318 | 0x769f40 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9c, 4) | inferred |
| 319 | 0x769f40 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | inferred |
| 320 | 0x769f40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9c, 4) | inferred |
| 321 | 0x769f40 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x9c, 4) | inferred |
| 322 | 0x769f48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x769f48 | if ((unique, 0x31600, 1)) goto (ram, 0x769fa8, 1) |  | (ram, 0x769fa8, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x769f50 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x769f50 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0xa2, 4) | inferred |
| 326 | 0x769f50 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0xa2, 4) | inferred |
| 327 | 0x769f50 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0xa2, 4) | inferred |
| 328 | 0x769f50 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0xa2, 4) | inferred |
| 329 | 0x769f50 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xa2, 4) | inferred |
| 330 | 0x769f50 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xa2, 4) | inferred |
| 331 | 0x769f50 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xa2, 4) | inferred |
| 332 | 0x769f50 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xa2, 4) | inferred |
| 333 | 0x769f50 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xa2, 4) | inferred |
| 334 | 0x769f50 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xa2, 4) | inferred |
| 335 | 0x769f50 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xa2, 4) | inferred |
| 336 | 0x769f50 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4) | inferred |
| 337 | 0x769f50 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xa2, 4) | inferred |
| 338 | 0x769f50 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xa2, 4) | inferred |
| 339 | 0x769f50 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xa2, 4) | inferred |
| 340 | 0x769f50 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xa2, 4) | inferred |
| 341 | 0x769f50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xa2, 4) | inferred |
| 342 | 0x769f50 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xa2, 4) | inferred |
| 343 | 0x769f50 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa2, 4) | inferred |
| 344 | 0x769f50 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xa2, 4) | inferred |
| 345 | 0x769f50 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa2, 4) | inferred |
| 346 | 0x769f50 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xa2, 4) | inferred |
| 347 | 0x769f50 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa2, 4) | inferred |
| 348 | 0x769f50 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa2, 4) | inferred |
| 349 | 0x769f50 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa2, 4) | inferred |
| 350 | 0x769f50 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa2, 4) | inferred |
| 351 | 0x769f50 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa2, 4) | inferred |
| 352 | 0x769f50 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa2, 4) | inferred |
| 353 | 0x769f50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa2, 4) | inferred |
| 354 | 0x769f50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa2, 4) | inferred |
| 355 | 0x769f50 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | inferred |
| 356 | 0x769f50 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa2, 4) | inferred |
| 357 | 0x769f54 | if ((register, 0x4000, 1)) goto (ram, 0x769fa8, 1) |  | (ram, 0x769fa8, 1), (register, 0x4000, 1) | inferred |
| 358 | 0x769f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x769f58 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x769f58 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 361 | 0x769f58 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 362 | 0x769f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c6, 8), (const, 0x18, 8) | inferred |
| 363 | 0x769f5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x769f5c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x769f5c | (unique, 0x100006e6, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 366 | 0x769f5c | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 367 | 0x769f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d6, 8), (const, 0x18, 8) | inferred |
| 368 | 0x769f60 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x769f60 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 370 | 0x769f60 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 371 | 0x769f60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e6, 8), (const, 0x8, 8) | inferred |
| 372 | 0x769f64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 373 | 0x769f68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x769f6c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 375 | 0x769f70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 376 | 0x769f70 | (unique, 0x3b500, 8) = phi((unique, 0x10000a4e, 8), (unique, 0x10000a56, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a4e, 8), (unique, 0x10000a56, 8) | inferred |
| 377 | 0x769f70 | (unique, 0x10000a4e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x769f70 | (unique, 0x10000a56, 8) = copy((unique, 0x10000aba, 8)) | (unique, 0x10000a56, 8) | (unique, 0x10000aba, 8) | inferred |
| 379 | 0x769f70 | (unique, 0x10000aba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 380 | 0x769f74 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 381 | 0x769f78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 382 | 0x769f78 | (unique, 0x3b500, 8) = phi((unique, 0x10000a3e, 8), (unique, 0x10000a46, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a3e, 8), (unique, 0x10000a46, 8) | inferred |
| 383 | 0x769f78 | (unique, 0x10000a3e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x23700, 8) | inferred |
| 384 | 0x769f78 | (unique, 0x10000a46, 8) = copy((unique, 0x10000ac2, 8)) | (unique, 0x10000a46, 8) | (unique, 0x10000ac2, 8) | inferred |
| 385 | 0x769f78 | (unique, 0x10000ac2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x769f7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007f6, 8) | exact |
| 387 | 0x769f7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 388 | 0x769f7c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 389 | 0x769f7c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 390 | 0x769f7c | (unique, 0x10000706, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 391 | 0x769f7c | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 392 | 0x769f7c | (unique, 0x100007f6, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 393 | 0x769f7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000070e, 8), (const, 0x4, 8) | inferred |
| 394 | 0x769f80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000806, 8) | exact |
| 395 | 0x769f80 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 396 | 0x769f80 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x769f80 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 398 | 0x769f80 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 399 | 0x769f80 | (unique, 0x10000726, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 400 | 0x769f80 | (unique, 0x10000806, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 401 | 0x769f80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000726, 8), (const, 0x4, 8) | inferred |
| 402 | 0x769f84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x769f84 | (unique, 0x100003de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 404 | 0x769f84 | (unique, 0x10000736, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 405 | 0x769f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000736, 8), (const, 0x8, 8) | inferred |
| 406 | 0x769f88 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x769f88 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 408 | 0x769f88 | (unique, 0x10000746, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 409 | 0x769f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000746, 8), (const, 0x8, 8) | inferred |
| 410 | 0x769f8c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 411 | 0x769f90 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 412 | 0x769f94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 413 | 0x769f98 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 414 | 0x769f9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x769f9c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 416 | 0x769fa0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 417 | 0x769fa0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x769fa4 | (unique, 0x284100, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x284100, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 419 | 0x769fa4 | (unique, 0x10000ad2, 8) = (unique, 0x10000aca, 8) + (unique, 0x284100, 8) | (unique, 0x10000ad2, 8) | (unique, 0x10000aca, 8), (unique, 0x284100, 8) | exact |
| 420 | 0x769fa4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 421 | 0x769fa4 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4) | inferred |
| 422 | 0x769fa4 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4) | inferred |
| 423 | 0x769fa4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x11b, 4) | inferred |
| 424 | 0x769fa4 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x11b, 4) | inferred |
| 425 | 0x769fa4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x11b, 4) | inferred |
| 426 | 0x769fa4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x11b, 4) | inferred |
| 427 | 0x769fa4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4) | inferred |
| 428 | 0x769fa4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x11b, 4) | inferred |
| 429 | 0x769fa4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4) | inferred |
| 430 | 0x769fa4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x11b, 4) | inferred |
| 431 | 0x769fa4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x11b, 4) | inferred |
| 432 | 0x769fa4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x11b, 4) | inferred |
| 433 | 0x769fa4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x11b, 4) | inferred |
| 434 | 0x769fa4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x11b, 4) | inferred |
| 435 | 0x769fa4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x11b, 4) | inferred |
| 436 | 0x769fa4 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x11b, 4) | inferred |
| 437 | 0x769fa4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x11b, 4) | inferred |
| 438 | 0x769fa4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x11b, 4) | inferred |
| 439 | 0x769fa4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11b, 4) | inferred |
| 440 | 0x769fa4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x11b, 4) | inferred |
| 441 | 0x769fa4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x11b, 4) | inferred |
| 442 | 0x769fa4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x11b, 4) | inferred |
| 443 | 0x769fa4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11b, 4) | inferred |
| 444 | 0x769fa4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x11b, 4) | inferred |
| 445 | 0x769fa4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11b, 4) | inferred |
| 446 | 0x769fa4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x11b, 4) | inferred |
| 447 | 0x769fa4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11b, 4) | inferred |
| 448 | 0x769fa4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x11b, 4) | inferred |
| 449 | 0x769fa4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11b, 4) | inferred |
| 450 | 0x769fa4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11b, 4) | inferred |
| 451 | 0x769fa4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11b, 4) | inferred |
| 452 | 0x769fa4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11b, 4) | inferred |
| 453 | 0x769fa4 | (unique, 0x10000aca, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000aca, 8) | (register, 0x4098, 8) | inferred |
| 454 | 0x769fa4 | (unique, 0x284300, 8) = cast((unique, 0x10000ad2, 8)) | (unique, 0x284300, 8) | (unique, 0x10000ad2, 8) | inferred |
| 455 | 0x769fa8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 456 | 0x769fa8 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (st... | inferred |
| 457 | 0x769fa8 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (st... | inferred |
| 458 | 0x769fa8 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 459 | 0x769fa8 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 460 | 0x769fa8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 461 | 0x769fa8 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (st... | inferred |
| 462 | 0x769fa8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 463 | 0x769fa8 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 464 | 0x769fa8 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |
| 465 | 0x769fa8 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (st... | inferred |
| 466 | 0x769fa8 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 467 | 0x769fa8 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 468 | 0x769fa8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 469 | 0x769fa8 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 470 | 0x769fa8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 471 | 0x769fa8 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (st... | inferred |
| 472 | 0x769fa8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 473 | 0x769fa8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 474 | 0x769fa8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 475 | 0x769fa8 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 476 | 0x769fa8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 477 | 0x769fa8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 478 | 0x769fa8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 479 | 0x769fa8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 480 | 0x769fa8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 481 | 0x769fa8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 482 | 0x769fa8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 483 | 0x769fa8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 484 | 0x769fa8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 485 | 0x769fa8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 486 | 0x769fa8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 487 | 0x769fa8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 488 | 0x769fac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 489 | 0x769fb0 | if ((register, 0x108, 1)) goto (ram, 0x769f38, 1) |  | (ram, 0x769f38, 1), (register, 0x108, 1) | inferred |
| 490 | 0x769fb4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 491 | 0x769fb4 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (st... | inferred |
| 492 | 0x769fb4 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (st... | inferred |
| 493 | 0x769fb4 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (st... | inferred |
| 494 | 0x769fb4 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (st... | inferred |
| 495 | 0x769fb4 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 496 | 0x769fb4 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (st... | inferred |
| 497 | 0x769fb4 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 498 | 0x769fb4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 499 | 0x769fb4 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined1[16] | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x769e94\n0x769f00"]
    BB1["Block 1\n0x769f04\n0x769f14"]
    BB2["Block 2\n0x769f18\n0x769f20"]
    BB3["Block 3\n0x769f24\n0x769f2c"]
    BB4["Block 4\n0x769f30\n0x769f34"]
    BB5["Block 5\n0x769f38\n0x769f48"]
    BB6["Block 6\n0x769f4c\n0x769f54"]
    BB7["Block 7\n0x769f58\n0x769f70"]
    BB8["Block 8\n0x769f70\n0x769f70"]
    BB9["Block 9\n0x769f70\n0x769f78"]
    BB10["Block 10\n0x769f78\n0x769f78"]
    BB11["Block 11\n0x769f78\n0x769fa4"]
    BB12["Block 12\n0x769fa8\n0x769fb0"]
    BB13["Block 13\n0x769fb4\n0x769fc0"]
    BB14["Block 14\n0x769fc4\n0x769ff8"]
    BB15["Block 15\n0x769ffc\n0x76a00c"]
    BB16["Block 16\n0x76a010\n0x76a018"]
    BB17["Block 17\n0x76a018\n0x76a018"]
    BB18["Block 18\n0x76a01c\n0x76a020"]
    BB19["Block 19\n0x76a020\n0x76a020"]
    BB20["Block 20\n0x76a020\n0x76a028"]
    BB21["Block 21\n0x76a028\n0x76a028"]
    BB22["Block 22\n0x76a02c\n0x76a034"]
    BB23["Block 23\n0x76a034\n0x76a034"]
    BB24["Block 24\n0x76a034\n0x76a040"]
    BB25["Block 25\n0x76a040\n0x76a040"]
    BB26["Block 26\n0x76a044\n0x76a048"]
    BB27["Block 27\n0x76a048\n0x76a048"]
    BB28["Block 28\n0x76a048\n0x76a050"]
    BB29["Block 29\n0x76a050\n0x76a050"]
    BB30["Block 30\n0x76a054\n0x76a05c"]
    BB31["Block 31\n0x76a05c\n0x76a05c"]
    BB32["Block 32\n0x76a05c\n0x76a068"]
    BB33["Block 33\n0x76a068\n0x76a068"]
    BB34["Block 34\n0x76a06c\n0x76a070"]
    BB35["Block 35\n0x76a070\n0x76a070"]
    BB36["Block 36\n0x76a070\n0x76a078"]
    BB37["Block 37\n0x76a078\n0x76a078"]
    BB38["Block 38\n0x76a07c\n0x76a084"]
    BB39["Block 39\n0x76a084\n0x76a084"]
    BB40["Block 40\n0x76a084\n0x76a090"]
    BB41["Block 41\n0x76a090\n0x76a0a0"]
    BB42["Block 42\n0x76a0a0\n0x76a0b4"]
    BB43["Block 43\n0x76a0b4\n0x76a0b8"]
    BB44["Block 44\n0x76a0bc\n0x76a0c0"]
    BB45["Block 45\n0x76a0c0\n0x76a0c0"]
    BB46["Block 46\n0x76a0c0\n0x76a0d0"]
    BB47["Block 47\n0x76a0d4\n0x76a0d8"]
    BB48["Block 48\n0x76a0dc\n0x76a138"]
    BB49["Block 49\n0x76a13c\n0x76a144"]
    BB50["Block 50\n0x76a148\n0x76a154"]
    BB51["Block 51\n0x76a158\n0x76a160"]
    BB52["Block 52\n0x76a164\n0x76a174"]
    BB53["Block 53\n0x76a178\n0x76a180"]
    BB54["Block 54\n0x76a184\n0x76a194"]
    BB55["Block 55\n0x76a198\n0x76a1a0"]
    BB56["Block 56\n0x76a1a4\n0x76a1b4"]
    BB57["Block 57\n0x76a1b8\n0x76a1c0"]
    BB58["Block 58\n0x76a1c4\n0x76a1d4"]
    BB59["Block 59\n0x76a1d8\n0x76a1e0"]
    BB60["Block 60\n0x76a1e4\n0x76a1f4"]
    BB61["Block 61\n0x76a1f8\n0x76a200"]
    BB62["Block 62\n0x76a204\n0x76a214"]
    BB63["Block 63\n0x76a218\n0x76a220"]
    BB64["Block 64\n0x76a224\n0x76a234"]
    BB65["Block 65\n0x76a238\n0x76a240"]
    BB66["Block 66\n0x76a244\n0x76a254"]
    BB67["Block 67\n0x76a258\n0x76a260"]
    BB68["Block 68\n0x76a264\n0x76a268"]
    BB69["Block 69\n0x76a26c\n0x76a278"]
    BB70["Block 70\n0x76a27c\n0x76a284"]
    BB71["Block 71\n0x76a288\n0x76a28c"]
    BB72["Block 72\n0x76a290\n0x76a29c"]
    BB73["Block 73\n0x76a2a0\n0x76a2a8"]
    BB74["Block 74\n0x76a2ac\n0x76a2b0"]
    BB75["Block 75\n0x76a2b4\n0x76a2c0"]
    BB76["Block 76\n0x76a2c4\n0x76a2cc"]
    BB77["Block 77\n0x76a2d0\n0x76a2d4"]
    BB78["Block 78\n0x76a2d8\n0x76a2e4"]
    BB79["Block 79\n0x76a2e8\n0x76a2f0"]
    BB80["Block 80\n0x76a2f4\n0x76a2f8"]
    BB81["Block 81\n0x76a2fc\n0x76a308"]
    BB82["Block 82\n0x76a30c\n0x76a314"]
    BB83["Block 83\n0x76a318\n0x76a31c"]
    BB84["Block 84\n0x76a320\n0x76a32c"]
    BB85["Block 85\n0x76a330\n0x76a338"]
    BB86["Block 86\n0x76a33c\n0x76a340"]
    BB87["Block 87\n0x76a344\n0x76a350"]
    BB88["Block 88\n0x76a354\n0x76a35c"]
    BB89["Block 89\n0x76a360\n0x76a364"]
    BB90["Block 90\n0x76a368\n0x76a388"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB16
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB15
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB66
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB66
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB66
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB66
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB66
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB66
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB90
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB90
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769e94 | 0x769f00 | 0 | 1 |
| 1 | 0x769f04 | 0x769f14 | 2 | 2 |
| 2 | 0x769f18 | 0x769f20 | 1 | 2 |
| 3 | 0x769f24 | 0x769f2c | 1 | 2 |
| 4 | 0x769f30 | 0x769f34 | 1 | 1 |
| 5 | 0x769f38 | 0x769f48 | 2 | 2 |
| 6 | 0x769f4c | 0x769f54 | 1 | 2 |
| 7 | 0x769f58 | 0x769f70 | 1 | 2 |
| 8 | 0x769f70 | 0x769f70 | 1 | 1 |
| 9 | 0x769f70 | 0x769f78 | 2 | 2 |
| 10 | 0x769f78 | 0x769f78 | 1 | 1 |
| 11 | 0x769f78 | 0x769fa4 | 2 | 1 |
| 12 | 0x769fa8 | 0x769fb0 | 3 | 2 |
| 13 | 0x769fb4 | 0x769fc0 | 4 | 2 |
| 14 | 0x769fc4 | 0x769ff8 | 1 | 1 |
| 15 | 0x769ffc | 0x76a00c | 2 | 1 |
| 16 | 0x76a010 | 0x76a018 | 2 | 2 |
| 17 | 0x76a018 | 0x76a018 | 1 | 1 |
| 18 | 0x76a01c | 0x76a020 | 2 | 2 |
| 19 | 0x76a020 | 0x76a020 | 1 | 1 |
| 20 | 0x76a020 | 0x76a028 | 2 | 2 |
| 21 | 0x76a028 | 0x76a028 | 1 | 1 |
| 22 | 0x76a02c | 0x76a034 | 2 | 2 |
| 23 | 0x76a034 | 0x76a034 | 1 | 1 |
| 24 | 0x76a034 | 0x76a040 | 2 | 2 |
| 25 | 0x76a040 | 0x76a040 | 1 | 1 |
| 26 | 0x76a044 | 0x76a048 | 2 | 2 |
| 27 | 0x76a048 | 0x76a048 | 1 | 1 |
| 28 | 0x76a048 | 0x76a050 | 2 | 2 |
| 29 | 0x76a050 | 0x76a050 | 1 | 1 |
| 30 | 0x76a054 | 0x76a05c | 2 | 2 |
| 31 | 0x76a05c | 0x76a05c | 1 | 1 |
| 32 | 0x76a05c | 0x76a068 | 2 | 2 |
| 33 | 0x76a068 | 0x76a068 | 1 | 1 |
| 34 | 0x76a06c | 0x76a070 | 2 | 2 |
| 35 | 0x76a070 | 0x76a070 | 1 | 1 |
| 36 | 0x76a070 | 0x76a078 | 2 | 2 |
| 37 | 0x76a078 | 0x76a078 | 1 | 1 |
| 38 | 0x76a07c | 0x76a084 | 2 | 2 |
| 39 | 0x76a084 | 0x76a084 | 1 | 1 |
| 40 | 0x76a084 | 0x76a090 | 2 | 2 |
| 41 | 0x76a090 | 0x76a0a0 | 1 | 1 |
| 42 | 0x76a0a0 | 0x76a0b4 | 2 | 2 |
| 43 | 0x76a0b4 | 0x76a0b8 | 1 | 1 |
| 44 | 0x76a0bc | 0x76a0c0 | 2 | 2 |
| 45 | 0x76a0c0 | 0x76a0c0 | 1 | 1 |
| 46 | 0x76a0c0 | 0x76a0d0 | 2 | 2 |
| 47 | 0x76a0d4 | 0x76a0d8 | 1 | 2 |
| 48 | 0x76a0dc | 0x76a138 | 1 | 1 |
| 49 | 0x76a13c | 0x76a144 | 2 | 2 |
| 50 | 0x76a148 | 0x76a154 | 1 | 2 |
| 51 | 0x76a158 | 0x76a160 | 1 | 2 |
| 52 | 0x76a164 | 0x76a174 | 2 | 2 |
| 53 | 0x76a178 | 0x76a180 | 1 | 2 |
| 54 | 0x76a184 | 0x76a194 | 2 | 2 |
| 55 | 0x76a198 | 0x76a1a0 | 1 | 2 |
| 56 | 0x76a1a4 | 0x76a1b4 | 2 | 2 |
| 57 | 0x76a1b8 | 0x76a1c0 | 1 | 2 |
| 58 | 0x76a1c4 | 0x76a1d4 | 2 | 2 |
| 59 | 0x76a1d8 | 0x76a1e0 | 1 | 2 |
| 60 | 0x76a1e4 | 0x76a1f4 | 2 | 2 |
| 61 | 0x76a1f8 | 0x76a200 | 1 | 2 |
| 62 | 0x76a204 | 0x76a214 | 2 | 2 |
| 63 | 0x76a218 | 0x76a220 | 1 | 2 |
| 64 | 0x76a224 | 0x76a234 | 2 | 2 |
| 65 | 0x76a238 | 0x76a240 | 1 | 2 |
| 66 | 0x76a244 | 0x76a254 | 8 | 2 |
| 67 | 0x76a258 | 0x76a260 | 1 | 2 |
| 68 | 0x76a264 | 0x76a268 | 1 | 1 |
| 69 | 0x76a26c | 0x76a278 | 3 | 2 |
| 70 | 0x76a27c | 0x76a284 | 1 | 2 |
| 71 | 0x76a288 | 0x76a28c | 1 | 1 |
| 72 | 0x76a290 | 0x76a29c | 3 | 2 |
| 73 | 0x76a2a0 | 0x76a2a8 | 1 | 2 |
| 74 | 0x76a2ac | 0x76a2b0 | 1 | 1 |
| 75 | 0x76a2b4 | 0x76a2c0 | 3 | 2 |
| 76 | 0x76a2c4 | 0x76a2cc | 1 | 2 |
| 77 | 0x76a2d0 | 0x76a2d4 | 1 | 1 |
| 78 | 0x76a2d8 | 0x76a2e4 | 3 | 2 |
| 79 | 0x76a2e8 | 0x76a2f0 | 1 | 2 |
| 80 | 0x76a2f4 | 0x76a2f8 | 1 | 1 |
| 81 | 0x76a2fc | 0x76a308 | 3 | 2 |
| 82 | 0x76a30c | 0x76a314 | 1 | 2 |
| 83 | 0x76a318 | 0x76a31c | 1 | 1 |
| 84 | 0x76a320 | 0x76a32c | 3 | 2 |
| 85 | 0x76a330 | 0x76a338 | 1 | 2 |
| 86 | 0x76a33c | 0x76a340 | 1 | 1 |
| 87 | 0x76a344 | 0x76a350 | 3 | 2 |
| 88 | 0x76a354 | 0x76a35c | 1 | 2 |
| 89 | 0x76a360 | 0x76a364 | 1 | 1 |
| 90 | 0x76a368 | 0x76a388 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x769e94\n0x769f03"]
    BB1["Block 1\n0x769f04\n0x769f17"]
    BB2["Block 2\n0x769f18\n0x769f23"]
    BB3["Block 3\n0x769f24\n0x769f2f"]
    BB4["Block 4\n0x769f30\n0x769f37"]
    BB5["Block 5\n0x769f38\n0x769f4b"]
    BB6["Block 6\n0x769f4c\n0x769f57"]
    BB7["Block 7\n0x769f58\n0x769fa7"]
    BB8["Block 8\n0x769fa8\n0x769fb3"]
    BB9["Block 9\n0x769fb4\n0x769fc3"]
    BB10["Block 10\n0x769fc4\n0x769ffb"]
    BB11["Block 11\n0x769ffc\n0x76a00f"]
    BB12["Block 12\n0x76a010\n0x76a0d3"]
    BB13["Block 13\n0x76a0d4\n0x76a0db"]
    BB14["Block 14\n0x76a0dc\n0x76a13b"]
    BB15["Block 15\n0x76a13c\n0x76a147"]
    BB16["Block 16\n0x76a148\n0x76a157"]
    BB17["Block 17\n0x76a158\n0x76a163"]
    BB18["Block 18\n0x76a164\n0x76a177"]
    BB19["Block 19\n0x76a178\n0x76a183"]
    BB20["Block 20\n0x76a184\n0x76a197"]
    BB21["Block 21\n0x76a198\n0x76a1a3"]
    BB22["Block 22\n0x76a1a4\n0x76a1b7"]
    BB23["Block 23\n0x76a1b8\n0x76a1c3"]
    BB24["Block 24\n0x76a1c4\n0x76a1d7"]
    BB25["Block 25\n0x76a1d8\n0x76a1e3"]
    BB26["Block 26\n0x76a1e4\n0x76a1f7"]
    BB27["Block 27\n0x76a1f8\n0x76a203"]
    BB28["Block 28\n0x76a204\n0x76a217"]
    BB29["Block 29\n0x76a218\n0x76a223"]
    BB30["Block 30\n0x76a224\n0x76a237"]
    BB31["Block 31\n0x76a238\n0x76a243"]
    BB32["Block 32\n0x76a244\n0x76a257"]
    BB33["Block 33\n0x76a258\n0x76a263"]
    BB34["Block 34\n0x76a264\n0x76a26b"]
    BB35["Block 35\n0x76a26c\n0x76a27b"]
    BB36["Block 36\n0x76a27c\n0x76a287"]
    BB37["Block 37\n0x76a288\n0x76a28f"]
    BB38["Block 38\n0x76a290\n0x76a29f"]
    BB39["Block 39\n0x76a2a0\n0x76a2ab"]
    BB40["Block 40\n0x76a2ac\n0x76a2b3"]
    BB41["Block 41\n0x76a2b4\n0x76a2c3"]
    BB42["Block 42\n0x76a2c4\n0x76a2cf"]
    BB43["Block 43\n0x76a2d0\n0x76a2d7"]
    BB44["Block 44\n0x76a2d8\n0x76a2e7"]
    BB45["Block 45\n0x76a2e8\n0x76a2f3"]
    BB46["Block 46\n0x76a2f4\n0x76a2fb"]
    BB47["Block 47\n0x76a2fc\n0x76a30b"]
    BB48["Block 48\n0x76a30c\n0x76a317"]
    BB49["Block 49\n0x76a318\n0x76a31f"]
    BB50["Block 50\n0x76a320\n0x76a32f"]
    BB51["Block 51\n0x76a330\n0x76a33b"]
    BB52["Block 52\n0x76a33c\n0x76a343"]
    BB53["Block 53\n0x76a344\n0x76a353"]
    BB54["Block 54\n0x76a354\n0x76a35f"]
    BB55["Block 55\n0x76a360\n0x76a367"]
    BB56["Block 56\n0x76a368\n0x76a38b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB56
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB56
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769e94 | 0x769f03 | 28 |
| 1 | 0x769f04 | 0x769f17 | 5 |
| 2 | 0x769f18 | 0x769f23 | 3 |
| 3 | 0x769f24 | 0x769f2f | 3 |
| 4 | 0x769f30 | 0x769f37 | 2 |
| 5 | 0x769f38 | 0x769f4b | 5 |
| 6 | 0x769f4c | 0x769f57 | 3 |
| 7 | 0x769f58 | 0x769fa7 | 20 |
| 8 | 0x769fa8 | 0x769fb3 | 3 |
| 9 | 0x769fb4 | 0x769fc3 | 4 |
| 10 | 0x769fc4 | 0x769ffb | 14 |
| 11 | 0x769ffc | 0x76a00f | 5 |
| 12 | 0x76a010 | 0x76a0d3 | 49 |
| 13 | 0x76a0d4 | 0x76a0db | 2 |
| 14 | 0x76a0dc | 0x76a13b | 24 |
| 15 | 0x76a13c | 0x76a147 | 3 |
| 16 | 0x76a148 | 0x76a157 | 4 |
| 17 | 0x76a158 | 0x76a163 | 3 |
| 18 | 0x76a164 | 0x76a177 | 5 |
| 19 | 0x76a178 | 0x76a183 | 3 |
| 20 | 0x76a184 | 0x76a197 | 5 |
| 21 | 0x76a198 | 0x76a1a3 | 3 |
| 22 | 0x76a1a4 | 0x76a1b7 | 5 |
| 23 | 0x76a1b8 | 0x76a1c3 | 3 |
| 24 | 0x76a1c4 | 0x76a1d7 | 5 |
| 25 | 0x76a1d8 | 0x76a1e3 | 3 |
| 26 | 0x76a1e4 | 0x76a1f7 | 5 |
| 27 | 0x76a1f8 | 0x76a203 | 3 |
| 28 | 0x76a204 | 0x76a217 | 5 |
| 29 | 0x76a218 | 0x76a223 | 3 |
| 30 | 0x76a224 | 0x76a237 | 5 |
| 31 | 0x76a238 | 0x76a243 | 3 |
| 32 | 0x76a244 | 0x76a257 | 5 |
| 33 | 0x76a258 | 0x76a263 | 3 |
| 34 | 0x76a264 | 0x76a26b | 2 |
| 35 | 0x76a26c | 0x76a27b | 4 |
| 36 | 0x76a27c | 0x76a287 | 3 |
| 37 | 0x76a288 | 0x76a28f | 2 |
| 38 | 0x76a290 | 0x76a29f | 4 |
| 39 | 0x76a2a0 | 0x76a2ab | 3 |
| 40 | 0x76a2ac | 0x76a2b3 | 2 |
| 41 | 0x76a2b4 | 0x76a2c3 | 4 |
| 42 | 0x76a2c4 | 0x76a2cf | 3 |
| 43 | 0x76a2d0 | 0x76a2d7 | 2 |
| 44 | 0x76a2d8 | 0x76a2e7 | 4 |
| 45 | 0x76a2e8 | 0x76a2f3 | 3 |
| 46 | 0x76a2f4 | 0x76a2fb | 2 |
| 47 | 0x76a2fc | 0x76a30b | 4 |
| 48 | 0x76a30c | 0x76a317 | 3 |
| 49 | 0x76a318 | 0x76a31f | 2 |
| 50 | 0x76a320 | 0x76a32f | 4 |
| 51 | 0x76a330 | 0x76a33b | 3 |
| 52 | 0x76a33c | 0x76a343 | 2 |
| 53 | 0x76a344 | 0x76a353 | 4 |
| 54 | 0x76a354 | 0x76a35f | 3 |
| 55 | 0x76a360 | 0x76a367 | 2 |
| 56 | 0x76a368 | 0x76a38b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 13 | 14 |
| 16 | 17 |
| 16 | 18 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 24 | 26 |
| 28 | 29 |
| 28 | 30 |
| 32 | 33 |
| 32 | 34 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 50 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 78 | 79 |
| 79 | 80 |
| 78 | 81 |
| 81 | 82 |
| 82 | 83 |
| 81 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 88 | 89 |
| 50 | 90 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | group | CPedGroup * |
| parameter | ppClosestPeds | CPed * * |
| parameter | otherGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x10000af6, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b0e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestPeds["ComputeClosestPeds"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> ComputeClosestPeds
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> ComputeClosestPeds
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> ComputeClosestPeds
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    IsPlayer_callee["IsPlayer"]
    ComputeClosestPeds -->|"call"| IsPlayer_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetLeader_callee["GetLeader"]
    ComputeClosestPeds -->|"call"| GetLeader_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    ComputeClosestPeds -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    ComputeClosestPeds -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769f0c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x769f1c` | No | Yes | IsAlive |
| `IsPlayer` | `CPed` | `0x328750` | `0x769f28` | No | Yes | IsPlayer |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769f40` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x769f50` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a130` | No | Yes | GetMember |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76a14c` | No | Yes | GetLeader |
| `IsAlive` | `CPed` | `0x326350` | `0x76a15c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a16c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a17c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a18c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a19c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a1ac` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a1bc` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a1cc` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a1dc` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a1ec` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a1fc` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a20c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a21c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a22c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x76a23c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a250` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a274` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a298` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a2bc` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a2e0` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a304` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a328` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a34c` | No | Yes | GetMember |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884610` | — | — | INDIRECTION | No | Yes |
| `0x901bd8` | — | — | DATA | No | Yes |
| `0x769c6c` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a420` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a96c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasic`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasic {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        virtual ~CTaskAllocatorKillThreatsBasic()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b990`
