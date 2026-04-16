# Function: `DistributeDestinations_PedsToAttack`

> **Qualified Name:** `CFormation::DistributeDestinations_PedsToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7683f4` |
| **Signature** | `void DistributeDestinations_PedsToAttack(CPedList * pPedList)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x7683f4` .. `0x7685cf` |

## Function Metadata

**Comment:**

formation.cpp:827
DWARF DIE: 109bd5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7683f4
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations_PedsToAttack(CPedList * pPedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPedList * | CPedList
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:827
   DWARF DIE: 109bd5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::DistributeDestinations_PedsToAttack(CPedList *pPedList)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  int *extraout_x14;
  ulong extraout_x15;
  ulong uVar13;
  long lVar14;
  int iVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_98 [2];
  undefined8[14] auStack_90 [14];
  int *piVar12;
  
                    /* Unresolved local var: Int32[30]
                       NumAttackersAllowedForThisTarget@[DW_OP_breg31(sp): +8]
                       Unresolved local var: Int32 MaxAttackersPerTarget@[???] */
  memcpy(&m_Peds,pPedList,0xf8);
  if (m_Peds.m_nMembers == 0) {
    return;
  }
  m_aFinalPedLinkToDestinations[4] = -1;
  m_aFinalPedLinkToDestinations[5] = -1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  m_aFinalPedLinkToDestinations[6] = -1;
  m_aFinalPedLinkToDestinations[7] = -1;
  m_aFinalPedLinkToDestinations[0] = -1;
  m_aFinalPedLinkToDestinations[1] = -1;
  m_aFinalPedLinkToDestinations[2] = -1;
  m_aFinalPedLinkToDestinations[3] = -1;
  uVar9 = (ulong)m_DestinationPeds.m_nMembers;
  iVar15 = pPedList->m_nMembers;
  iVar8 = (int)((float)iVar15 / (float)m_DestinationPeds.m_nMembers);
  if (iVar8 < 3) {
    iVar8 = 2;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  uVar7 = (ulong)(uint)m_DestinationPeds.m_nMembers;
  piVar12 = extraout_x14;
  uVar13 = extraout_x15;
  if (0 < m_DestinationPeds.m_nMembers) {
    if ((uint)m_DestinationPeds.m_nMembers < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar9 & 0xfffffffffffffff8;
      if (uVar10 != 0) {
        piVar12 = (int *)(auStack_90 + 1);
        uVar13 = uVar10;
        do {
          *(ulong *)(piVar12 + -2) = CONCAT44(iVar8,iVar8);
          *(ulong *)(piVar12 + -4) = CONCAT44(iVar8,iVar8);
          *(ulong *)(piVar12 + 2) = CONCAT44(iVar8,iVar8);
          *(ulong *)piVar12 = CONCAT44(iVar8,iVar8);
          uVar13 = uVar13 - 8;
          piVar12 = piVar12 + 8;
        } while (uVar13 != 0);
        uVar13 = 0;
        if (uVar10 == uVar9) goto LAB_007684c8;
      }
    }
    piVar12 = local_98;
    do {
      piVar12[uVar10] = iVar8;
      uVar10 = uVar10 + 1;
    } while ((long)uVar10 < (long)uVar9);
  }
LAB_007684c8:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  if (0 < iVar15) {
    iVar8 = 0;
    bVar1 = 0 < m_DestinationPeds.m_nMembers;
    do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 ClosestTarget@[???]
                       Unresolved local var: Int32 ClosestAttacker@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: Int32 Attacker@[???] */
      if (0 < iVar15) {
        lVar14 = 0;
        fVar16 = 999999.9;
        do {
          if (m_aFinalPedLinkToDestinations[lVar14] < 0 && bVar1) {
            uVar9 = 0;
            do {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: Int32 Target@[???] */
              if (0 < local_98[uVar9]) {
                    /* Begin: lexical_block_2_0_0_0_0
                       Unresolved local var: float Dist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar5 = (pPedList->m_aMembers[lVar14]->super_CPhysical).super_CEntity.
                         super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar6 = (m_DestinationPeds.m_aMembers[uVar9]->super_CPhysical).super_CEntity.
                         super_CPlaceable.m_pMat;
                pCVar2 = &(pPedList->m_aMembers[lVar14]->super_CPhysical).super_CEntity.
                          super_CPlaceable.m_transform;
                if (pCVar5 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar5->tx;
                }
                pCVar3 = &(m_DestinationPeds.m_aMembers[uVar9]->super_CPhysical).super_CEntity.
                          super_CPlaceable.m_transform;
                if (pCVar6 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar6->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar17 = (pCVar2->m_translate).super_RwV3d.x;
                uVar19 = (pCVar2->m_translate).super_RwV3d.y;
                uVar20 = (pCVar3->m_translate).super_RwV3d.x;
                uVar21 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                fVar18 = SQRT(((float)uVar17 - (float)uVar20) * ((float)uVar17 - (float)uVar20) +
                              ((float)uVar19 - (float)uVar21) * ((float)uVar19 - (float)uVar21));
                bVar4 = fVar16 <= fVar18;
                fVar16 = (float)NEON_fminnm(fVar18,fVar16);
                uVar11 = (uint)lVar14;
                if (bVar4) {
                  uVar11 = (uint)uVar13;
                }
                uVar13 = (ulong)uVar11;
                uVar11 = (uint)uVar9;
                if (bVar4) {
                  uVar11 = (uint)piVar12;
                }
                piVar12 = (int *)(ulong)uVar11;
              }
              uVar9 = uVar9 + 1;
            } while (uVar7 != uVar9);
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < iVar15);
      }
      uVar9 = -((ulong)piVar12 >> 0x1f & 1) & 0xfffffffc00000000 |
              ((ulong)piVar12 & 0xffffffff) << 2;
      iVar15 = *(int *)((long)local_98 + uVar9);
      m_aFinalPedLinkToDestinations[(int)uVar13] = (Int32)piVar12;
      iVar8 = iVar8 + 1;
      *(int *)((long)local_98 + uVar9) = iVar15 + -1;
      iVar15 = pPedList->m_nMembers;
    } while (iVar8 < iVar15);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76841c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000de, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1 | `0x76841c` | **INDIRECT** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x76841c` | **INDIRECT** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76841c` | **INDIRECT** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76841c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x768424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9f850, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x768424` | **CBRANCH** | `` | `(ram, 0x7685c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76843c` | **PIECE** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f97c, 4), (ram, 0xd9f978, 4)` | Concatenate two values into a larger one |
| 13 | `0x76843c` | **COPY** | `(ram, 0xd9f978, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x76843c` | **COPY** | `(ram, 0xd9f97c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x76843c` | **PIECE** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f984, 4), (ram, 0xd9f980, 4)` | Concatenate two values into a larger one |
| 16 | `0x76843c` | **COPY** | `(ram, 0xd9f980, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x76843c` | **COPY** | `(ram, 0xd9f984, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x768440` | **PIECE** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f96c, 4), (ram, 0xd9f968, 4)` | Concatenate two values into a larger one |
| 19 | `0x768440` | **COPY** | `(ram, 0xd9f968, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x768440` | **COPY** | `(ram, 0xd9f96c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x768440` | **PIECE** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f974, 4), (ram, 0xd9f970, 4)` | Concatenate two values into a larger one |
| 22 | `0x768440` | **COPY** | `(ram, 0xd9f970, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x768440` | **COPY** | `(ram, 0xd9f974, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x768444` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xd9f758, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x768448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 26 | `0x768448` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x768450` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9f758, 4)` | P-code operation |
| 28 | `0x768454` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 29 | `0x768458` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 30 | `0x76845c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x768464` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 32 | `0x768464` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x768464` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x768464` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x76846c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000442, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x76846c` | **CAST** | `(unique, 0x10000442, 4)` | `(ram, 0xd9f758, 4)` | Type cast without changing bit representation |
| 37 | `0x768470` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9f758, 4)` | Signed integer less-than (<) |
| 38 | `0x768470` | **CBRANCH** | `` | `(ram, 0x7684c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x768470` | **COPY** | `(unique, 0x10000416, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 40 | `0x768470` | **COPY** | `(unique, 0x10000426, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 41 | `0x768478` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000446, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 42 | `0x768478` | **CBRANCH** | `` | `(ram, 0x768484, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x768478` | **CAST** | `(unique, 0x10000446, 4)` | `(ram, 0xd9f758, 4)` | Type cast without changing bit representation |
| 44 | `0x76847c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x768480` | **BRANCH** | `` | `(ram, 0x7684b4, 1)` | Unconditional jump to target address |
| 46 | `0x768484` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 47 | `0x768488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x768488` | **CBRANCH** | `` | `(ram, 0x7684b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x768490` | **PIECE** | `(register, 0x5008, 8)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Concatenate two values into a larger one |
| 50 | `0x768494` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x768494` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x768494` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 53 | `0x768498` | **COPY** | `(unique, 0x1000041e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 54 | `0x76849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000452, 8), (register, 0x5008, 8)` | Store value to memory address |
| 55 | `0x76849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8), (unique, 0x10000021, 8)` | Store value to memory address |
| 56 | `0x76849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (register, 0x5008, 8)` | Store value to memory address |
| 57 | `0x76849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 58 | `0x76849c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000346, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x76849c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000041e, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x76849c` | **PIECE** | `(unique, 0x10000021, 8)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Concatenate two values into a larger one |
| 61 | `0x76849c` | **PIECE** | `(unique, 0x10000029, 8)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Concatenate two values into a larger one |
| 62 | `0x76849c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76849c` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x76849c` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76849c` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 66 | `0x76849c` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x76849c` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 68 | `0x76849c` | **CAST** | `(unique, 0x1000046a, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 69 | `0x7684a0` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer subtraction |
| 70 | `0x7684a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7684a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7684a8` | **CBRANCH** | `` | `(ram, 0x76849c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7684ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 74 | `0x7684b0` | **CBRANCH** | `` | `(ram, 0x7684c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7684b0` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x7684b4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7684b4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000426, 8), (unique, 0x10000426, 8), (unique, 0x100000c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7684b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7684b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 80 | `0x7684b8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7684b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7684bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x7684c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000472, 8), (unique, 0x1000047a, 8)` | Signed integer less-than (<) |
| 84 | `0x7684c4` | **CBRANCH** | `` | `(ram, 0x7684b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7684c4` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x7684c4` | **CAST** | `(unique, 0x1000047a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 87 | `0x7684c8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000416, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7684c8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000426, 8), (register, 0x4078, 8), (unique, 0x100000c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7684cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 90 | `0x7684cc` | **CBRANCH** | `` | `(ram, 0x7685c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7684d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 92 | `0x7684dc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x7684e0` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 4), (ram, 0xd9f758, 4)` | Signed integer less-than (<) |
| 94 | `0x7684e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7684e8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7684e8` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7684e8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (ram, 0xd9f758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (ram, 0xd9f968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (ram, 0xd9f970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (ram, 0xd9f978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7684e8` | **MULTIEQUAL** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (ram, 0xd9f980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7684ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4088, 4)` | Signed integer less-than (<) |
| 105 | `0x7684ec` | **CBRANCH** | `` | `(ram, 0x76859c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7684f0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x7684f4` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x7684f8` | **COPY** | `(unique, 0x1000043e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 109 | `0x7684fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x7684fc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7684fc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7684fc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7684fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000043e, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7684fc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7684fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x768500` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x76850c` | **CBRANCH** | `` | `(ram, 0x768590, 1), (unique, 0x100000bb, 1)` | Conditional branch based on boolean condition |
| 118 | `0x76850c` | **BOOL_AND** | `(unique, 0x100000bb, 1)` | `(register, 0x107, 1), (unique, 0x5600, 1)` | Boolean AND |
| 119 | `0x768514` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x768518` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x768518` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x76851c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x76851c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x76851c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x76851c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x76851c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x76851c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x76851c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x768524` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 130 | `0x768524` | **CBRANCH** | `` | `(ram, 0x768584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x768528` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 132 | `0x768530` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x768530` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xd9f758, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x768530` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x768530` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x768534` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x768534` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x768534` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x768534` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x768534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x768538` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x768538` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x768538` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x768538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x76853c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x76853c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76853c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x76853c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x76853c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x768540` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x768540` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x768540` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x768540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x768544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x768548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x76854c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x76854c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000406, 8), (unique, 0x1000040e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76854c` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x76854c` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000482, 8)` | Direct copy/assignment of a value |
| 160 | `0x76854c` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x768550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x768554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x768558` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x768558` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f6, 8), (unique, 0x100003fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x768558` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x768558` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000048a, 8)` | Direct copy/assignment of a value |
| 167 | `0x768558` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x76855c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x76855c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76855c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x76855c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x76855c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x76855c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76855c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 175 | `0x76855c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 176 | `0x768560` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x768560` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x768560` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x768560` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x768560` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x768560` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x768560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 183 | `0x768560` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 184 | `0x768564` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000492, 4), (unique, 0x10000496, 4)` | Floating-point subtraction |
| 185 | `0x768564` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4)` | Floating-point subtraction |
| 186 | `0x768564` | **CAST** | `(unique, 0x10000492, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 187 | `0x768564` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 188 | `0x768564` | **CAST** | `(unique, 0x1000049a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 189 | `0x768564` | **CAST** | `(unique, 0x1000049e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 190 | `0x768568` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 191 | `0x768568` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 192 | `0x76856c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 193 | `0x768570` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 194 | `0x768574` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 195 | `0x768578` | **CALLOTHER** | `(unique, 0x100004a2, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x768578` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| 197 | `0x76857c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x76857c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x76857c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x76857c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x76857c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x768580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x768580` | **INT_ZEXT** | `(unique, 0x100004a6, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x768580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4090, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x768580` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x768580` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x768580` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 208 | `0x768584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 209 | `0x768584` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x768584` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x768584` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x768588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 213 | `0x76858c` | **CBRANCH** | `` | `(ram, 0x76851c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x768590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x768590` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x768590` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x768590` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x768598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4088, 8)` | Signed integer less-than (<) |
| 219 | `0x768598` | **CBRANCH** | `` | `(ram, 0x7684fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x76859c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000ae, 8), (const, 0x2, 8)` | Left bit shift |
| 221 | `0x76859c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x100004b6, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 222 | `0x76859c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 223 | `0x76859c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 224 | `0x76859c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 225 | `0x76859c` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 226 | `0x76859c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x76859c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x76859c` | **INT_AND** | `(unique, 0x100000ae, 8)` | `(unique, 0x100004ae, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 229 | `0x76859c` | **CAST** | `(unique, 0x100004ae, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 230 | `0x76859c` | **CAST** | `(unique, 0x100004b6, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 231 | `0x7685a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x7685a0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7685a0` | **INT_ADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004be, 8), (register, 0x4080, 8)` | Integer addition |
| 234 | `0x7685a0` | **CAST** | `(unique, 0x100004be, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 235 | `0x7685a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 236 | `0x7685a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x7685a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 4)` | Store value to memory address |
| 238 | `0x7685a4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x7685a4` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7685a4` | **INDIRECT** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7685a4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7685a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7685a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x7685ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x7685b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 251 | `0x7685b0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7685b0` | **INT_ADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (register, 0x4080, 8)` | Integer addition |
| 253 | `0x7685b0` | **CAST** | `(unique, 0x100004ce, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 254 | `0x7685b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 255 | `0x7685b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 256 | `0x7685b4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7685bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 258 | `0x7685bc` | **CBRANCH** | `` | `(ram, 0x7684e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4), (ram, 0xd9f758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (ram, 0xd9f968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (ram, 0xd9f970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (ram, 0xd9f978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7685c0` | **MULTIEQUAL** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (ram, 0xd9f980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7685cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x7685cc` | **COPY** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4)` | Direct copy/assignment of a value |
| 267 | `0x7685cc` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 268 | `0x7685cc` | **COPY** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8)` | Direct copy/assignment of a value |
| 269 | `0x7685cc` | **COPY** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8)` | Direct copy/assignment of a value |
| 270 | `0x7685cc` | **COPY** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8)` | Direct copy/assignment of a value |
| 271 | `0x7685cc` | **COPY** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8)` | Direct copy/assignment of a value |
| 272 | `0x7685cc` | **COPY** | `(ram, 0xd9f758, 4)` | `(ram, 0xd9f758, 4)` | Direct copy/assignment of a value |
| 273 | `0x7685cc` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 274 | `0x7685cc` | **COPY** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8)` | Direct copy/assignment of a value |
| 275 | `0x7685cc` | **COPY** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8)` | Direct copy/assignment of a value |
| 276 | `0x7685cc` | **COPY** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8)` | Direct copy/assignment of a value |
| 277 | `0x7685cc` | **COPY** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8)` | Direct copy/assignment of a value |
| 278 | `0x7685cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar14 | (unique, 0x23700, 8) | ? | — | 417 | 1068 | 651 |
| lVar14 | (register, 0x4080, 8) | ? | — | 417 | 1523 | 1106 |
| lVar14 | (register, 0x4080, 8) | ? | — | 207 | 1068 | 861 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 59 | 1259 | 1200 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 475 | 1259 | 784 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 451 | 466 | 15 |
| iVar15 | (register, 0x4088, 4) | ? | — | 205 | 1259 | 1054 |
| pPedList | (register, 0x4000, 8) | ? | — | 30 | 1512 | 1482 |
| extraout_x15 | (register, 0x4078, 8) | ? | — | 1054 | 1619 | 565 |
| uVar13 | (unique, 0x100000c6, 8) | ? | — | 1063 | 1390 | 327 |
| uVar13 | (unique, 0x1000041e, 8) | ? | — | 1062 | 1618 | 556 |
| uVar13 | (unique, 0x10000426, 8) | ? | — | 1063 | 1619 | 556 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1053 | 1061 | 8 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1058 | 1061 | 3 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1056 | 1059 | 3 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1056 | 1059 | 3 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1055 | 1057 | 2 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1052 | 1057 | 5 |
| uVar13 | (register, 0x4078, 8) | ? | — | 390 | 1055 | 665 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1061 | 1063 | 2 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1063 | 1064 | 1 |
| uVar13 | (register, 0x4078, 8) | ? | — | 537 | 1062 | 525 |
| uVar13 | (register, 0x4078, 8) | ? | — | 537 | 1062 | 525 |
| fVar18 | (register, 0x5040, 4) | ? | — | 368 | 1299 | 931 |
| uVar19 | (register, 0x5044, 4) | ? | — | 1603 | 1636 | 33 |
| fVar16 | (unique, 0x1000043e, 4) | ? | — | 1281 | 1622 | 341 |
| fVar16 | (register, 0x5020, 4) | ? | — | 385 | 1299 | 914 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1281 | 1285 | 4 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1281 | 1285 | 4 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1282 | 1285 | 3 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1283 | 1638 | 355 |
| uVar17 | (register, 0x5040, 4) | ? | — | 1602 | 1634 | 32 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 462 | 1276 | 814 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 136 | 1115 | 979 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 94 | 786 | 692 |
| iVar8 | (register, 0x4058, 4) | ? | — | 77 | 786 | 709 |
| iVar8 | (register, 0x4058, 4) | ? | — | 462 | 1276 | 814 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1275 | 1276 | 1 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 399 | 1096 | 697 |
| uVar9 | (register, 0x4060, 8) | ? | — | 57 | 1631 | 1574 |
| uVar9 | (register, 0x4080, 8) | ? | — | 446 | 1511 | 1065 |
| uVar9 | (register, 0x4090, 8) | ? | — | 399 | 1525 | 1126 |
| uVar9 | (register, 0x4090, 8) | ? | — | 245 | 1096 | 851 |
| pCVar6 | (register, 0x4020, 8) | ? | — | 293 | 1536 | 1243 |
| uVar7 | (register, 0x4050, 8) | ? | — | 106 | 407 | 301 |
| extraout_x14 | (register, 0x4070, 8) | ? | — | 1041 | 1617 | 576 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1050 | 1522 | 472 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1049 | 1521 | 472 |
| piVar12 | (unique, 0x10000346, 8) | ? | — | 1049 | 1625 | 576 |
| piVar12 | (unique, 0x10000416, 8) | ? | — | 1050 | 1617 | 567 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1040 | 1641 | 601 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1045 | 1048 | 3 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1043 | 1046 | 3 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1043 | 1046 | 3 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1042 | 1044 | 2 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1039 | 1044 | 5 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1042 | 1639 | 597 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1048 | 1050 | 2 |
| piVar12 | (register, 0x4070, 8) | ? | — | 1049 | 1629 | 580 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 140 | 1630 | 1490 |
| uVar10 | (register, 0x4068, 8) | ? | — | 140 | 1522 | 1382 |
| uVar10 | (register, 0x4068, 8) | ? | — | 1036 | 1038 | 2 |
| uVar10 | (register, 0x4068, 8) | ? | — | 122 | 1038 | 916 |
| uVar10 | (register, 0x4068, 8) | ? | — | 509 | 1618 | 1109 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 390 | 779 | 389 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 395 | 777 | 382 |
| uVar11 | (register, 0x4070, 4) | ? | — | 777 | 1039 | 262 |
| uVar11 | (register, 0x4078, 4) | ? | — | 779 | 1052 | 273 |
| uVar11 | (register, 0x4080, 4) | ? | — | 779 | 1065 | 286 |
| uVar11 | (register, 0x4090, 4) | ? | — | 777 | 1093 | 316 |
| bVar1 | (unique, 0x5600, 1) | ? | — | 186 | 1379 | 1193 |
| bVar4 | (register, 0x100, 1) | ? | — | 388 | 1299 | 911 |
| pCVar5 | (register, 0x4018, 8) | ? | — | 284 | 1535 | 1251 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 789 | 1598 | 809 |
| pCVar2 | (unique, 0x10000406, 8) | ? | — | 789 | 1615 | 826 |
| pCVar2 | (unique, 0x1000040e, 8) | ? | — | 789 | 1616 | 827 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 787 | 1607 | 820 |
| pCVar3 | (unique, 0x100003f6, 8) | ? | — | 787 | 1613 | 826 |
| pCVar3 | (unique, 0x100003fe, 8) | ? | — | 787 | 1614 | 827 |
| uVar20 | (register, 0x5060, 4) | ? | — | 1611 | 1635 | 24 |
| uVar21 | (register, 0x5064, 4) | ? | — | 1612 | 1637 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x4080, 8) | 0x7684fc | PTRADD@0x7684fc, PTRADD@0x768518, SUBPIECE@0x76857c, INT_ADD@0x768590 |
| iVar15 | (register, 0x4088, 4) | 0x7684e8 | INT_SLESS@0x7684ec, INT_SEXT@0x7684f4 |
| uVar13 | (register, 0x4078, 8) | 0x76859c | MULTIEQUAL@0x7684e8, SUBPIECE@0x7685a4 |
| uVar13 | (register, 0x4078, 8) | 0x7684e8 | MULTIEQUAL@0x7684fc, MULTIEQUAL@0x76859c |
| uVar13 | (register, 0x4078, 8) | 0x768590 | MULTIEQUAL@0x7684fc, MULTIEQUAL@0x76859c |
| uVar13 | (register, 0x4078, 8) | 0x7684fc | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| uVar13 | (register, 0x4078, 8) | 0x768584 | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| uVar13 | (register, 0x4078, 8) | 0x76851c | SUBPIECE@0x76857c, MULTIEQUAL@0x768584 |
| uVar13 | (register, 0x4078, 8) | 0x7684c8 | MULTIEQUAL@0x7684e8 |
| uVar13 | (register, 0x4078, 8) | 0x7684b4 | MULTIEQUAL@0x7684c8 |
| uVar13 | (register, 0x4078, 8) | 0x76849c | INT_SUB@0x7684a0 |
| fVar16 | (register, 0x5020, 4) | 0x76851c | FLOAT_LESSEQUAL@0x768574, CALLOTHER@0x768578, MULTIEQUAL@0x768584 |
| fVar16 | (register, 0x5020, 4) | 0x7684fc | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| fVar16 | (register, 0x5020, 4) | 0x768590 | MULTIEQUAL@0x7684fc |
| fVar16 | (register, 0x5020, 4) | 0x768584 | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| iVar8 | (unique, 0x3b200, 4) | 0x768464 | PIECE@0x768490, PIECE@0x768490, PIECE@0x76849c, PIECE@0x76849c, PIECE@0x76849c, PIECE@0... |
| iVar8 | (register, 0x4058, 4) | 0x7684e8 | INT_ADD@0x7685a8 |
| uVar9 | (register, 0x4090, 8) | 0x76851c | PTRADD@0x76851c, PTRADD@0x768530, SUBPIECE@0x768580, INT_ADD@0x768584 |
| piVar12 | (register, 0x4070, 8) | 0x76859c | MULTIEQUAL@0x7684e8, CAST@0x76859c, CAST@0x76859c, SUBPIECE@0x7685a4 |
| piVar12 | (register, 0x4070, 8) | 0x7684e8 | MULTIEQUAL@0x7684fc, MULTIEQUAL@0x76859c |
| piVar12 | (register, 0x4070, 8) | 0x768590 | MULTIEQUAL@0x7684fc, MULTIEQUAL@0x76859c |
| piVar12 | (register, 0x4070, 8) | 0x7684fc | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| piVar12 | (register, 0x4070, 8) | 0x768584 | MULTIEQUAL@0x76851c, MULTIEQUAL@0x768590 |
| piVar12 | (register, 0x4070, 8) | 0x76851c | SUBPIECE@0x768580, MULTIEQUAL@0x768584 |
| piVar12 | (register, 0x4070, 8) | 0x7684c8 | MULTIEQUAL@0x7684e8 |
| piVar12 | (register, 0x4070, 8) | 0x76849c | PTRADD@0x76849c, PTRADD@0x76849c, PTRADD@0x76849c, CAST@0x76849c, PTRADD@0x7684a4 |
| uVar10 | (register, 0x4068, 8) | 0x7684b8 | PTRADD@0x7684b8, INT_ADD@0x7684bc |
| uVar10 | (register, 0x4068, 8) | 0x7684b4 | MULTIEQUAL@0x7684b8 |
| uVar11 | (unique, 0x3b200, 4) | 0x76857c | INT_ZEXT@0x76857c |
| uVar11 | (unique, 0x3b200, 4) | 0x768580 | INT_ZEXT@0x768580 |
| pCVar2 | (unique, 0x3b500, 8) | 0x76854c | PTRSUB@0x76855c, PTRSUB@0x76855c |
| pCVar3 | (unique, 0x3b500, 8) | 0x768558 | PTRSUB@0x768560, PTRSUB@0x768560 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 227

## Decompiler AST

Nodes: 592 | Edges: 591

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7683f4 | — |
| block_1 | BlockNode | B1 | 0x7685c0 | — |
| block_2 | BlockNode | B2 | 0x768428 | — |
| block_3 | BlockNode | B3 | 0x768464 | — |
| block_4 | BlockNode | B4 | 0x768464 | — |
| block_5 | BlockNode | B5 | 0x768474 | — |
| block_6 | BlockNode | B6 | 0x768484 | — |
| block_7 | BlockNode | B7 | 0x76848c | — |
| block_8 | BlockNode | B8 | 0x76849c | — |
| block_9 | BlockNode | B9 | 0x7684ac | — |
| block_10 | BlockNode | B10 | 0x76847c | — |
| block_11 | BlockNode | B11 | 0x7684b4 | — |
| block_12 | BlockNode | B12 | 0x7684b8 | — |
| block_13 | BlockNode | B13 | 0x7684c8 | — |
| block_14 | BlockNode | B14 | 0x7684d0 | — |
| block_15 | BlockNode | B15 | 0x7684e8 | — |
| block_16 | BlockNode | B16 | 0x7684f0 | — |
| block_17 | BlockNode | B17 | 0x7684fc | — |
| block_18 | BlockNode | B18 | 0x768510 | — |
| block_19 | BlockNode | B19 | 0x76851c | — |
| block_20 | BlockNode | B20 | 0x768528 | — |
| block_21 | BlockNode | B21 | 0x76854c | — |
| block_22 | BlockNode | B22 | 0x76854c | — |
| block_23 | BlockNode | B23 | 0x768558 | — |
| block_24 | BlockNode | B24 | 0x768558 | — |
| block_25 | BlockNode | B25 | 0x76857c | — |
| block_26 | BlockNode | B26 | 0x76857c | — |
| block_27 | BlockNode | B27 | 0x768580 | — |
| block_28 | BlockNode | B28 | 0x768580 | — |
| block_29 | BlockNode | B29 | 0x768584 | — |
| block_30 | BlockNode | B30 | 0x768590 | — |
| block_31 | BlockNode | B31 | 0x76859c | — |
| block_32 | BlockNode | B32 | 0x7685c0 | — |
| stmt_0 | StmtNode | call | 0x76841c | 0 |
| expr_1 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000de, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_2 | StmtNode | assignment | 0x76841c | 1 |
| expr_3 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76841c | 2 |
| expr_5 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76841c | 3 |
| expr_7 | ExprNode | (ram, 0xd9f758, 4) (ram, 0xd9f758, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76841c | 4 |
| expr_9 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76841c | 5 |
| expr_11 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76841c | 6 |
| expr_13 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76841c | 7 |
| expr_15 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76841c | 8 |
| expr_17 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76841c | 9 |
| expr_19 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x768424 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9f850, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x768424 | 11 |
| expr_23 | ExprNode | None (ram, 0x7685c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76843c | 12 |
| expr_25 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f97c, 4), (ram, 0xd9f978, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76843c | 13 |
| expr_27 | ExprNode | (ram, 0xd9f978, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76843c | 14 |
| expr_29 | ExprNode | (ram, 0xd9f97c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76843c | 15 |
| expr_31 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f984, 4), (ram, 0xd9f980, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76843c | 16 |
| expr_33 | ExprNode | (ram, 0xd9f980, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76843c | 17 |
| expr_35 | ExprNode | (ram, 0xd9f984, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x768440 | 18 |
| expr_37 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f96c, 4), (ram, 0xd9f968, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x768440 | 19 |
| expr_39 | ExprNode | (ram, 0xd9f968, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x768440 | 20 |
| expr_41 | ExprNode | (ram, 0xd9f96c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x768440 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f974, 4), (ram, 0xd9f970, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x768440 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f970, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x768440 | 23 |
| expr_47 | ExprNode | (ram, 0xd9f974, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x768444 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (ram, 0xd9f758, 4) | — | — |
| stmt_50 | StmtNode | load | 0x768448 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x768448 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x768450 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0xd9f758, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x768454 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x768458 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76845c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x768464 | 31 |
| expr_63 | ExprNode | (unique, 0x4100, 1) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x768464 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x768464 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x768464 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76846c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x10000442, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76846c | 36 |
| expr_73 | ExprNode | (unique, 0x10000442, 4) (ram, 0xd9f758, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x768470 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9f758, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x768470 | 38 |
| expr_77 | ExprNode | None (ram, 0x7684c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x768470 | 39 |
| expr_79 | ExprNode | (unique, 0x10000416, 8) (register, 0x4070, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x768470 | 40 |
| expr_81 | ExprNode | (unique, 0x10000426, 8) (register, 0x4078, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x768478 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000446, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x768478 | 42 |
| expr_85 | ExprNode | None (ram, 0x768484, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x768478 | 43 |
| expr_87 | ExprNode | (unique, 0x10000446, 4) (ram, 0xd9f758, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x76847c | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x768480 | 45 |
| expr_91 | ExprNode | None (ram, 0x7684b4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x768484 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x768488 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x768488 | 48 |
| expr_97 | ExprNode | None (ram, 0x7684b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x768490 | 49 |
| expr_99 | ExprNode | (register, 0x5008, 8) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x768494 | 50 |
| expr_101 | ExprNode | (unique, 0x1000037e, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x768494 | 51 |
| expr_103 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x768494 | 52 |
| expr_105 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000044a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x768498 | 53 |
| expr_107 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4068, 8) | — | — |
| stmt_108 | StmtNode | store | 0x76849c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000452, 8), (register, 0x5008, 8) | — | — |
| stmt_110 | StmtNode | store | 0x76849c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045a, 8), (unique, 0x10000021, 8) | — | — |
| stmt_112 | StmtNode | store | 0x76849c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000462, 8), (register, 0x5008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x76849c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x10000029, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76849c | 58 |
| expr_117 | ExprNode | (register, 0x4070, 8) (unique, 0x10000346, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76849c | 59 |
| expr_119 | ExprNode | (register, 0x4078, 8) (unique, 0x1000041e, 8), (register, 0x4078, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76849c | 60 |
| expr_121 | ExprNode | (unique, 0x10000021, 8) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76849c | 61 |
| expr_123 | ExprNode | (unique, 0x10000029, 8) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76849c | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_126 | StmtNode | assignment | 0x76849c | 63 |
| expr_127 | ExprNode | (unique, 0x10000009, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x76849c | 64 |
| expr_129 | ExprNode | (unique, 0x10000011, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76849c | 65 |
| expr_131 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000009, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76849c | 66 |
| expr_133 | ExprNode | (unique, 0x1000045a, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76849c | 67 |
| expr_135 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000011, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76849c | 68 |
| expr_137 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4070, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7684a0 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7684a4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7684a8 | 71 |
| expr_143 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7684a8 | 72 |
| expr_145 | ExprNode | None (ram, 0x76849c, 1), (unique, 0x31400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7684ac | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x7684b0 | 74 |
| expr_149 | ExprNode | None (ram, 0x7684c8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7684b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7684b4 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x7684b4 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (unique, 0x10000426, 8), (unique, 0x10000426, 8), (uniq... | — | — |
| stmt_156 | StmtNode | assignment | 0x7684b4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7684b8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7684b8 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7684b8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7684bc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7684c4 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000472, 8), (unique, 0x1000047a, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x7684c4 | 84 |
| expr_169 | ExprNode | None (ram, 0x7684b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7684c4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000472, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7684c4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7684c8 | 87 |
| expr_175 | ExprNode | (register, 0x4070, 8) (unique, 0x10000416, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_176 | StmtNode | assignment | 0x7684c8 | 88 |
| expr_177 | ExprNode | (register, 0x4078, 8) (unique, 0x10000426, 8), (register, 0x4078, 8), (unique... | — | — |
| stmt_178 | StmtNode | assignment | 0x7684cc | 89 |
| expr_179 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7684cc | 90 |
| expr_181 | ExprNode | None (ram, 0x7685c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7684d4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x497423fe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7684dc | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7684e0 | 93 |
| expr_187 | ExprNode | (unique, 0x5600, 1) (const, 0x0, 4), (ram, 0xd9f758, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7684e8 | 94 |
| expr_189 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7684e8 | 95 |
| expr_191 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7684e8 | 96 |
| expr_193 | ExprNode | (register, 0x4088, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7684e8 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7684e8 | 98 |
| expr_197 | ExprNode | (ram, 0xd9f758, 4) (ram, 0xd9f758, 4), (ram, 0xd9f758, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7684e8 | 99 |
| expr_199 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7684e8 | 100 |
| expr_201 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7684e8 | 101 |
| expr_203 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7684e8 | 102 |
| expr_205 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7684e8 | 103 |
| expr_207 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7684ec | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4088, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x7684ec | 105 |
| expr_211 | ExprNode | None (ram, 0x76859c, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7684f0 | 106 |
| expr_213 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7684f4 | 107 |
| expr_215 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7684f8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000043e, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7684fc | 109 |
| expr_219 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7684fc | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7684fc | 111 |
| expr_223 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7684fc | 112 |
| expr_225 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7684fc | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (unique, 0x1000043e, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7684fc | 114 |
| expr_229 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xd9f968, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7684fc | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x768500 | 116 |
| expr_233 | ExprNode | (register, 0x107, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x76850c | 117 |
| expr_235 | ExprNode | None (ram, 0x768590, 1), (unique, 0x100000bb, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x76850c | 118 |
| expr_237 | ExprNode | (unique, 0x100000bb, 1) (register, 0x107, 1), (unique, 0x5600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x768514 | 119 |
| expr_239 | ExprNode | (register, 0x4090, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x768518 | 120 |
| expr_241 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x768518 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_244 | StmtNode | load | 0x76851c | 122 |
| expr_245 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76851c | 123 |
| expr_247 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76851c | 124 |
| expr_249 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76851c | 125 |
| expr_251 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76851c | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76851c | 127 |
| expr_255 | ExprNode | (unique, 0x10000176, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76851c | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000176, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x768524 | 129 |
| expr_259 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x768524 | 130 |
| expr_261 | ExprNode | None (ram, 0x768584, 1), (unique, 0x2400, 1) | — | — |
| stmt_262 | StmtNode | load | 0x768528 | 131 |
| expr_263 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x768530 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x768530 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xd9f758, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x768530 | 134 |
| expr_269 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x768530 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | load | 0x768534 | 136 |
| expr_273 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x768534 | 137 |
| expr_275 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x768534 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x768534 | 139 |
| expr_279 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x768534 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x768538 | 141 |
| expr_283 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x768538 | 142 |
| expr_285 | ExprNode | (unique, 0x100002be, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x768538 | 143 |
| expr_287 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x768538 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x76853c | 145 |
| expr_291 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76853c | 146 |
| expr_293 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76853c | 147 |
| expr_295 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76853c | 148 |
| expr_297 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76853c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x768540 | 150 |
| expr_301 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x768540 | 151 |
| expr_303 | ExprNode | (unique, 0x100002de, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x768540 | 152 |
| expr_305 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x768540 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x768544 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x768548 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x76854c | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x76854c | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76854c | 158 |
| expr_317 | ExprNode | (unique, 0x10000406, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76854c | 159 |
| expr_319 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000482, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76854c | 160 |
| expr_321 | ExprNode | (unique, 0x10000482, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x768550 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x768554 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x768558 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x768558 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x768558 | 165 |
| expr_331 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x768558 | 166 |
| expr_333 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000048a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x768558 | 167 |
| expr_335 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76855c | 168 |
| expr_337 | ExprNode | (unique, 0x10000396, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76855c | 169 |
| expr_339 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76855c | 170 |
| expr_341 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76855c | 171 |
| expr_343 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76855c | 172 |
| expr_345 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76855c | 173 |
| expr_347 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x76855c | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_350 | StmtNode | load | 0x76855c | 175 |
| expr_351 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x768560 | 176 |
| expr_353 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x768560 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x768560 | 178 |
| expr_357 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x768560 | 179 |
| expr_359 | ExprNode | (unique, 0x100003de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x768560 | 180 |
| expr_361 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x768560 | 181 |
| expr_363 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | load | 0x768560 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_366 | StmtNode | load | 0x768560 | 183 |
| expr_367 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x768564 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (unique, 0x10000492, 4), (unique, 0x10000496, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x768564 | 185 |
| expr_371 | ExprNode | (register, 0x5044, 4) (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x768564 | 186 |
| expr_373 | ExprNode | (unique, 0x10000492, 4) (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x768564 | 187 |
| expr_375 | ExprNode | (unique, 0x10000496, 4) (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x768564 | 188 |
| expr_377 | ExprNode | (unique, 0x1000049a, 4) (register, 0x5044, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x768564 | 189 |
| expr_379 | ExprNode | (unique, 0x1000049e, 4) (register, 0x5064, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x768568 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x768568 | 191 |
| expr_383 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76856c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x768570 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x768574 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | call | 0x768578 | 195 |
| expr_391 | ExprNode | (unique, 0x100004a2, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x768578 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (unique, 0x100004a2, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x76857c | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x76857c | 198 |
| expr_397 | ExprNode | (register, 0x4078, 8) (unique, 0x3b200, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76857c | 199 |
| expr_399 | ExprNode | (unique, 0x3b200, 4) (register, 0x4080, 4), (register, 0x4078, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76857c | 200 |
| expr_401 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76857c | 201 |
| expr_403 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x768580 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x768580 | 203 |
| expr_407 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x3b200, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x768580 | 204 |
| expr_409 | ExprNode | (unique, 0x3b200, 4) (register, 0x4090, 4), (register, 0x4070, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x768580 | 205 |
| expr_411 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x768580 | 206 |
| expr_413 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x768580 | 207 |
| expr_415 | ExprNode | (register, 0x4070, 8) (unique, 0x100004a6, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x768584 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x768584 | 209 |
| expr_419 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x768584 | 210 |
| expr_421 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x768584 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x768588 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x76858c | 213 |
| expr_427 | ExprNode | None (ram, 0x76851c, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x768590 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x768590 | 215 |
| expr_431 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x768590 | 216 |
| expr_433 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x768590 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x768598 | 218 |
| expr_437 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4088, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x768598 | 219 |
| expr_439 | ExprNode | None (ram, 0x7684fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x76859c | 220 |
| expr_441 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000ae, 8), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76859c | 221 |
| expr_443 | ExprNode | (unique, 0x67600, 8) (unique, 0x100004b6, 8), (const, 0x1f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76859c | 222 |
| expr_445 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x76859c | 223 |
| expr_447 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x76859c | 224 |
| expr_449 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x76859c | 225 |
| expr_451 | ExprNode | (register, 0x4080, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x76859c | 226 |
| expr_453 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x76859c | 227 |
| expr_455 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x76859c | 228 |
| expr_457 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100004ae, 8), (const, 0xffffffff, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x76859c | 229 |
| expr_459 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4070, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x76859c | 230 |
| expr_461 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4070, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7685a0 | 231 |
| expr_463 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7685a0 | 232 |
| expr_465 | ExprNode | (unique, 0x10000196, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76841c | (ram, 0x31bd80, 8)((unique, 0x100000de, 8), (register, 0x4000, 8), (const, 0xf8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000de, 8), (register, 0x4000, 8),... | inferred |
| 1 | 0x76841c | (register, 0x4070, 8) = indirect((const, 0x0, 8), (const, 0x1e, 4)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x76841c | (register, 0x4078, 8) = indirect((const, 0x0, 8), (const, 0x1e, 4)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x76841c | (ram, 0xd9f758, 4) = indirect((ram, 0xd9f758, 4), (const, 0x1e, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x76841c | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x1e, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x76841c | (ram, 0xd9f968, 8) = indirect((ram, 0xd9f968, 8), (const, 0x1e, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x76841c | (ram, 0xd9f970, 8) = indirect((ram, 0xd9f970, 8), (const, 0x1e, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x76841c | (ram, 0xd9f978, 8) = indirect((ram, 0xd9f978, 8), (const, 0x1e, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x76841c | (ram, 0xd9f980, 8) = indirect((ram, 0xd9f980, 8), (const, 0x1e, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x76841c | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 10 | 0x768424 | (unique, 0x31500, 1) = int_equal((ram, 0xd9f850, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9f850, 4), (const, 0x0, 4) | inferred |
| 11 | 0x768424 | if ((unique, 0x31500, 1)) goto (ram, 0x7685c0, 1) |  | (ram, 0x7685c0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x76843c | (ram, 0xd9f978, 8) = piece((ram, 0xd9f97c, 4), (ram, 0xd9f978, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f97c, 4), (ram, 0xd9f978, 4) | inferred |
| 13 | 0x76843c | (ram, 0xd9f978, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f978, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x76843c | (ram, 0xd9f97c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f97c, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x76843c | (ram, 0xd9f980, 8) = piece((ram, 0xd9f984, 4), (ram, 0xd9f980, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f984, 4), (ram, 0xd9f980, 4) | inferred |
| 16 | 0x76843c | (ram, 0xd9f980, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f980, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x76843c | (ram, 0xd9f984, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f984, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x768440 | (ram, 0xd9f968, 8) = piece((ram, 0xd9f96c, 4), (ram, 0xd9f968, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f96c, 4), (ram, 0xd9f968, 4) | inferred |
| 19 | 0x768440 | (ram, 0xd9f968, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f968, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x768440 | (ram, 0xd9f96c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f96c, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x768440 | (ram, 0xd9f970, 8) = piece((ram, 0xd9f974, 4), (ram, 0xd9f970, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f974, 4), (ram, 0xd9f970, 4) | inferred |
| 22 | 0x768440 | (ram, 0xd9f970, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f970, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x768440 | (ram, 0xd9f974, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f974, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x768444 | (register, 0x4060, 8) = int_sext((ram, 0xd9f758, 4)) | (register, 0x4060, 8) | (ram, 0xd9f758, 4) | inferred |
| 25 | 0x768448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 26 | 0x768448 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x768450 | (register, 0x5000, 4) = int2float((ram, 0xd9f758, 4)) | (register, 0x5000, 4) | (ram, 0xd9f758, 4) | inferred |
| 28 | 0x768454 | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x768458 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x76845c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x768464 | (unique, 0x4100, 1) = int_sless((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x4100, 1) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 32 | 0x768464 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 33 | 0x768464 | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x768464 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 35 | 0x76846c | (register, 0x4050, 8) = int_zext((unique, 0x10000442, 4)) | (register, 0x4050, 8) | (unique, 0x10000442, 4) | inferred |
| 36 | 0x76846c | (unique, 0x10000442, 4) = cast((ram, 0xd9f758, 4)) | (unique, 0x10000442, 4) | (ram, 0xd9f758, 4) | inferred |
| 37 | 0x768470 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f758, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9f758, 4) | inferred |
| 38 | 0x768470 | if ((unique, 0x2400, 1)) goto (ram, 0x7684c8, 1) |  | (ram, 0x7684c8, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x768470 | (unique, 0x10000416, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000416, 8) | (register, 0x4070, 8) | inferred |
| 40 | 0x768470 | (unique, 0x10000426, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000426, 8) | (register, 0x4078, 8) | inferred |
| 41 | 0x768478 | (unique, 0x1d00, 1) = int_less((unique, 0x10000446, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000446, 4), (const, 0x8, 4) | inferred |
| 42 | 0x768478 | if ((unique, 0x1d00, 1)) goto (ram, 0x768484, 1) |  | (ram, 0x768484, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x768478 | (unique, 0x10000446, 4) = cast((ram, 0xd9f758, 4)) | (unique, 0x10000446, 4) | (ram, 0xd9f758, 4) | inferred |
| 44 | 0x76847c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x768480 | branch((ram, 0x7684b4, 1)) |  | (ram, 0x7684b4, 1) | inferred |
| 46 | 0x768484 | (register, 0x4068, 8) = int_and((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 47 | 0x768488 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 48 | 0x768488 | if ((unique, 0x31600, 1)) goto (ram, 0x7684b4, 1) |  | (ram, 0x7684b4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x768490 | (register, 0x5008, 8) = piece((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x5008, 8) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x768494 | (unique, 0x1000037e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000037e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 51 | 0x768494 | (unique, 0x1000044a, 8) = ptradd((unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x768494 | (unique, 0x10000346, 8) = cast((unique, 0x1000044a, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000044a, 8) | inferred |
| 53 | 0x768498 | (unique, 0x1000041e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000041e, 8) | (register, 0x4068, 8) | inferred |
| 54 | 0x76849c | *((unique, 0x10000452, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000452, 8), (register, 0x5008, 8) | exact |
| 55 | 0x76849c | *((unique, 0x1000045a, 8)) = (unique, 0x10000021, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045a, 8), (unique, 0x10000021, 8) | exact |
| 56 | 0x76849c | *((unique, 0x10000462, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000462, 8), (register, 0x5008, 8) | exact |
| 57 | 0x76849c | *((unique, 0x1000046a, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x10000029, 8) | exact |
| 58 | 0x76849c | (register, 0x4070, 8) = phi((unique, 0x10000346, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x10000346, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x76849c | (register, 0x4078, 8) = phi((unique, 0x1000041e, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000041e, 8), (register, 0x4078, 8) | inferred |
| 60 | 0x76849c | (unique, 0x10000021, 8) = piece((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x10000021, 8) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 61 | 0x76849c | (unique, 0x10000029, 8) = piece((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x10000029, 8) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 62 | 0x76849c | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 63 | 0x76849c | (unique, 0x10000009, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 64 | 0x76849c | (unique, 0x10000011, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000011, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x76849c | (unique, 0x10000452, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000009, 8) | inferred |
| 66 | 0x76849c | (unique, 0x1000045a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000045a, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x76849c | (unique, 0x10000462, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000011, 8) | inferred |
| 68 | 0x76849c | (unique, 0x1000046a, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000046a, 8) | (register, 0x4070, 8) | inferred |
| 69 | 0x7684a0 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x8, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | exact |
| 70 | 0x7684a4 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7684a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7684a8 | if ((unique, 0x31400, 1)) goto (ram, 0x76849c, 1) |  | (ram, 0x76849c, 1), (unique, 0x31400, 1) | inferred |
| 73 | 0x7684ac | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 74 | 0x7684b0 | if ((register, 0x108, 1)) goto (ram, 0x7684c8, 1) |  | (ram, 0x7684c8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7684b0 | (unique, 0x100000c6, 8) = copy((const, 0x0, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x7684b4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 77 | 0x7684b4 | (register, 0x4078, 8) = phi((unique, 0x10000426, 8), (unique, 0x10000426, 8), (unique, 0x100000c6, 8)) | (register, 0x4078, 8) | (unique, 0x10000426, 8), (unique, 0x10000426, 8), (unique, 0x100000... | inferred |
| 78 | 0x7684b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 79 | 0x7684b8 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 80 | 0x7684b8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x7684b8 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7684bc | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 83 | 0x7684c4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000472, 8), (unique, 0x1000047a, 8)) | (unique, 0x2400, 1) | (unique, 0x10000472, 8), (unique, 0x1000047a, 8) | inferred |
| 84 | 0x7684c4 | if ((unique, 0x2400, 1)) goto (ram, 0x7684b8, 1) |  | (ram, 0x7684b8, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x7684c4 | (unique, 0x10000472, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000472, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7684c4 | (unique, 0x1000047a, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000047a, 8) | (register, 0x4060, 8) | inferred |
| 87 | 0x7684c8 | (register, 0x4070, 8) = phi((unique, 0x10000416, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x10000416, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x7684c8 | (register, 0x4078, 8) = phi((unique, 0x10000426, 8), (register, 0x4078, 8), (unique, 0x100000c6, 8)) | (register, 0x4078, 8) | (unique, 0x10000426, 8), (register, 0x4078, 8), (unique, 0x100000c6... | inferred |
| 89 | 0x7684cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x7684cc | if ((unique, 0x2400, 1)) goto (ram, 0x7685c0, 1) |  | (ram, 0x7685c0, 1), (unique, 0x2400, 1) | inferred |
| 91 | 0x7684d4 | (register, 0x5000, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5000, 4) | (const, 0x497423fe, 4) | inferred |
| 92 | 0x7684dc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x7684e0 | (unique, 0x5600, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f758, 4)) | (unique, 0x5600, 1) | (const, 0x0, 4), (ram, 0xd9f758, 4) | inferred |
| 94 | 0x7684e8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 95 | 0x7684e8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 96 | 0x7684e8 | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x7684e8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 98 | 0x7684e8 | (ram, 0xd9f758, 4) = phi((ram, 0xd9f758, 4), (ram, 0xd9f758, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (ram, 0xd9f758, 4) | inferred |
| 99 | 0x7684e8 | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 100 | 0x7684e8 | (ram, 0xd9f968, 8) = phi((ram, 0xd9f968, 8), (ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | inferred |
| 101 | 0x7684e8 | (ram, 0xd9f970, 8) = phi((ram, 0xd9f970, 8), (ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | inferred |
| 102 | 0x7684e8 | (ram, 0xd9f978, 8) = phi((ram, 0xd9f978, 8), (ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | inferred |
| 103 | 0x7684e8 | (ram, 0xd9f980, 8) = phi((ram, 0xd9f980, 8), (ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | inferred |
| 104 | 0x7684ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4088, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4088, 4) | inferred |
| 105 | 0x7684ec | if ((unique, 0x2400, 1)) goto (ram, 0x76859c, 1) |  | (ram, 0x76859c, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x7684f0 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x7684f4 | (register, 0x4088, 8) = int_sext((register, 0x4088, 4)) | (register, 0x4088, 8) | (register, 0x4088, 4) | inferred |
| 108 | 0x7684f8 | (unique, 0x1000043e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043e, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x7684fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x7684fc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 111 | 0x7684fc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 112 | 0x7684fc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x7684fc | (register, 0x5020, 4) = phi((unique, 0x1000043e, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000043e, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x7684fc | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 115 | 0x7684fc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 116 | 0x768500 | (register, 0x107, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x76850c | if ((unique, 0x100000bb, 1)) goto (ram, 0x768590, 1) |  | (ram, 0x768590, 1), (unique, 0x100000bb, 1) | inferred |
| 118 | 0x76850c | (unique, 0x100000bb, 1) = bool_and((register, 0x107, 1), (unique, 0x5600, 1)) | (unique, 0x100000bb, 1) | (register, 0x107, 1), (unique, 0x5600, 1) | inferred |
| 119 | 0x768514 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x768518 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x768518 | (unique, 0x23700, 8) = ptradd((unique, 0x1000015e, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 122 | 0x76851c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x76851c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 124 | 0x76851c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 125 | 0x76851c | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x76851c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x76851c | (unique, 0x10000176, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000176, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 128 | 0x76851c | (unique, 0xe300, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000176, 8), (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 129 | 0x768524 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 130 | 0x768524 | if ((unique, 0x2400, 1)) goto (ram, 0x768584, 1) |  | (ram, 0x768584, 1), (unique, 0x2400, 1) | inferred |
| 131 | 0x768528 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 132 | 0x768530 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x768530 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f758, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xd9f758, 8) | inferred |
| 134 | 0x768530 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 135 | 0x768530 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 136 | 0x768534 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x768534 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x768534 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x768534 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 140 | 0x768534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x18, 8) | inferred |
| 141 | 0x768538 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x768538 | (unique, 0x100002be, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x768538 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 144 | 0x768538 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 145 | 0x76853c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x76853c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 147 | 0x76853c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x76853c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 149 | 0x76853c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x18, 8) | inferred |
| 150 | 0x768540 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 151 | 0x768540 | (unique, 0x100002de, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 152 | 0x768540 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 153 | 0x768540 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 154 | 0x768544 | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 155 | 0x768548 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 156 | 0x76854c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x76854c | (unique, 0x3b500, 8) = phi((unique, 0x10000406, 8), (unique, 0x1000040e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | inferred |
| 158 | 0x76854c | (unique, 0x10000406, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x76854c | (unique, 0x1000040e, 8) = copy((unique, 0x10000482, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000482, 8) | inferred |
| 160 | 0x76854c | (unique, 0x10000482, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000482, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x768550 | (unique, 0x23700, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 162 | 0x768554 | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 163 | 0x768558 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x768558 | (unique, 0x3b500, 8) = phi((unique, 0x100003f6, 8), (unique, 0x100003fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | inferred |
| 165 | 0x768558 | (unique, 0x100003f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x768558 | (unique, 0x100003fe, 8) = copy((unique, 0x1000048a, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000048a, 8) | inferred |
| 167 | 0x768558 | (unique, 0x1000048a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048a, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x76855c | (unique, 0x10000396, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x76855c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 170 | 0x76855c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 171 | 0x76855c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x76855c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 173 | 0x76855c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x4, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8) | inferred |
| 174 | 0x76855c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 175 | 0x76855c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 176 | 0x768560 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x768560 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 178 | 0x768560 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 179 | 0x768560 | (unique, 0x100003de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x768560 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 181 | 0x768560 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x4, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x4, 8) | inferred |
| 182 | 0x768560 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 183 | 0x768560 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 184 | 0x768564 | (register, 0x5040, 4) = float_sub((unique, 0x10000492, 4), (unique, 0x10000496, 4)) | (register, 0x5040, 4) | (unique, 0x10000492, 4), (unique, 0x10000496, 4) | inferred |
| 185 | 0x768564 | (register, 0x5044, 4) = float_sub((unique, 0x1000049a, 4), (unique, 0x1000049e, 4)) | (register, 0x5044, 4) | (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | inferred |
| 186 | 0x768564 | (unique, 0x10000492, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000492, 4) | (register, 0x5040, 4) | inferred |
| 187 | 0x768564 | (unique, 0x10000496, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000496, 4) | (register, 0x5060, 4) | inferred |
| 188 | 0x768564 | (unique, 0x1000049a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000049a, 4) | (register, 0x5044, 4) | inferred |
| 189 | 0x768564 | (unique, 0x1000049e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000049e, 4) | (register, 0x5064, 4) | inferred |
| 190 | 0x768568 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x768568 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 192 | 0x76856c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 193 | 0x768570 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 194 | 0x768574 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x768578 | (unique, 0x100004a2, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x100004a2, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x768578 | (register, 0x5020, 4) = cast((unique, 0x100004a2, 4)) | (register, 0x5020, 4) | (unique, 0x100004a2, 4) | inferred |
| 197 | 0x76857c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 198 | 0x76857c | (register, 0x4078, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4078, 8) | (unique, 0x3b200, 4) | inferred |
| 199 | 0x76857c | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4078, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4078, 4) | inferred |
| 200 | 0x76857c | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 201 | 0x76857c | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 202 | 0x768580 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 203 | 0x768580 | (unique, 0x100004a6, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100004a6, 8) | (unique, 0x3b200, 4) | inferred |
| 204 | 0x768580 | (unique, 0x3b200, 4) = phi((register, 0x4090, 4), (register, 0x4070, 4)) | (unique, 0x3b200, 4) | (register, 0x4090, 4), (register, 0x4070, 4) | inferred |
| 205 | 0x768580 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 206 | 0x768580 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 207 | 0x768580 | (register, 0x4070, 8) = cast((unique, 0x100004a6, 8)) | (register, 0x4070, 8) | (unique, 0x100004a6, 8) | inferred |
| 208 | 0x768584 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 209 | 0x768584 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 210 | 0x768584 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 211 | 0x768584 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x768588 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x76858c | if ((register, 0x108, 1)) goto (ram, 0x76851c, 1) |  | (ram, 0x76851c, 1), (register, 0x108, 1) | inferred |
| 214 | 0x768590 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 215 | 0x768590 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 216 | 0x768590 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 217 | 0x768590 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x768598 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4088, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4088, 8) | inferred |
| 219 | 0x768598 | if ((unique, 0x2400, 1)) goto (ram, 0x7684fc, 1) |  | (ram, 0x7684fc, 1), (unique, 0x2400, 1) | inferred |
| 220 | 0x76859c | (unique, 0x67500, 8) = int_left((unique, 0x100000ae, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000ae, 8), (const, 0x2, 8) | inferred |
| 221 | 0x76859c | (unique, 0x67600, 8) = int_right((unique, 0x100004b6, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (unique, 0x100004b6, 8), (const, 0x1f, 8) | inferred |
| 222 | 0x76859c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 223 | 0x76859c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 224 | 0x76859c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 225 | 0x76859c | (register, 0x4080, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4080, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 226 | 0x76859c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 227 | 0x76859c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 228 | 0x76859c | (unique, 0x100000ae, 8) = int_and((unique, 0x100004ae, 8), (const, 0xffffffff, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100004ae, 8), (const, 0xffffffff, 8) | inferred |
| 229 | 0x76859c | (unique, 0x100004ae, 8) = cast((register, 0x4070, 8)) | (unique, 0x100004ae, 8) | (register, 0x4070, 8) | inferred |
| 230 | 0x76859c | (unique, 0x100004b6, 8) = cast((register, 0x4070, 8)) | (unique, 0x100004b6, 8) | (register, 0x4070, 8) | inferred |
| 231 | 0x7685a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x7685a0 | (unique, 0x10000196, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000196, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 233 | 0x7685a0 | (unique, 0x100004c6, 8) = (unique, 0x100004be, 8) + (register, 0x4080, 8) | (unique, 0x100004c6, 8) | (unique, 0x100004be, 8), (register, 0x4080, 8) | exact |
| 234 | 0x7685a0 | (unique, 0x100004be, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x100004be, 8) | (unique, 0x10000196, 8) | inferred |
| 235 | 0x7685a0 | (unique, 0xe300, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c6, 8) | inferred |
| 236 | 0x7685a4 | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 237 | 0x7685a4 | *((unique, 0xe300, 8)) = (register, 0x4070, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 4) | exact |
| 238 | 0x7685a4 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7685a4 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 240 | 0x7685a4 | (ram, 0xd9f758, 4) = indirect((ram, 0xd9f758, 4), (const, 0x1ca, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (const, 0x1ca, 4) | inferred |
| 241 | 0x7685a4 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x1ca, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x1ca, 4) | inferred |
| 242 | 0x7685a4 | (ram, 0xd9f968, 8) = indirect((ram, 0xd9f968, 8), (const, 0x1ca, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (const, 0x1ca, 4) | inferred |
| 243 | 0x7685a4 | (ram, 0xd9f970, 8) = indirect((ram, 0xd9f970, 8), (const, 0x1ca, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (const, 0x1ca, 4) | inferred |
| 244 | 0x7685a4 | (ram, 0xd9f978, 8) = indirect((ram, 0xd9f978, 8), (const, 0x1ca, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (const, 0x1ca, 4) | inferred |
| 245 | 0x7685a4 | (ram, 0xd9f980, 8) = indirect((ram, 0xd9f980, 8), (const, 0x1ca, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (const, 0x1ca, 4) | inferred |
| 246 | 0x7685a4 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 247 | 0x7685a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ee, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 248 | 0x7685a8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 249 | 0x7685ac | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 250 | 0x7685b0 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 251 | 0x7685b0 | (unique, 0x100001b6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100001b6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 252 | 0x7685b0 | (unique, 0x100004d6, 8) = (unique, 0x100004ce, 8) + (register, 0x4080, 8) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (register, 0x4080, 8) | exact |
| 253 | 0x7685b0 | (unique, 0x100004ce, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100001b6, 8) | inferred |
| 254 | 0x7685b0 | (unique, 0xe300, 8) = cast((unique, 0x100004d6, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d6, 8) | inferred |
| 255 | 0x7685b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 256 | 0x7685b4 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7685bc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 258 | 0x7685bc | if ((unique, 0x2400, 1)) goto (ram, 0x7684e8, 1) |  | (ram, 0x7684e8, 1), (unique, 0x2400, 1) | inferred |
| 259 | 0x7685c0 | (ram, 0xd9f758, 4) = phi((ram, 0xd9f758, 4), (ram, 0xd9f758, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4), (ram, 0xd9f758, 4) | inferred |
| 260 | 0x7685c0 | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 261 | 0x7685c0 | (ram, 0xd9f968, 8) = phi((ram, 0xd9f968, 8), (ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | inferred |
| 262 | 0x7685c0 | (ram, 0xd9f970, 8) = phi((ram, 0xd9f970, 8), (ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | inferred |
| 263 | 0x7685c0 | (ram, 0xd9f978, 8) = phi((ram, 0xd9f978, 8), (ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | inferred |
| 264 | 0x7685c0 | (ram, 0xd9f980, 8) = phi((ram, 0xd9f980, 8), (ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | inferred |
| 265 | 0x7685cc | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x7685cc | (ram, 0xd9f758, 4) = copy((ram, 0xd9f758, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4) | inferred |
| 267 | 0x7685cc | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |
| 268 | 0x7685cc | (ram, 0xd9f968, 8) = copy((ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8) | inferred |
| 269 | 0x7685cc | (ram, 0xd9f970, 8) = copy((ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8) | inferred |
| 270 | 0x7685cc | (ram, 0xd9f978, 8) = copy((ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8) | inferred |
| 271 | 0x7685cc | (ram, 0xd9f980, 8) = copy((ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8) | inferred |
| 272 | 0x7685cc | (ram, 0xd9f758, 4) = copy((ram, 0xd9f758, 4)) | (ram, 0xd9f758, 4) | (ram, 0xd9f758, 4) | inferred |
| 273 | 0x7685cc | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |
| 274 | 0x7685cc | (ram, 0xd9f968, 8) = copy((ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8) | inferred |
| 275 | 0x7685cc | (ram, 0xd9f970, 8) = copy((ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8) | inferred |
| 276 | 0x7685cc | (ram, 0xd9f978, 8) = copy((ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8) | inferred |
| 277 | 0x7685cc | (ram, 0xd9f980, 8) = copy((ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8) | inferred |
| 278 | 0x7685cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7683f4\n0x768424"]
    BB1["Block 1\n0x7685c0\n0x7685cc"]
    BB2["Block 2\n0x768428\n0x768464"]
    BB3["Block 3\n0x768464\n0x768464"]
    BB4["Block 4\n0x768464\n0x768470"]
    BB5["Block 5\n0x768474\n0x768478"]
    BB6["Block 6\n0x768484\n0x768488"]
    BB7["Block 7\n0x76848c\n0x768498"]
    BB8["Block 8\n0x76849c\n0x7684a8"]
    BB9["Block 9\n0x7684ac\n0x7684b0"]
    BB10["Block 10\n0x76847c\n0x768480"]
    BB11["Block 11\n0x7684b4\n0x7684b4"]
    BB12["Block 12\n0x7684b8\n0x7684c4"]
    BB13["Block 13\n0x7684c8\n0x7684cc"]
    BB14["Block 14\n0x7684d0\n0x7684e4"]
    BB15["Block 15\n0x7684e8\n0x7684ec"]
    BB16["Block 16\n0x7684f0\n0x7684f8"]
    BB17["Block 17\n0x7684fc\n0x76850c"]
    BB18["Block 18\n0x768510\n0x768518"]
    BB19["Block 19\n0x76851c\n0x768524"]
    BB20["Block 20\n0x768528\n0x76854c"]
    BB21["Block 21\n0x76854c\n0x76854c"]
    BB22["Block 22\n0x76854c\n0x768558"]
    BB23["Block 23\n0x768558\n0x768558"]
    BB24["Block 24\n0x768558\n0x76857c"]
    BB25["Block 25\n0x76857c\n0x76857c"]
    BB26["Block 26\n0x76857c\n0x768580"]
    BB27["Block 27\n0x768580\n0x768580"]
    BB28["Block 28\n0x768580\n0x768580"]
    BB29["Block 29\n0x768584\n0x76858c"]
    BB30["Block 30\n0x768590\n0x768598"]
    BB31["Block 31\n0x76859c\n0x7685bc"]
    BB32["Block 32\n0x7685c0\n0x7685cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB19
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB17
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7683f4 | 0x768424 | 0 | 2 |
| 1 | 0x7685c0 | 0x7685cc | 1 | 0 |
| 2 | 0x768428 | 0x768464 | 1 | 2 |
| 3 | 0x768464 | 0x768464 | 1 | 1 |
| 4 | 0x768464 | 0x768470 | 2 | 2 |
| 5 | 0x768474 | 0x768478 | 1 | 2 |
| 6 | 0x768484 | 0x768488 | 1 | 2 |
| 7 | 0x76848c | 0x768498 | 1 | 1 |
| 8 | 0x76849c | 0x7684a8 | 2 | 2 |
| 9 | 0x7684ac | 0x7684b0 | 1 | 2 |
| 10 | 0x76847c | 0x768480 | 1 | 1 |
| 11 | 0x7684b4 | 0x7684b4 | 3 | 1 |
| 12 | 0x7684b8 | 0x7684c4 | 2 | 2 |
| 13 | 0x7684c8 | 0x7684cc | 3 | 2 |
| 14 | 0x7684d0 | 0x7684e4 | 1 | 1 |
| 15 | 0x7684e8 | 0x7684ec | 2 | 2 |
| 16 | 0x7684f0 | 0x7684f8 | 1 | 1 |
| 17 | 0x7684fc | 0x76850c | 2 | 2 |
| 18 | 0x768510 | 0x768518 | 1 | 1 |
| 19 | 0x76851c | 0x768524 | 2 | 2 |
| 20 | 0x768528 | 0x76854c | 1 | 2 |
| 21 | 0x76854c | 0x76854c | 1 | 1 |
| 22 | 0x76854c | 0x768558 | 2 | 2 |
| 23 | 0x768558 | 0x768558 | 1 | 1 |
| 24 | 0x768558 | 0x76857c | 2 | 2 |
| 25 | 0x76857c | 0x76857c | 1 | 1 |
| 26 | 0x76857c | 0x768580 | 2 | 2 |
| 27 | 0x768580 | 0x768580 | 1 | 1 |
| 28 | 0x768580 | 0x768580 | 2 | 1 |
| 29 | 0x768584 | 0x76858c | 2 | 2 |
| 30 | 0x768590 | 0x768598 | 2 | 2 |
| 31 | 0x76859c | 0x7685bc | 2 | 2 |
| 32 | 0x7685c0 | 0x7685cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7683f4\n0x768427"]
    BB1["Block 1\n0x768428\n0x768473"]
    BB2["Block 2\n0x768474\n0x76847b"]
    BB3["Block 3\n0x76847c\n0x768483"]
    BB4["Block 4\n0x768484\n0x76848b"]
    BB5["Block 5\n0x76848c\n0x76849b"]
    BB6["Block 6\n0x76849c\n0x7684ab"]
    BB7["Block 7\n0x7684ac\n0x7684b3"]
    BB8["Block 8\n0x7684b4\n0x7684b7"]
    BB9["Block 9\n0x7684b8\n0x7684c7"]
    BB10["Block 10\n0x7684c8\n0x7684cf"]
    BB11["Block 11\n0x7684d0\n0x7684e7"]
    BB12["Block 12\n0x7684e8\n0x7684ef"]
    BB13["Block 13\n0x7684f0\n0x7684fb"]
    BB14["Block 14\n0x7684fc\n0x76850f"]
    BB15["Block 15\n0x768510\n0x76851b"]
    BB16["Block 16\n0x76851c\n0x768527"]
    BB17["Block 17\n0x768528\n0x768583"]
    BB18["Block 18\n0x768584\n0x76858f"]
    BB19["Block 19\n0x768590\n0x76859b"]
    BB20["Block 20\n0x76859c\n0x7685bf"]
    BB21["Block 21\n0x7685c0\n0x7685cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7683f4 | 0x768427 | 13 |
| 1 | 0x768428 | 0x768473 | 19 |
| 2 | 0x768474 | 0x76847b | 2 |
| 3 | 0x76847c | 0x768483 | 2 |
| 4 | 0x768484 | 0x76848b | 2 |
| 5 | 0x76848c | 0x76849b | 4 |
| 6 | 0x76849c | 0x7684ab | 4 |
| 7 | 0x7684ac | 0x7684b3 | 2 |
| 8 | 0x7684b4 | 0x7684b7 | 1 |
| 9 | 0x7684b8 | 0x7684c7 | 4 |
| 10 | 0x7684c8 | 0x7684cf | 2 |
| 11 | 0x7684d0 | 0x7684e7 | 6 |
| 12 | 0x7684e8 | 0x7684ef | 2 |
| 13 | 0x7684f0 | 0x7684fb | 3 |
| 14 | 0x7684fc | 0x76850f | 5 |
| 15 | 0x768510 | 0x76851b | 3 |
| 16 | 0x76851c | 0x768527 | 3 |
| 17 | 0x768528 | 0x768583 | 23 |
| 18 | 0x768584 | 0x76858f | 3 |
| 19 | 0x768590 | 0x76859b | 3 |
| 20 | 0x76859c | 0x7685bf | 9 |
| 21 | 0x7685c0 | 0x7685cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 4 | 13 |
| 13 | 14 |
| 15 | 16 |
| 17 | 18 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000452, 8) |
| global_write | addr: (unique, 0x1000045a, 8) |
| global_write | addr: (unique, 0x10000462, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations_PedsToAttack["DistributeDestinations_PedsToAttack"]
    DistributeDestinations_PedsToAttack_caller["DistributeDestinations_PedsToAttack"]
    DistributeDestinations_PedsToAttack_caller --> DistributeDestinations_PedsToAttack
    memcpy_callee["memcpy"]
    DistributeDestinations_PedsToAttack -->|"call"| memcpy_callee
    None_callee[""]
    DistributeDestinations_PedsToAttack -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistributeDestinations_PedsToAttack` | `CFormation` | `0x32c5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76841c` | No | Yes | memcpy |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x768578` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473a0` | — | — | DATA | No | Yes |
| `0x32c5ec` | CFormation::DistributeDestinations_PedsToAttack | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884538` | — | — | INDIRECTION | No | Yes |
| `0x901800` | — | — | DATA | No | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

