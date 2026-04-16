# Function: `ChooseAttackPlayer`

> **Qualified Name:** `CTaskSimpleFight::ChooseAttackPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dae0c` |
| **Signature** | `int16 ChooseAttackPlayer(CTaskSimpleFight * this, CPed * pPed)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x6dae0c` .. `0x6db153` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1519
DWARF DIE: e90315
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 ChooseAttackPlayer(CTaskSimpleFight * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dae0c
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: int16 ChooseAttackPlayer(CTaskSimpleFight * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: FindTargetOnGround @ 0x6dc954 | CTaskSimpleFight
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1519
   DWARF DIE: e90315
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 ChooseAttackPlayer(CTaskSimpleFight * this, CPed * pPed) */

int16 __thiscall CTaskSimpleFight::ChooseAttackPlayer(CTaskSimpleFight *this,CPed *pPed)

{
  uint uVar1;
  float *pfVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CPed *this_00;
  CPedIntelligence *pCVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  CMatrix *pCVar9;
  short sVar10;
  CEntity *pCVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  
                    /* Unresolved local var: float PLAYER_MELEE_SNAP_DISTANCE@[???]
                       Unresolved local var: float PLAYER_MELEE_SNAP_HEADING@[???]
                       Unresolved local var: bool bLookForTarget@[???]
                       Unresolved local var: int16 nChosenMove@[???]
                       Unresolved local var: uint8 nCurrentComboFlags@[???] */
  lVar7 = (long)this->m_nComboSet;
  pCVar11 = this->m_pTargetEntity;
  bVar4 = (byte)this->m_nNextCommand - 0xb < 4;
  sVar10 = -1;
  if (!bVar4 || 3 >= lVar7) {
    sVar10 = 1;
  }
  if (lVar7 < 4) {
    uVar12 = 0;
  }
  else {
    uVar12 = (uint)*(ushort *)((long)CCover::m_aPoints + lVar7 * 0x88 + 0xe3c);
  }
  if ((byte)(this->m_nComboSet - 5U) < 3) {
    uVar12 = uVar12 & pPed->m_nExtraMeleeComboFlags;
  }
  if (bVar4 && 3 < lVar7) {
    if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) || ((byte)this->m_nCurrentMove - 3 < 2)) {
      if ((int)pPed->m_eMoveState < 5) {
        bVar4 = FindTargetOnGround(this,pPed);
        if (bVar4) {
          if ((this->m_pAnim != (CAnimBlendAssociation *)0x0) &&
             (this->m_nNextCommand != this->m_nLastCommand)) {
            return -1;
          }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if (((uVar12 >> 2 & 1) == 0) ||
             (((pCVar11 = this->m_pTargetEntity, pCVar11 != (CEntity *)0x0 &&
               (((byte)pCVar11->m_info & 7) == 3)) &&
              ((*(byte *)((long)&pCVar11[0xe].m_pLastRenderedLink + 7) >> 2 & 1) != 0)))) {
            this->m_nComboSet = '\x04';
          }
          return 3;
        }
        this->m_nChainCounter = '\0';
        sVar10 = 0;
      }
      else {
        sVar10 = 4;
        if ((uVar12 >> 3 & 1) == 0) {
          this->m_nComboSet = '\x04';
          sVar10 = 4;
        }
      }
    }
    else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int16 nMaxMove@[???] */
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      uVar1 = uVar12 & 1;
      if ((uVar12 & 2) != 0) {
        uVar1 = 2;
      }
      bVar4 = FindTargetOnGround(this,pPed);
      if (bVar4) {
        sVar10 = -1;
      }
      else if ((this->m_nNextCommand == this->m_nLastCommand) ||
              (CHAIN_COUNT_LIMIT < this->m_nChainCounter)) {
        sVar10 = -1;
        if ((int)this->m_nCurrentMove < (int)uVar1) {
          sVar10 = this->m_nCurrentMove + 1;
        }
      }
      else {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int nSumStuff@[???] */
        this->m_nChainCounter = this->m_nChainCounter + '\x01';
        uVar12 = ((int)this->m_nNextCommand - (int)this->m_nLastCommand) + (int)this->m_nCurrentMove
        ;
        if ((uVar12 & 1) == 0) {
          uVar12 = 2 - ((uVar12 & 2) >> 1);
        }
        else {
          uVar12 = 0;
        }
        sVar10 = 0;
        if ((uVar12 & 0xffff) <= uVar1) {
          sVar10 = (short)uVar12;
        }
      }
    }
  }
  if (pCVar11 == (CEntity *)0x0) {
    fVar19 = 1000.0;
    fVar18 = -1000.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: float fBestHeading@[???]
                       Unresolved local var: float fBestHeadingDiff@[???]
                       Unresolved local var: CEntity * * ppClosePeds@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar5 = pPed->m_pPedIntelligence;
    lVar7 = 0;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 i@[???] */
    do {
      this_00 = *(CPed **)((long)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities + lVar7);
      if ((this_00 != (CPed *)0x0) && (bVar4 = CPed::IsAlive(this_00), bVar4)) {
        lVar6 = *(long *)((long)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities + lVar7);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        lVar8 = *(long *)(lVar6 + 0x18);
        pfVar2 = (float *)(lVar6 + 8);
        if (lVar8 != 0) {
          pfVar2 = (float *)(lVar8 + 0x30);
        }
        pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar16 = (pCVar3->m_translate).super_RwV3d.y;
        uVar17 = (pCVar3->m_translate).super_RwV3d.z;
        fVar14 = (float)*(undefined8 *)(pfVar2 + 1) - (float)uVar16;
        fVar15 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20) - (float)uVar17;
        fVar13 = *pfVar2 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15 < 4.0) {
          fVar13 = atan2f(-fVar13,fVar14);
          fVar14 = fVar13 - pPed->m_fCurrentHeading;
          if (fVar14 <= 3.1415927) {
            if (fVar14 < -3.1415927) {
              fVar14 = fVar14 + 6.2831855;
            }
          }
          else {
            fVar14 = fVar14 + -6.2831855;
          }
          if (ABS(fVar14) < fVar19) {
            fVar19 = ABS(fVar14);
            fVar18 = fVar13;
          }
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x80);
    if (-10.0 < fVar18) {
      pPed->m_fDesiredHeading = fVar18;
    }
  }
  return sVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dae34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dae34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dae38` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6dae38` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6dae38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dae3c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6dae3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dae44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Integer subtraction |
| 8 | `0x6dae44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003e5, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6dae44` | **CAST** | `(unique, 0x100003e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x6dae4c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 11 | `0x6dae54` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x3, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 12 | `0x6dae60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6dae60` | **BOOL_OR** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c5, 1)` | Boolean OR |
| 14 | `0x6dae60` | **BOOL_NEGATE** | `(unique, 0x100000c4, 1)` | `(unique, 0x4f00, 1)` | Boolean NOT (logical negation) |
| 15 | `0x6dae60` | **BOOL_NEGATE** | `(unique, 0x100000c5, 1)` | `(unique, 0x5600, 1)` | Boolean NOT (logical negation) |
| 16 | `0x6dae60` | **MULTIEQUAL** | `(unique, 0x39c00, 2)` | `(unique, 0x100003d3, 2), (unique, 0x100003d5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6dae60` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 18 | `0x6dae60` | **COPY** | `(unique, 0x39c00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 19 | `0x6dae60` | **COPY** | `(unique, 0x100003d3, 2)` | `(unique, 0x39c00, 2)` | Direct copy/assignment of a value |
| 20 | `0x6dae60` | **COPY** | `(unique, 0x100003d5, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 21 | `0x6dae6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 22 | `0x6dae6c` | **CBRANCH** | `` | `(ram, 0x6dae8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6dae7c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 24 | `0x6dae80` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (unique, 0x10000112, 8)` | Integer addition |
| 25 | `0x6dae80` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6dae80` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x51700, 8), (const, 0xe3c, 8)` | Integer addition |
| 27 | `0x6dae80` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 28 | `0x6dae80` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 29 | `0x6dae84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 30 | `0x6dae84` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6dae88` | **BRANCH** | `` | `(ram, 0x6dae90, 1)` | Unconditional jump to target address |
| 32 | `0x6dae8c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x6dae90` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6dae94` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4b100, 1), (const, 0x5, 1)` | Integer subtraction |
| 35 | `0x6dae9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003f6, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 36 | `0x6dae9c` | **CBRANCH** | `` | `(ram, 0x6daea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6dae9c` | **CAST** | `(unique, 0x100003f6, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 38 | `0x6daea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6daea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6daea4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40b8, 4), (register, 0x4048, 4)` | Bitwise AND |
| 41 | `0x6daea4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6daea8` | **CBRANCH** | `` | `(ram, 0x6dafbc, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6daea8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6daea8` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x4f00, 1), (unique, 0x5600, 1)` | Boolean AND |
| 45 | `0x6daeb4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 46 | `0x6daebc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 47 | `0x6daed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6daed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6daee4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6daee8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6daee8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6daee8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6daee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6daef4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x6daef4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6daef4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6daef4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6daef4` | **MULTIEQUAL** | `(ram, 0x98cd58, 4)` | `(unique, 0x1000033a, 4), (ram, 0x98cd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6daef4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6daef4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6daef4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000284, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6daef4` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (register, 0x40a8, 8)` | Integer addition |
| 63 | `0x6daef4` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 64 | `0x6daef4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 65 | `0x6daef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6daef8` | **CBRANCH** | `` | `(ram, 0x6daf9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6daef8` | **COPY** | `(unique, 0x100003ab, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 68 | `0x6daef8` | **COPY** | `(unique, 0x100003bf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 69 | `0x6daefc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x6daefc` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6daf00` | **CBRANCH** | `` | `(ram, 0x6daf9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6daf00` | **COPY** | `(unique, 0x100003af, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 73 | `0x6daf00` | **COPY** | `(unique, 0x100003c3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 74 | `0x6daf04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x6daf04` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6daf04` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6daf04` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000294, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6daf04` | **INT_ADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (register, 0x40a8, 8)` | Integer addition |
| 79 | `0x6daf04` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 80 | `0x6daf04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 81 | `0x6daf08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6daf08` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6daf08` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6daf08` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6daf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6daf0c` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 87 | `0x6daf0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6daf0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 89 | `0x6daf10` | **INT_ADD** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 90 | `0x6daf10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 91 | `0x6daf14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6daf18` | **INT_ADD** | `(unique, 0x10000441, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 93 | `0x6daf18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 94 | `0x6daf1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6daf1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039b, 8), (unique, 0x100003a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6daf1c` | **COPY** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x6daf1c` | **COPY** | `(unique, 0x100003a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x6daf20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6daf24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6daf28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6daf28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000038b, 8), (unique, 0x10000393, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6daf28` | **COPY** | `(unique, 0x1000038b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x6daf28` | **COPY** | `(unique, 0x10000393, 8)` | `(unique, 0x10000449, 8)` | Direct copy/assignment of a value |
| 104 | `0x6daf28` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x6daf2c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 106 | `0x6daf2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6daf2c` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 108 | `0x6daf30` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6daf30` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6daf30` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6daf30` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6daf30` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6daf30` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6daf30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 115 | `0x6daf30` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 116 | `0x6daf34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 117 | `0x6daf38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 118 | `0x6daf38` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6daf38` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6daf38` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6daf3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000461, 4)` | Floating-point subtraction |
| 122 | `0x6daf3c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000465, 4)` | Floating-point subtraction |
| 123 | `0x6daf3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x6daf3c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000383, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x6daf3c` | **INT_RIGHT** | `(unique, 0x10000383, 8)` | `(unique, 0x10000459, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x6daf3c` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 127 | `0x6daf3c` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 128 | `0x6daf3c` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 129 | `0x6daf40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 130 | `0x6daf44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x6daf44` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 132 | `0x6daf48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x6daf48` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x6daf50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 135 | `0x6daf54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 136 | `0x6daf58` | **CBRANCH** | `` | `(ram, 0x6daf9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6daf58` | **COPY** | `(unique, 0x100003b3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 138 | `0x6daf58` | **COPY** | `(unique, 0x100003c7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 139 | `0x6daf5c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 140 | `0x6daf60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 141 | `0x6daf60` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6daf64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x6daf64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6daf68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 145 | `0x6daf70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 146 | `0x6daf70` | **CBRANCH** | `` | `(ram, 0x6daf7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6daf74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 148 | `0x6daf78` | **BRANCH** | `` | `(ram, 0x6daf88, 1)` | Unconditional jump to target address |
| 149 | `0x6daf7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 150 | `0x6daf80` | **CBRANCH** | `` | `(ram, 0x6daf88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6daf84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 152 | `0x6daf88` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 153 | `0x6daf88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6daf8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 155 | `0x6daf90` | **CBRANCH** | `` | `(ram, 0x6daf9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6daf90` | **COPY** | `(unique, 0x100003b7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 157 | `0x6daf90` | **COPY** | `(unique, 0x100003cb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 158 | `0x6daf98` | **COPY** | `(unique, 0x100003bb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 159 | `0x6daf98` | **COPY** | `(unique, 0x100003cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 160 | `0x6daf9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 161 | `0x6daf9c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003af, 4), (unique, 0x100003b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6daf9c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6daf9c` | **MULTIEQUAL** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6dafa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 165 | `0x6dafa4` | **CBRANCH** | `` | `(ram, 0x6daef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6dafb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc1200000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 167 | `0x6dafb0` | **CBRANCH** | `` | `(ram, 0x6db12c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6dafb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 169 | `0x6dafb4` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6dafb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6dafb8` | **BRANCH** | `` | `(ram, 0x6db12c, 1)` | Unconditional jump to target address |
| 172 | `0x6dafbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6dafbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6dafc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x6dafc0` | **CBRANCH** | `` | `(ram, 0x6dafd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6dafc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x6dafc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6dafc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 179 | `0x6dafc8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003f7, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6dafc8` | **CAST** | `(unique, 0x100003f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 181 | `0x6dafcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 182 | `0x6dafd0` | **CBRANCH** | `` | `(ram, 0x6db02c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6dafd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6dafd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6dafdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003f8, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 186 | `0x6dafdc` | **CBRANCH** | `` | `(ram, 0x6daff4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6dafdc` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 188 | `0x6dafe0` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 189 | `0x6dafe0` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 190 | `0x6dafe4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x6dafe4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 192 | `0x6dafe4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x6dafe4` | **CBRANCH** | `` | `(ram, 0x6daeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6dafe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 195 | `0x6dafe8` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6dafe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6dafec` | **COPY** | `(unique, 0x100003d9, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 198 | `0x6daffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 199 | `0x6daffc` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6db000` | **CBRANCH** | `` | `(ram, 0x6db064, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6db004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6db004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6db008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x6db008` | **CBRANCH** | `` | `(ram, 0x6db01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6db00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x6db00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6db010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x6db010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6db014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 210 | `0x6db018` | **CBRANCH** | `` | `(ram, 0x6db0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6db01c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x6db01c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 213 | `0x6db01c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x6db01c` | **CBRANCH** | `` | `(ram, 0x6db0b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6db024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 216 | `0x6db024` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6db024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6db028` | **BRANCH** | `` | `(ram, 0x6db0d4, 1)` | Unconditional jump to target address |
| 219 | `0x6db034` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 220 | `0x6db034` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6db038` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Bitwise AND |
| 222 | `0x6db03c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Bitwise AND |
| 223 | `0x6db03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x6db04c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6db04c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 226 | `0x6db04c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6db050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 228 | `0x6db050` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6db054` | **CBRANCH** | `` | `(ram, 0x6db074, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6db058` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 231 | `0x6db05c` | **INT_EQUAL** | `(unique, 0x10000335, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 232 | `0x6db05c` | **CBRANCH** | `` | `(ram, 0x6db12c, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6db05c` | **MULTIEQUAL** | `(unique, 0x10000336, 2)` | `(unique, 0x100003d7, 2), (unique, 0x100003d9, 2), (unique, 0x100003db...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6db05c` | **MULTIEQUAL** | `(unique, 0x1000033a, 4)` | `(ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6db05c` | **COPY** | `(unique, 0x100003d7, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 236 | `0x6db064` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 237 | `0x6db068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x6db068` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6db068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6db06c` | **COPY** | `(unique, 0x100003df, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 241 | `0x6db074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x6db074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6db078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x6db078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6db07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 246 | `0x6db080` | **CBRANCH** | `` | `(ram, 0x6db09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6db088` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x6db088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6db094` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 250 | `0x6db098` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x98cd58, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 251 | `0x6db098` | **CBRANCH** | `` | `(ram, 0x6db0e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6db09c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x6db09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6db0a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 255 | `0x6db0a8` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(register, 0x4040, 4), (unique, 0x1000040d, 4)` | Signed integer less-than (<) |
| 256 | `0x6db0a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6db0a8` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 258 | `0x6db0a8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 259 | `0x6db0a8` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 260 | `0x6db0a8` | **COPY** | `(unique, 0x100003db, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 261 | `0x6db0a8` | **COPY** | `(unique, 0x100003dd, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 262 | `0x6db0a8` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 263 | `0x6db0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x6db0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6db0b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x6db0b8` | **CBRANCH** | `` | `(ram, 0x6db0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6db0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x6db0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6db0c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003fc, 1), (const, 0x7, 1)` | Bitwise AND |
| 270 | `0x6db0c0` | **CAST** | `(unique, 0x100003fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 271 | `0x6db0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 272 | `0x6db0c8` | **CBRANCH** | `` | `(ram, 0x6db0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6db0cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x6db0cc` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x6db0cc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6db0cc` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x7, 8)` | Integer addition |
| 277 | `0x6db0cc` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 278 | `0x6db0cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 279 | `0x6db0d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 280 | `0x6db0d0` | **CBRANCH** | `` | `(ram, 0x6db020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6db0d0` | **INT_RIGHT** | `(unique, 0x100000bb, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x6db0d0` | **INT_AND** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 283 | `0x6db0d4` | **MULTIEQUAL** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6db0e8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer addition |
| 285 | `0x6db0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 286 | `0x6db0ec` | **INDIRECT** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6db0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6db0f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x6db0f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6db0f4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6db0f8` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 292 | `0x6db0fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7c200, 4), (unique, 0x7c200, 4)` | Integer subtraction |
| 293 | `0x6db100` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer addition |
| 294 | `0x6db100` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 295 | `0x6db104` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 296 | `0x6db104` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x6db104` | **CBRANCH** | `` | `(ram, 0x6db118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6db108` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Bitwise AND |
| 299 | `0x6db110` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x6db110` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 301 | `0x6db114` | **BRANCH** | `` | `(ram, 0x6db11c, 1)` | Unconditional jump to target address |
| 302 | `0x6db118` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x6db11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 304 | `0x6db11c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6db11c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x6db124` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 307 | `0x6db124` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6db124` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 309 | `0x6db124` | **COPY** | `(unique, 0x100003e1, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 310 | `0x6db124` | **COPY** | `(unique, 0x100003e3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 311 | `0x6db12c` | **MULTIEQUAL** | `(ram, 0x98cd58, 4)` | `(unique, 0x1000033a, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6db150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 313 | `0x6db150` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x10000336, 2)` | Direct copy/assignment of a value |
| 314 | `0x6db150` | **COPY** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4)` | Direct copy/assignment of a value |
| 315 | `0x6db150` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 316 | `0x6db150` | **COPY** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4)` | Direct copy/assignment of a value |
| 317 | `0x6db150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 318 | `0x6db150` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 319 | `0x6db150` | **COPY** | `(ram, 0x98cd58, 4)` | `(ram, 0x98cd58, 4)` | Direct copy/assignment of a value |
| 320 | `0x6db150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (unique, 0x100003bf, 4) | ? | — | 1921 | 2367 | 446 |
| fVar18 | (unique, 0x100003c3, 4) | ? | — | 1921 | 2368 | 447 |
| fVar18 | (unique, 0x100003c7, 4) | ? | — | 1921 | 2369 | 448 |
| fVar18 | (unique, 0x100003cb, 4) | ? | — | 1921 | 2370 | 449 |
| fVar18 | (unique, 0x100003cf, 4) | ? | — | 1921 | 2371 | 450 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1920 | 2370 | 450 |
| fVar18 | (register, 0x5100, 4) | ? | — | 156 | 1920 | 1764 |
| fVar18 | (register, 0x5100, 4) | ? | — | 447 | 1921 | 1474 |
| this | (register, 0x4000, 8) | ? | — | 580 | 2290 | 1710 |
| uVar17 | (register, 0x5064, 4) | ? | — | 2356 | 2402 | 46 |
| pPed | (register, 0x4008, 8) | ? | — | 580 | 2273 | 1693 |
| fVar19 | (unique, 0x100003ab, 4) | ? | — | 1915 | 2362 | 447 |
| fVar19 | (unique, 0x100003af, 4) | ? | — | 1915 | 2363 | 448 |
| fVar19 | (unique, 0x100003b3, 4) | ? | — | 1915 | 2364 | 449 |
| fVar19 | (unique, 0x100003b7, 4) | ? | — | 1915 | 2365 | 450 |
| fVar19 | (unique, 0x100003bb, 4) | ? | — | 1915 | 2366 | 451 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1914 | 2365 | 451 |
| fVar19 | (register, 0x5120, 4) | ? | — | 149 | 1914 | 1765 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1914 | 1915 | 1 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 667 | 1019 | 352 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 815 | 2390 | 1575 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 681 | 1019 | 338 |
| lVar6 | (register, 0x4040, 8) | ? | — | 229 | 237 | 8 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 177 | 2260 | 2083 |
| lVar8 | (register, 0x4048, 8) | ? | — | 233 | 254 | 21 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 413 | 1400 | 987 |
| lVar7 | (register, 0x4048, 8) | ? | — | 47 | 111 | 64 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 413 | 2322 | 1909 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 191 | 1400 | 1209 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1020 | 2351 | 1331 |
| pCVar3 | (unique, 0x1000038b, 8) | ? | — | 1020 | 2358 | 1338 |
| pCVar3 | (unique, 0x10000393, 8) | ? | — | 1020 | 2359 | 1339 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 294 | 2265 | 1971 |
| pfVar2 | (unique, 0x1000039b, 8) | ? | — | 1022 | 2360 | 1338 |
| pfVar2 | (unique, 0x100003a3, 8) | ? | — | 1022 | 2361 | 1339 |
| this_00 | (register, 0x4000, 8) | ? | — | 215 | 219 | 4 |
| bVar4 | (unique, 0x4f00, 1) | ? | — | 64 | 2149 | 2085 |
| bVar4 | (register, 0x4000, 1) | ? | — | 580 | 585 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 684 | 689 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 219 | 224 | 5 |
| fVar14 | (register, 0x5020, 4) | ? | — | 305 | 352 | 47 |
| fVar14 | (register, 0x5020, 4) | ? | — | 385 | 1944 | 1559 |
| fVar14 | (register, 0x5020, 4) | ? | — | 379 | 1944 | 1565 |
| fVar14 | (register, 0x5020, 4) | ? | — | 359 | 1960 | 1601 |
| fVar14 | (register, 0x5020, 4) | ? | — | 525 | 1944 | 1419 |
| fVar13 | (register, 0x5000, 4) | ? | — | 310 | 346 | 36 |
| fVar13 | (register, 0x5000, 4) | ? | — | 352 | 2371 | 2019 |
| uVar16 | (register, 0x5060, 4) | ? | — | 2355 | 2401 | 46 |
| fVar15 | (register, 0x5024, 4) | ? | — | 306 | 316 | 10 |
| sVar10 | (unique, 0x39c00, 2) | ? | — | 2218 | 2328 | 110 |
| sVar10 | (unique, 0x10000336, 2) | ? | — | 1235 | 2328 | 1093 |
| sVar10 | (unique, 0x100003d3, 2) | ? | — | 2218 | 2372 | 154 |
| sVar10 | (unique, 0x100003d5, 2) | ? | — | 2218 | 2373 | 155 |
| sVar10 | (unique, 0x100003d7, 2) | ? | — | 2328 | 2374 | 46 |
| sVar10 | (unique, 0x100003d9, 2) | ? | — | 2328 | 2375 | 47 |
| sVar10 | (unique, 0x100003db, 2) | ? | — | 2328 | 2376 | 48 |
| sVar10 | (unique, 0x100003dd, 2) | ? | — | 2328 | 2377 | 49 |
| sVar10 | (unique, 0x100003df, 2) | ? | — | 2328 | 2378 | 50 |
| sVar10 | (unique, 0x100003e1, 2) | ? | — | 2328 | 2379 | 51 |
| sVar10 | (unique, 0x100003e3, 2) | ? | — | 2328 | 2380 | 52 |
| sVar10 | (register, 0x40a0, 2) | ? | — | 2216 | 2328 | 112 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 231 | 2264 | 2033 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 783 | 792 | 9 |
| uVar12 | (unique, 0x24900, 4) | ? | — | 138 | 1906 | 1768 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 796 | 2005 | 1209 |
| uVar12 | (register, 0x4040, 4) | ? | — | 799 | 2213 | 1414 |
| uVar12 | (register, 0x4040, 4) | ? | — | 2005 | 2006 | 1 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 566 | 1906 | 1340 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 138 | 1906 | 1768 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 116 | 1905 | 1789 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 1904 | 1905 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 622 | 2286 | 1664 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 49 | 693 | 644 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x5100, 4) | 0x6daef4 | COPY@0x6daef8, COPY@0x6daf00, COPY@0x6daf58, COPY@0x6daf90 |
| fVar18 | (register, 0x5100, 4) | 0x6daf9c | MULTIEQUAL@0x6daef4, FLOAT_LESS@0x6dafb0, STORE@0x6dafb4 |
| fVar19 | (register, 0x5120, 4) | 0x6daef4 | COPY@0x6daef8, COPY@0x6daf00, COPY@0x6daf58, FLOAT_LESS@0x6daf8c, COPY@0x6daf90 |
| fVar19 | (register, 0x5120, 4) | 0x6daf9c | MULTIEQUAL@0x6daef4 |
| uVar1 | (unique, 0x3b200, 4) | 0x6db04c | CAST@0x6db0a8, INT_LESSEQUAL@0x6db124 |
| lVar7 | (register, 0x40a8, 8) | 0x6daef4 | INT_ADD@0x6daef4, INT_ADD@0x6daf04, INT_ADD@0x6daf9c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6daf28 | PTRSUB@0x6daf30, PTRSUB@0x6daf30, PTRSUB@0x6daf38 |
| pfVar2 | (unique, 0x3b500, 8) | 0x6daf1c | PTRADD@0x6daf2c, LOAD@0x6daf34 |
| fVar14 | (register, 0x5020, 4) | 0x6daf88 | FLOAT_ABS@0x6daf88 |
| sVar10 | (unique, 0x39c00, 2) | 0x6dae60 | MULTIEQUAL@0x6db05c |
| sVar10 | (unique, 0x10000336, 2) | 0x6db05c | COPY@0x6db150 |
| uVar12 | (register, 0x4040, 4) | 0x6db11c | SUBPIECE@0x6db11c, INT_AND@0x6db11c |
| uVar12 | (register, 0x40b8, 4) | 0x6daea8 | INT_RIGHT@0x6dafe4, INT_RIGHT@0x6db01c, INT_AND@0x6db038, INT_AND@0x6db03c |
| uVar12 | (register, 0x40b8, 4) | 0x6dae90 | INT_AND@0x6daea4, MULTIEQUAL@0x6daea8 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 214

## Decompiler AST

Nodes: 699 | Edges: 698

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dae0c | — |
| block_1 | BlockNode | B1 | 0x6dae60 | — |
| block_2 | BlockNode | B2 | 0x6dae60 | — |
| block_3 | BlockNode | B3 | 0x6dae8c | — |
| block_4 | BlockNode | B4 | 0x6dae70 | — |
| block_5 | BlockNode | B5 | 0x6dae90 | — |
| block_6 | BlockNode | B6 | 0x6daea0 | — |
| block_7 | BlockNode | B7 | 0x6daea8 | — |
| block_8 | BlockNode | B8 | 0x6dafbc | — |
| block_9 | BlockNode | B9 | 0x6dafc4 | — |
| block_10 | BlockNode | B10 | 0x6dafd4 | — |
| block_11 | BlockNode | B11 | 0x6dafe0 | — |
| block_12 | BlockNode | B12 | 0x6dafe8 | — |
| block_13 | BlockNode | B13 | 0x6daff4 | — |
| block_14 | BlockNode | B14 | 0x6db004 | — |
| block_15 | BlockNode | B15 | 0x6db00c | — |
| block_16 | BlockNode | B16 | 0x6db01c | — |
| block_17 | BlockNode | B17 | 0x6db0b4 | — |
| block_18 | BlockNode | B18 | 0x6db0bc | — |
| block_19 | BlockNode | B19 | 0x6db0cc | — |
| block_20 | BlockNode | B20 | 0x6db020 | — |
| block_21 | BlockNode | B21 | 0x6db0d4 | — |
| block_22 | BlockNode | B22 | 0x6db0dc | — |
| block_23 | BlockNode | B23 | 0x6db064 | — |
| block_24 | BlockNode | B24 | 0x6db02c | — |
| block_25 | BlockNode | B25 | 0x6db04c | — |
| block_26 | BlockNode | B26 | 0x6db04c | — |
| block_27 | BlockNode | B27 | 0x6db074 | — |
| block_28 | BlockNode | B28 | 0x6db084 | — |
| block_29 | BlockNode | B29 | 0x6db09c | — |
| block_30 | BlockNode | B30 | 0x6db0a8 | — |
| block_31 | BlockNode | B31 | 0x6db0e4 | — |
| block_32 | BlockNode | B32 | 0x6db118 | — |
| block_33 | BlockNode | B33 | 0x6db108 | — |
| block_34 | BlockNode | B34 | 0x6db11c | — |
| block_35 | BlockNode | B35 | 0x6db124 | — |
| block_36 | BlockNode | B36 | 0x6db058 | — |
| block_37 | BlockNode | B37 | 0x6db05c | — |
| block_38 | BlockNode | B38 | 0x6daeb0 | — |
| block_39 | BlockNode | B39 | 0x6daef4 | — |
| block_40 | BlockNode | B40 | 0x6daefc | — |
| block_41 | BlockNode | B41 | 0x6daf04 | — |
| block_42 | BlockNode | B42 | 0x6daf1c | — |
| block_43 | BlockNode | B43 | 0x6daf1c | — |
| block_44 | BlockNode | B44 | 0x6daf28 | — |
| block_45 | BlockNode | B45 | 0x6daf28 | — |
| block_46 | BlockNode | B46 | 0x6daf5c | — |
| block_47 | BlockNode | B47 | 0x6daf7c | — |
| block_48 | BlockNode | B48 | 0x6daf84 | — |
| block_49 | BlockNode | B49 | 0x6daf74 | — |
| block_50 | BlockNode | B50 | 0x6daf88 | — |
| block_51 | BlockNode | B51 | 0x6daf94 | — |
| block_52 | BlockNode | B52 | 0x6daf9c | — |
| block_53 | BlockNode | B53 | 0x6dafa8 | — |
| block_54 | BlockNode | B54 | 0x6dafb4 | — |
| block_55 | BlockNode | B55 | 0x6db12c | — |
| stmt_0 | StmtNode | load | 0x6dae34 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dae34 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6dae38 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dae38 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dae38 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6dae3c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dae3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dae44 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dae44 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x100003e5, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dae44 | 9 |
| expr_19 | ExprNode | (unique, 0x100003e5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dae4c | 10 |
| expr_21 | ExprNode | (unique, 0x4f00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dae54 | 11 |
| expr_23 | ExprNode | (unique, 0x5600, 1) (const, 0x3, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6dae60 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x100000c3, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dae60 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c4, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dae60 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x4f00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dae60 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x5600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dae60 | 16 |
| expr_33 | ExprNode | (unique, 0x39c00, 2) (unique, 0x100003d3, 2), (unique, 0x100003d5, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dae60 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dae60 | 18 |
| expr_37 | ExprNode | (unique, 0x39c00, 2) (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dae60 | 19 |
| expr_39 | ExprNode | (unique, 0x100003d3, 2) (unique, 0x39c00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dae60 | 20 |
| expr_41 | ExprNode | (unique, 0x100003d5, 2) (register, 0x4050, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dae6c | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6dae6c | 22 |
| expr_45 | ExprNode | None (ram, 0x6dae8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dae7c | 23 |
| expr_47 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dae80 | 24 |
| expr_49 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (unique, 0x10000112, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dae80 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dae80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000112, 8) (unique, 0x51700, 8), (const, 0xe3c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dae80 | 27 |
| expr_55 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dae80 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6dae84 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dae84 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x6dae88 | 31 |
| expr_63 | ExprNode | None (ram, 0x6dae90, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dae8c | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dae90 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dae94 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b100, 1), (const, 0x5, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dae9c | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003f6, 1), (const, 0x3, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6dae9c | 36 |
| expr_73 | ExprNode | None (ram, 0x6daea8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dae9c | 37 |
| expr_75 | ExprNode | (unique, 0x100003f6, 1) (unique, 0x24300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6daea0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6daea0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6daea4 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (register, 0x40b8, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6daea4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6daea8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6dafbc, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6daea8 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x24900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6daea8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x4f00, 1), (unique, 0x5600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6daeb4 | 45 |
| expr_91 | ExprNode | (register, 0x5120, 4) (const, 0x447a0000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6daebc | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6daed4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6daed4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6daee4 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6daee8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6daee8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6daee8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6daee8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6daef4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6daef4 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6daef4 | 56 |
| expr_113 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6daef4 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6daef4 | 58 |
| expr_117 | ExprNode | (ram, 0x98cd58, 4) (unique, 0x1000033a, 4), (ram, 0x98cd58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6daef4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6daef4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6daef4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000284, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6daef4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6daef4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6daef4 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000419, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6daef8 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6daef8 | 66 |
| expr_133 | ExprNode | None (ram, 0x6daf9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6daef8 | 67 |
| expr_135 | ExprNode | (unique, 0x100003ab, 4) (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6daef8 | 68 |
| expr_137 | ExprNode | (unique, 0x100003bf, 4) (register, 0x5100, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6daefc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6daefc | 70 |
| expr_141 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6daf00 | 71 |
| expr_143 | ExprNode | None (ram, 0x6daf9c, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6daf00 | 72 |
| expr_145 | ExprNode | (unique, 0x100003af, 4) (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6daf00 | 73 |
| expr_147 | ExprNode | (unique, 0x100003c3, 4) (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | load | 0x6daf04 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6daf04 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6daf04 | 76 |
| expr_153 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6daf04 | 77 |
| expr_155 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000294, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6daf04 | 78 |
| expr_157 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (register, 0x40a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6daf04 | 79 |
| expr_159 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000305, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6daf04 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000429, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6daf08 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6daf08 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6daf08 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6daf08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6daf08 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6daf0c | 86 |
| expr_173 | ExprNode | (unique, 0x10000431, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6daf0c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6daf0c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000431, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6daf10 | 89 |
| expr_179 | ExprNode | (unique, 0x10000439, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6daf10 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000439, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6daf14 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6daf18 | 92 |
| expr_185 | ExprNode | (unique, 0x10000441, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6daf18 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000441, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6daf1c | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6daf1c | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039b, 8), (unique, 0x100003a3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6daf1c | 96 |
| expr_193 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6daf1c | 97 |
| expr_195 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6daf20 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6daf24 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6daf28 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6daf28 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000038b, 8), (unique, 0x10000393, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6daf28 | 102 |
| expr_205 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6daf28 | 103 |
| expr_207 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000449, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6daf28 | 104 |
| expr_209 | ExprNode | (unique, 0x10000449, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6daf2c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6daf2c | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6daf2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000451, 8) (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6daf30 | 108 |
| expr_217 | ExprNode | (unique, 0x10000353, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6daf30 | 109 |
| expr_219 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6daf30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6daf30 | 111 |
| expr_223 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6daf30 | 112 |
| expr_225 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6daf30 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6daf30 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6daf30 | 115 |
| expr_231 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6daf34 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6daf38 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6daf38 | 118 |
| expr_237 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6daf38 | 119 |
| expr_239 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6daf38 | 120 |
| expr_241 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6daf3c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000461, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6daf3c | 122 |
| expr_245 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000465, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6daf3c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6daf3c | 124 |
| expr_249 | ExprNode | (register, 0x5024, 4) (unique, 0x10000383, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6daf3c | 125 |
| expr_251 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000459, 8), (const, 0x20, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6daf3c | 126 |
| expr_253 | ExprNode | (unique, 0x10000459, 8) (register, 0x5020, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6daf3c | 127 |
| expr_255 | ExprNode | (unique, 0x10000461, 4) (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6daf3c | 128 |
| expr_257 | ExprNode | (unique, 0x10000465, 4) (register, 0x5064, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6daf40 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6daf44 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6daf44 | 131 |
| expr_263 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6daf48 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6daf48 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6daf50 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6daf54 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6daf58 | 136 |
| expr_273 | ExprNode | None (ram, 0x6daf9c, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6daf58 | 137 |
| expr_275 | ExprNode | (unique, 0x100003b3, 4) (register, 0x5120, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6daf58 | 138 |
| expr_277 | ExprNode | (unique, 0x100003c7, 4) (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6daf5c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | call | 0x6daf60 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x6daf60 | 141 |
| expr_283 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x160, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6daf64 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6daf64 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6daf68 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6daf70 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6daf70 | 146 |
| expr_293 | ExprNode | None (ram, 0x6daf7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6daf74 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6daf78 | 148 |
| expr_297 | ExprNode | None (ram, 0x6daf88, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6daf7c | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6daf80 | 150 |
| expr_301 | ExprNode | None (ram, 0x6daf88, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6daf84 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6daf88 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6daf88 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_308 | StmtNode | assignment | 0x6daf8c | 154 |
| expr_309 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x6daf90 | 155 |
| expr_311 | ExprNode | None (ram, 0x6daf9c, 1), (register, 0x100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6daf90 | 156 |
| expr_313 | ExprNode | (unique, 0x100003b7, 4) (register, 0x5120, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6daf90 | 157 |
| expr_315 | ExprNode | (unique, 0x100003cb, 4) (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6daf98 | 158 |
| expr_317 | ExprNode | (unique, 0x100003bb, 4) (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6daf98 | 159 |
| expr_319 | ExprNode | (unique, 0x100003cf, 4) (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6daf9c | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6daf9c | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (unique, 0x100003ab, 4), (unique, 0x100003af, 4), (uniq... | — | — |
| stmt_324 | StmtNode | assignment | 0x6daf9c | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (uniq... | — | — |
| stmt_326 | StmtNode | assignment | 0x6daf9c | 163 |
| expr_327 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x6dafa0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6dafa4 | 165 |
| expr_331 | ExprNode | None (ram, 0x6daef4, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dafb0 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (const, 0xc1200000, 4), (register, 0x5100, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6dafb0 | 167 |
| expr_335 | ExprNode | None (ram, 0x6db12c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | store | 0x6dafb4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dafb4 | 169 |
| expr_339 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x1c2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dafb4 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6dafb8 | 171 |
| expr_343 | ExprNode | None (ram, 0x6db12c, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6dafbc | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dafbc | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6dafc0 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6dafc0 | 175 |
| expr_351 | ExprNode | None (ram, 0x6dafd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6dafc4 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dafc4 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dafc8 | 178 |
| expr_357 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dafc8 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x100003f7, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dafc8 | 180 |
| expr_361 | ExprNode | (unique, 0x100003f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dafcc | 181 |
| expr_363 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6dafd0 | 182 |
| expr_365 | ExprNode | None (ram, 0x6db02c, 1), (register, 0x105, 1) | — | — |
| stmt_366 | StmtNode | load | 0x6dafd4 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dafd4 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dafdc | 185 |
| expr_371 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003f8, 4), (const, 0x5, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6dafdc | 186 |
| expr_373 | ExprNode | None (ram, 0x6daff4, 1), (unique, 0x2400, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dafdc | 187 |
| expr_375 | ExprNode | (unique, 0x100003f8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dafe0 | 188 |
| expr_377 | ExprNode | (register, 0x40a0, 2) (const, 0x4, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dafe0 | 189 |
| expr_379 | ExprNode | (register, 0x40a0, 2) (const, 0x4, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dafe4 | 190 |
| expr_381 | ExprNode | (unique, 0x30900, 4) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dafe4 | 191 |
| expr_383 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dafe4 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6dafe4 | 193 |
| expr_387 | ExprNode | None (ram, 0x6daeac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | store | 0x6dafe8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dafe8 | 195 |
| expr_391 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x23d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dafe8 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dafec | 197 |
| expr_395 | ExprNode | (unique, 0x100003d9, 2) (register, 0x40a0, 2) | — | — |
| stmt_396 | StmtNode | call | 0x6daffc | 198 |
| expr_397 | ExprNode | (register, 0x4000, 1) (ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x6daffc | 199 |
| expr_399 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x244, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6db000 | 200 |
| expr_401 | ExprNode | None (ram, 0x6db064, 1), (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6db004 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6db004 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6db008 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x6db008 | 204 |
| expr_409 | ExprNode | None (ram, 0x6db01c, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | load | 0x6db00c | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6db00c | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6db010 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6db010 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6db014 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x6db018 | 210 |
| expr_421 | ExprNode | None (ram, 0x6db0dc, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6db01c | 211 |
| expr_423 | ExprNode | (unique, 0x30900, 4) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6db01c | 212 |
| expr_425 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6db01c | 213 |
| expr_427 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x6db01c | 214 |
| expr_429 | ExprNode | None (ram, 0x6db0b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_430 | StmtNode | store | 0x6db024 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6db024 | 216 |
| expr_433 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x267, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6db024 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x6db028 | 218 |
| expr_437 | ExprNode | None (ram, 0x6db0d4, 1) | — | — |
| stmt_438 | StmtNode | call | 0x6db034 | 219 |
| expr_439 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6db034 | 220 |
| expr_441 | ExprNode | (ram, 0x98cd58, 4) (ram, 0x98cd58, 4), (const, 0x29a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6db038 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dae34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dae34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 2 | 0x6dae38 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6dae38 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6dae38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x6dae3c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6dae3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6dae44 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xb, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xb, 4) | exact |
| 8 | 0x6dae44 | (register, 0x4040, 4) = int_zext((unique, 0x100003e5, 1)) | (register, 0x4040, 4) | (unique, 0x100003e5, 1) | inferred |
| 9 | 0x6dae44 | (unique, 0x100003e5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e5, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x6dae4c | (unique, 0x4f00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x4f00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x6dae54 | (unique, 0x5600, 1) = int_sless((const, 0x3, 8), (register, 0x4048, 8)) | (unique, 0x5600, 1) | (const, 0x3, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x6dae60 | if ((unique, 0x100000c3, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000c3, 1) | inferred |
| 13 | 0x6dae60 | (unique, 0x100000c3, 1) = bool_or((unique, 0x100000c4, 1), (unique, 0x100000c5, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000c4, 1), (unique, 0x100000c5, 1) | inferred |
| 14 | 0x6dae60 | (unique, 0x100000c4, 1) = bool_negate((unique, 0x4f00, 1)) | (unique, 0x100000c4, 1) | (unique, 0x4f00, 1) | inferred |
| 15 | 0x6dae60 | (unique, 0x100000c5, 1) = bool_negate((unique, 0x5600, 1)) | (unique, 0x100000c5, 1) | (unique, 0x5600, 1) | inferred |
| 16 | 0x6dae60 | (unique, 0x39c00, 2) = phi((unique, 0x100003d3, 2), (unique, 0x100003d5, 2)) | (unique, 0x39c00, 2) | (unique, 0x100003d3, 2), (unique, 0x100003d5, 2) | inferred |
| 17 | 0x6dae60 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 18 | 0x6dae60 | (unique, 0x39c00, 2) = copy((const, 0xffff, 2)) | (unique, 0x39c00, 2) | (const, 0xffff, 2) | inferred |
| 19 | 0x6dae60 | (unique, 0x100003d3, 2) = copy((unique, 0x39c00, 2)) | (unique, 0x100003d3, 2) | (unique, 0x39c00, 2) | inferred |
| 20 | 0x6dae60 | (unique, 0x100003d5, 2) = copy((register, 0x4050, 2)) | (unique, 0x100003d5, 2) | (register, 0x4050, 2) | inferred |
| 21 | 0x6dae6c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6dae6c | if ((unique, 0x2400, 1)) goto (ram, 0x6dae8c, 1) |  | (ram, 0x6dae8c, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x6dae7c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 24 | 0x6dae80 | (unique, 0x100003ee, 8) = (unique, 0x100003e6, 8) + (unique, 0x10000112, 8) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (unique, 0x10000112, 8) | exact |
| 25 | 0x6dae80 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 26 | 0x6dae80 | (unique, 0x10000112, 8) = (unique, 0x51700, 8) + (const, 0xe3c, 8) | (unique, 0x10000112, 8) | (unique, 0x51700, 8), (const, 0xe3c, 8) | exact |
| 27 | 0x6dae80 | (unique, 0x100003e6, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100000ea, 8) | inferred |
| 28 | 0x6dae80 | (register, 0x4050, 8) = cast((unique, 0x100003ee, 8)) | (register, 0x4050, 8) | (unique, 0x100003ee, 8) | inferred |
| 29 | 0x6dae84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 30 | 0x6dae84 | (register, 0x40b8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 4) | (unique, 0x4a500, 2) | inferred |
| 31 | 0x6dae88 | branch((ram, 0x6dae90, 1)) |  | (ram, 0x6dae90, 1) | inferred |
| 32 | 0x6dae8c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x6dae90 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 34 | 0x6dae94 | (unique, 0x24300, 1) = (unique, 0x4b100, 1) - (const, 0x5, 1) | (unique, 0x24300, 1) | (unique, 0x4b100, 1), (const, 0x5, 1) | exact |
| 35 | 0x6dae9c | (unique, 0x1d00, 1) = int_less((unique, 0x100003f6, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100003f6, 1), (const, 0x3, 1) | inferred |
| 36 | 0x6dae9c | if ((unique, 0x1d00, 1)) goto (ram, 0x6daea8, 1) |  | (ram, 0x6daea8, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x6dae9c | (unique, 0x100003f6, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100003f6, 1) | (unique, 0x24300, 1) | inferred |
| 38 | 0x6daea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6daea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fe, 8) | inferred |
| 40 | 0x6daea4 | (unique, 0x24900, 4) = int_and((register, 0x40b8, 4), (register, 0x4048, 4)) | (unique, 0x24900, 4) | (register, 0x40b8, 4), (register, 0x4048, 4) | inferred |
| 41 | 0x6daea4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x6daea8 | if ((unique, 0x100000ba, 1)) goto (ram, 0x6dafbc, 1) |  | (ram, 0x6dafbc, 1), (unique, 0x100000ba, 1) | inferred |
| 43 | 0x6daea8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x24900, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x24900, 4) | inferred |
| 44 | 0x6daea8 | (unique, 0x100000ba, 1) = bool_and((unique, 0x4f00, 1), (unique, 0x5600, 1)) | (unique, 0x100000ba, 1) | (unique, 0x4f00, 1), (unique, 0x5600, 1) | inferred |
| 45 | 0x6daeb4 | (register, 0x5120, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5120, 4) | (const, 0x447a0000, 4) | inferred |
| 46 | 0x6daebc | (register, 0x5100, 4) = copy((const, 0xc47a0000, 4)) | (register, 0x5100, 4) | (const, 0xc47a0000, 4) | inferred |
| 47 | 0x6daed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6daed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 49 | 0x6daee4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6daee8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6daee8 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6daee8 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6daee8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6daef4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x6daef4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x6daef4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 57 | 0x6daef4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 58 | 0x6daef4 | (ram, 0x98cd58, 4) = phi((unique, 0x1000033a, 4), (ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (unique, 0x1000033a, 4), (ram, 0x98cd58, 4) | inferred |
| 59 | 0x6daef4 | (unique, 0x10000152, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 60 | 0x6daef4 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6daef4 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x10, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000284, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6daef4 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (register, 0x40a8, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (register, 0x40a8, 8) | exact |
| 63 | 0x6daef4 | (unique, 0x10000411, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0x10000411, 8) | (unique, 0x100002ed, 8) | inferred |
| 64 | 0x6daef4 | (unique, 0xe300, 8) = cast((unique, 0x10000419, 8)) | (unique, 0xe300, 8) | (unique, 0x10000419, 8) | inferred |
| 65 | 0x6daef8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6daef8 | if ((unique, 0x31600, 1)) goto (ram, 0x6daf9c, 1) |  | (ram, 0x6daf9c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6daef8 | (unique, 0x100003ab, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003ab, 4) | (register, 0x5120, 4) | inferred |
| 68 | 0x6daef8 | (unique, 0x100003bf, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003bf, 4) | (register, 0x5100, 4) | inferred |
| 69 | 0x6daefc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6daefc | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0xdb, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0xdb, 4) | inferred |
| 71 | 0x6daf00 | if ((register, 0x4000, 1)) goto (ram, 0x6daf9c, 1) |  | (ram, 0x6daf9c, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x6daf00 | (unique, 0x100003af, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003af, 4) | (register, 0x5120, 4) | inferred |
| 73 | 0x6daf00 | (unique, 0x100003c3, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003c3, 4) | (register, 0x5100, 4) | inferred |
| 74 | 0x6daf04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x6daf04 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 76 | 0x6daf04 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6daf04 | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x10, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000294, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6daf04 | (unique, 0x10000429, 8) = (unique, 0x10000421, 8) + (register, 0x40a8, 8) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (register, 0x40a8, 8) | exact |
| 79 | 0x6daf04 | (unique, 0x10000421, 8) = cast((unique, 0x10000305, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000305, 8) | inferred |
| 80 | 0x6daf04 | (unique, 0xe300, 8) = cast((unique, 0x10000429, 8)) | (unique, 0xe300, 8) | (unique, 0x10000429, 8) | inferred |
| 81 | 0x6daf08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6daf08 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6daf08 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6daf08 | (unique, 0x10000315, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6daf08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6daf0c | (unique, 0x10000431, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000431, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 87 | 0x6daf0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6daf0c | (unique, 0xc200, 8) = cast((unique, 0x10000431, 8)) | (unique, 0xc200, 8) | (unique, 0x10000431, 8) | inferred |
| 89 | 0x6daf10 | (unique, 0x10000439, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000439, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 90 | 0x6daf10 | (unique, 0x23700, 8) = cast((unique, 0x10000439, 8)) | (unique, 0x23700, 8) | (unique, 0x10000439, 8) | inferred |
| 91 | 0x6daf14 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6daf18 | (unique, 0x10000441, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000441, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 93 | 0x6daf18 | (unique, 0x23700, 8) = cast((unique, 0x10000441, 8)) | (unique, 0x23700, 8) | (unique, 0x10000441, 8) | inferred |
| 94 | 0x6daf1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6daf1c | (unique, 0x3b500, 8) = phi((unique, 0x1000039b, 8), (unique, 0x100003a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039b, 8), (unique, 0x100003a3, 8) | inferred |
| 96 | 0x6daf1c | (unique, 0x1000039b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6daf1c | (unique, 0x100003a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a3, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6daf20 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 99 | 0x6daf24 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6daf28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6daf28 | (unique, 0x3b500, 8) = phi((unique, 0x1000038b, 8), (unique, 0x10000393, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000038b, 8), (unique, 0x10000393, 8) | inferred |
| 102 | 0x6daf28 | (unique, 0x1000038b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038b, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x6daf28 | (unique, 0x10000393, 8) = copy((unique, 0x10000449, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000449, 8) | inferred |
| 104 | 0x6daf28 | (unique, 0x10000449, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000449, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x6daf2c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 106 | 0x6daf2c | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6daf2c | (unique, 0x10000451, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000451, 8) | (unique, 0xcb00, 8) | inferred |
| 108 | 0x6daf30 | (unique, 0x10000353, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6daf30 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6daf30 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x4, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6daf30 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6daf30 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6daf30 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6daf30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 115 | 0x6daf30 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 116 | 0x6daf34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 117 | 0x6daf38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 118 | 0x6daf38 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6daf38 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6daf38 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6daf3c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000461, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000461, 4) | inferred |
| 122 | 0x6daf3c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000465, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000465, 4) | inferred |
| 123 | 0x6daf3c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 124 | 0x6daf3c | (register, 0x5024, 4) = subpiece((unique, 0x10000383, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000383, 8), (const, 0x0, 4) | inferred |
| 125 | 0x6daf3c | (unique, 0x10000383, 8) = int_right((unique, 0x10000459, 8), (const, 0x20, 4)) | (unique, 0x10000383, 8) | (unique, 0x10000459, 8), (const, 0x20, 4) | inferred |
| 126 | 0x6daf3c | (unique, 0x10000459, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000459, 8) | (register, 0x5020, 8) | inferred |
| 127 | 0x6daf3c | (unique, 0x10000461, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000461, 4) | (register, 0x5060, 4) | inferred |
| 128 | 0x6daf3c | (unique, 0x10000465, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000465, 4) | (register, 0x5064, 4) | inferred |
| 129 | 0x6daf40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x6daf44 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6daf44 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 132 | 0x6daf48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x6daf48 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x6daf50 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 135 | 0x6daf54 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 136 | 0x6daf58 | if ((register, 0x100, 1)) goto (ram, 0x6daf9c, 1) |  | (ram, 0x6daf9c, 1), (register, 0x100, 1) | inferred |
| 137 | 0x6daf58 | (unique, 0x100003b3, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003b3, 4) | (register, 0x5120, 4) | inferred |
| 138 | 0x6daf58 | (unique, 0x100003c7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003c7, 4) | (register, 0x5100, 4) | inferred |
| 139 | 0x6daf5c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x6daf60 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x6daf60 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x160, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x160, 4) | inferred |
| 142 | 0x6daf64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x6daf64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 144 | 0x6daf68 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x6daf70 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 146 | 0x6daf70 | if ((unique, 0x2b00, 1)) goto (ram, 0x6daf7c, 1) |  | (ram, 0x6daf7c, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x6daf74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | inferred |
| 148 | 0x6daf78 | branch((ram, 0x6daf88, 1)) |  | (ram, 0x6daf88, 1) | inferred |
| 149 | 0x6daf7c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 150 | 0x6daf80 | if ((register, 0x100, 1)) goto (ram, 0x6daf88, 1) |  | (ram, 0x6daf88, 1), (register, 0x100, 1) | inferred |
| 151 | 0x6daf84 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 152 | 0x6daf88 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x6daf88 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x6daf8c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 155 | 0x6daf90 | if ((register, 0x100, 1)) goto (ram, 0x6daf9c, 1) |  | (ram, 0x6daf9c, 1), (register, 0x100, 1) | inferred |
| 156 | 0x6daf90 | (unique, 0x100003b7, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003b7, 4) | (register, 0x5120, 4) | inferred |
| 157 | 0x6daf90 | (unique, 0x100003cb, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003cb, 4) | (register, 0x5100, 4) | inferred |
| 158 | 0x6daf98 | (unique, 0x100003bb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003bb, 4) | (register, 0x5020, 4) | inferred |
| 159 | 0x6daf98 | (unique, 0x100003cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003cf, 4) | (register, 0x5000, 4) | inferred |
| 160 | 0x6daf9c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 161 | 0x6daf9c | (register, 0x5120, 4) = phi((unique, 0x100003ab, 4), (unique, 0x100003af, 4), (unique, 0x100003b3, 4), (unique, 0x100003b7, 4), (unique, 0x100003bb, 4)) | (register, 0x5120, 4) | (unique, 0x100003ab, 4), (unique, 0x100003af, 4), (unique, 0x100003... | inferred |
| 162 | 0x6daf9c | (register, 0x5100, 4) = phi((unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003c7, 4), (unique, 0x100003cb, 4), (unique, 0x100003cf, 4)) | (register, 0x5100, 4) | (unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003... | inferred |
| 163 | 0x6daf9c | (ram, 0x98cd58, 4) = phi((ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0... | inferred |
| 164 | 0x6dafa0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 165 | 0x6dafa4 | if ((register, 0x108, 1)) goto (ram, 0x6daef4, 1) |  | (ram, 0x6daef4, 1), (register, 0x108, 1) | inferred |
| 166 | 0x6dafb0 | (unique, 0x2b00, 1) = float_less((const, 0xc1200000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0xc1200000, 4), (register, 0x5100, 4) | inferred |
| 167 | 0x6dafb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6db12c, 1) |  | (ram, 0x6db12c, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x6dafb4 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 169 | 0x6dafb4 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x1c2, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x1c2, 4) | inferred |
| 170 | 0x6dafb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 171 | 0x6dafb8 | branch((ram, 0x6db12c, 1)) |  | (ram, 0x6db12c, 1) | inferred |
| 172 | 0x6dafbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6dafbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 174 | 0x6dafc0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6dafc0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dafd4, 1) |  | (ram, 0x6dafd4, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x6dafc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x6dafc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 178 | 0x6dafc8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 179 | 0x6dafc8 | (register, 0x4040, 4) = int_zext((unique, 0x100003f7, 1)) | (register, 0x4040, 4) | (unique, 0x100003f7, 1) | inferred |
| 180 | 0x6dafc8 | (unique, 0x100003f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003f7, 1) | (unique, 0x4a100, 1) | inferred |
| 181 | 0x6dafcc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 182 | 0x6dafd0 | if ((register, 0x105, 1)) goto (ram, 0x6db02c, 1) |  | (ram, 0x6db02c, 1), (register, 0x105, 1) | inferred |
| 183 | 0x6dafd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6dafd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 185 | 0x6dafdc | (unique, 0x2400, 1) = int_sless((unique, 0x100003f8, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x100003f8, 4), (const, 0x5, 4) | inferred |
| 186 | 0x6dafdc | if ((unique, 0x2400, 1)) goto (ram, 0x6daff4, 1) |  | (ram, 0x6daff4, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x6dafdc | (unique, 0x100003f8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003f8, 4) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x6dafe0 | (register, 0x40a0, 2) = copy((const, 0x4, 2)) | (register, 0x40a0, 2) | (const, 0x4, 2) | inferred |
| 189 | 0x6dafe0 | (register, 0x40a0, 2) = copy((const, 0x4, 2)) | (register, 0x40a0, 2) | (const, 0x4, 2) | inferred |
| 190 | 0x6dafe4 | (unique, 0x30900, 4) = int_right((register, 0x40b8, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x40b8, 4), (const, 0x3, 4) | inferred |
| 191 | 0x6dafe4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 192 | 0x6dafe4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 193 | 0x6dafe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6daeac, 1) |  | (ram, 0x6daeac, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x6dafe8 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 195 | 0x6dafe8 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x23d, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x23d, 4) | inferred |
| 196 | 0x6dafe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 197 | 0x6dafec | (unique, 0x100003d9, 2) = copy((register, 0x40a0, 2)) | (unique, 0x100003d9, 2) | (register, 0x40a0, 2) | inferred |
| 198 | 0x6daffc | (register, 0x4000, 1) = (ram, 0x6dc954, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x6daffc | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x244, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x244, 4) | inferred |
| 200 | 0x6db000 | if ((register, 0x4000, 1)) goto (ram, 0x6db064, 1) |  | (ram, 0x6db064, 1), (register, 0x4000, 1) | inferred |
| 201 | 0x6db004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6db004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 203 | 0x6db008 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6db008 | if ((unique, 0x31600, 1)) goto (ram, 0x6db01c, 1) |  | (ram, 0x6db01c, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x6db00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x6db00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 207 | 0x6db010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x6db010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 209 | 0x6db014 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 210 | 0x6db018 | if ((register, 0x108, 1)) goto (ram, 0x6db0dc, 1) |  | (ram, 0x6db0dc, 1), (register, 0x108, 1) | inferred |
| 211 | 0x6db01c | (unique, 0x30900, 4) = int_right((register, 0x40b8, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 212 | 0x6db01c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 213 | 0x6db01c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x6db01c | if ((unique, 0x30c00, 1)) goto (ram, 0x6db0b4, 1) |  | (ram, 0x6db0b4, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x6db024 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 216 | 0x6db024 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x267, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x267, 4) | inferred |
| 217 | 0x6db024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 218 | 0x6db028 | branch((ram, 0x6db0d4, 1)) |  | (ram, 0x6db0d4, 1) | inferred |
| 219 | 0x6db034 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 220 | 0x6db034 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x29a, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x29a, 4) | inferred |
| 221 | 0x6db038 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 222 | 0x6db03c | (unique, 0x7e200, 4) = int_and((register, 0x40b8, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | inferred |
| 223 | 0x6db03c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 224 | 0x6db04c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 225 | 0x6db04c | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 226 | 0x6db04c | (unique, 0x3b200, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 227 | 0x6db050 | (register, 0x4000, 1) = (ram, 0x6dc954, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 228 | 0x6db050 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x2ac, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x2ac, 4) | inferred |
| 229 | 0x6db054 | if ((register, 0x4000, 1)) goto (ram, 0x6db074, 1) |  | (ram, 0x6db074, 1), (register, 0x4000, 1) | inferred |
| 230 | 0x6db058 | (register, 0x40a0, 2) = copy((const, 0xffff, 2)) | (register, 0x40a0, 2) | (const, 0xffff, 2) | inferred |
| 231 | 0x6db05c | (unique, 0x10000335, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000335, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6db05c | if ((unique, 0x10000335, 1)) goto (ram, 0x6db12c, 1) |  | (ram, 0x6db12c, 1), (unique, 0x10000335, 1) | inferred |
| 233 | 0x6db05c | (unique, 0x10000336, 2) = phi((unique, 0x100003d7, 2), (unique, 0x100003d9, 2), (unique, 0x100003db, 2), (unique, 0x100003dd, 2), (unique, 0x100003df, 2), (unique, 0x100003e1, 2), (unique, 0x100003e3, 2), (unique, 0x39c00, 2), (register, 0x40a0, 2)) | (unique, 0x10000336, 2) | (unique, 0x100003d7, 2), (unique, 0x100003d9, 2), (unique, 0x100003... | inferred |
| 234 | 0x6db05c | (unique, 0x1000033a, 4) = phi((ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)) | (unique, 0x1000033a, 4) | (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0... | inferred |
| 235 | 0x6db05c | (unique, 0x100003d7, 2) = copy((register, 0x40a0, 2)) | (unique, 0x100003d7, 2) | (register, 0x40a0, 2) | inferred |
| 236 | 0x6db064 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 237 | 0x6db068 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 238 | 0x6db068 | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x293, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x293, 4) | inferred |
| 239 | 0x6db068 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 240 | 0x6db06c | (unique, 0x100003df, 2) = copy((register, 0x40a0, 2)) | (unique, 0x100003df, 2) | (register, 0x40a0, 2) | inferred |
| 241 | 0x6db074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x6db074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 243 | 0x6db078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x6db078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 245 | 0x6db07c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 246 | 0x6db080 | if ((register, 0x108, 1)) goto (ram, 0x6db09c, 1) |  | (ram, 0x6db09c, 1), (register, 0x108, 1) | inferred |
| 247 | 0x6db088 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x6db088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 249 | 0x6db094 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 250 | 0x6db098 | (unique, 0x2200, 1) = int_sless((ram, 0x98cd58, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (ram, 0x98cd58, 4), (register, 0x4050, 4) | inferred |
| 251 | 0x6db098 | if ((unique, 0x2200, 1)) goto (ram, 0x6db0e4, 1) |  | (ram, 0x6db0e4, 1), (unique, 0x2200, 1) | inferred |
| 252 | 0x6db09c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x6db09c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 254 | 0x6db0a4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 255 | 0x6db0a8 | (unique, 0x3b00, 1) = int_sless((register, 0x4040, 4), (unique, 0x1000040d, 4)) | (unique, 0x3b00, 1) | (register, 0x4040, 4), (unique, 0x1000040d, 4) | inferred |
| 256 | 0x6db0a8 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 257 | 0x6db0a8 | (register, 0x4040, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 2) | (unique, 0x4ab00, 1) | inferred |
| 258 | 0x6db0a8 | (register, 0x4048, 2) = copy((const, 0xffff, 2)) | (register, 0x4048, 2) | (const, 0xffff, 2) | inferred |
| 259 | 0x6db0a8 | (unique, 0x3c500, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 260 | 0x6db0a8 | (unique, 0x100003db, 2) = copy((register, 0x4048, 2)) | (unique, 0x100003db, 2) | (register, 0x4048, 2) | inferred |
| 261 | 0x6db0a8 | (unique, 0x100003dd, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x100003dd, 2) | (unique, 0x3c500, 2) | inferred |
| 262 | 0x6db0a8 | (unique, 0x1000040d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000040d, 4) | (unique, 0x3b200, 4) | inferred |
| 263 | 0x6db0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x6db0b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 265 | 0x6db0b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6db0b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6db0d4, 1) |  | (ram, 0x6db0d4, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x6db0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x6db0bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 269 | 0x6db0c0 | (unique, 0x24300, 1) = int_and((unique, 0x100003fc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003fc, 1), (const, 0x7, 1) | inferred |
| 270 | 0x6db0c0 | (unique, 0x100003fc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003fc, 1) | (unique, 0x4a100, 1) | inferred |
| 271 | 0x6db0c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 272 | 0x6db0c8 | if ((register, 0x108, 1)) goto (ram, 0x6db0d4, 1) |  | (ram, 0x6db0d4, 1), (register, 0x108, 1) | inferred |
| 273 | 0x6db0cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x6db0cc | (unique, 0x1000023a, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 275 | 0x6db0cc | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x40, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x40, 8) | inferred |
| 276 | 0x6db0cc | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x7, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x7, 8) | exact |
| 277 | 0x6db0cc | (unique, 0x100003fd, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000242, 8) | inferred |
| 278 | 0x6db0cc | (unique, 0xbc00, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8) | inferred |
| 279 | 0x6db0d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bc, 1), (const, 0x0, 1) | inferred |
| 280 | 0x6db0d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6db020, 1) |  | (ram, 0x6db020, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x6db0d0 | (unique, 0x100000bb, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000bb, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 282 | 0x6db0d0 | (unique, 0x100000bc, 1) = int_and((unique, 0x100000bb, 1), (const, 0x1, 1)) | (unique, 0x100000bc, 1) | (unique, 0x100000bb, 1), (const, 0x1, 1) | inferred |
| 283 | 0x6db0d4 | (ram, 0x98cd58, 4) = phi((ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4), (ram, 0... | inferred |
| 284 | 0x6db0e8 | (unique, 0x74700, 1) = (unique, 0x4ab00, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | exact |
| 285 | 0x6db0ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 286 | 0x6db0ec | (ram, 0x98cd58, 4) = indirect((ram, 0x98cd58, 4), (const, 0x300, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4), (const, 0x300, 4) | inferred |
| 287 | 0x6db0ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 288 | 0x6db0f0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x6db0f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 290 | 0x6db0f4 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x6db0f8 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 292 | 0x6db0fc | (unique, 0x79a00, 4) = (unique, 0x7c200, 4) - (unique, 0x7c200, 4) | (unique, 0x79a00, 4) | (unique, 0x7c200, 4), (unique, 0x7c200, 4) | exact |
| 293 | 0x6db100 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | exact |
| 294 | 0x6db100 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 295 | 0x6db104 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 296 | 0x6db104 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 297 | 0x6db104 | if ((unique, 0x30c00, 1)) goto (ram, 0x6db118, 1) |  | (ram, 0x6db118, 1), (unique, 0x30c00, 1) | inferred |
| 298 | 0x6db108 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 299 | 0x6db110 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 300 | 0x6db110 | (unique, 0x79a00, 4) = (const, 0x2, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (const, 0x2, 4), (unique, 0x7f00, 4) | exact |
| 301 | 0x6db114 | branch((ram, 0x6db11c, 1)) |  | (ram, 0x6db11c, 1) | inferred |
| 302 | 0x6db118 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x6db11c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 304 | 0x6db11c | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 305 | 0x6db11c | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 306 | 0x6db124 | (unique, 0x3600, 1) = int_lessequal((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3600, 1) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 307 | 0x6db124 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 308 | 0x6db124 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 309 | 0x6db124 | (unique, 0x100003e1, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003e1, 2) | (unique, 0x3b200, 2) | inferred |
| 310 | 0x6db124 | (unique, 0x100003e3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003e3, 2) | (register, 0x4040, 2) | inferred |
| 311 | 0x6db12c | (ram, 0x98cd58, 4) = phi((unique, 0x1000033a, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (unique, 0x1000033a, 4), (ram, 0x98cd58, 4), (ram, 0x98cd58, 4) | inferred |
| 312 | 0x6db150 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 313 | 0x6db150 | (register, 0x4000, 2) = copy((unique, 0x10000336, 2)) | (register, 0x4000, 2) | (unique, 0x10000336, 2) | inferred |
| 314 | 0x6db150 | (ram, 0x98cd58, 4) = copy((ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4) | inferred |
| 315 | 0x6db150 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 316 | 0x6db150 | (ram, 0x98cd58, 4) = copy((ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4) | inferred |
| 317 | 0x6db150 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 318 | 0x6db150 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 319 | 0x6db150 | (ram, 0x98cd58, 4) = copy((ram, 0x98cd58, 4)) | (ram, 0x98cd58, 4) | (ram, 0x98cd58, 4) | inferred |
| 320 | 0x6db150 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x6dae0c\n0x6dae60"]
    BB1["Block 1\n0x6dae60\n0x6dae60"]
    BB2["Block 2\n0x6dae60\n0x6dae6c"]
    BB3["Block 3\n0x6dae8c\n0x6dae8c"]
    BB4["Block 4\n0x6dae70\n0x6dae88"]
    BB5["Block 5\n0x6dae90\n0x6dae9c"]
    BB6["Block 6\n0x6daea0\n0x6daea4"]
    BB7["Block 7\n0x6daea8\n0x6daea8"]
    BB8["Block 8\n0x6dafbc\n0x6dafc0"]
    BB9["Block 9\n0x6dafc4\n0x6dafd0"]
    BB10["Block 10\n0x6dafd4\n0x6dafdc"]
    BB11["Block 11\n0x6dafe0\n0x6dafe4"]
    BB12["Block 12\n0x6dafe8\n0x6dafec"]
    BB13["Block 13\n0x6daff4\n0x6db000"]
    BB14["Block 14\n0x6db004\n0x6db008"]
    BB15["Block 15\n0x6db00c\n0x6db018"]
    BB16["Block 16\n0x6db01c\n0x6db01c"]
    BB17["Block 17\n0x6db0b4\n0x6db0b8"]
    BB18["Block 18\n0x6db0bc\n0x6db0c8"]
    BB19["Block 19\n0x6db0cc\n0x6db0d0"]
    BB20["Block 20\n0x6db020\n0x6db028"]
    BB21["Block 21\n0x6db0d4\n0x6db150"]
    BB22["Block 22\n0x6db0dc\n0x6db150"]
    BB23["Block 23\n0x6db064\n0x6db06c"]
    BB24["Block 24\n0x6db02c\n0x6db04c"]
    BB25["Block 25\n0x6db04c\n0x6db04c"]
    BB26["Block 26\n0x6db04c\n0x6db054"]
    BB27["Block 27\n0x6db074\n0x6db080"]
    BB28["Block 28\n0x6db084\n0x6db098"]
    BB29["Block 29\n0x6db09c\n0x6db0a8"]
    BB30["Block 30\n0x6db0a8\n0x6db0a8"]
    BB31["Block 31\n0x6db0e4\n0x6db104"]
    BB32["Block 32\n0x6db118\n0x6db118"]
    BB33["Block 33\n0x6db108\n0x6db114"]
    BB34["Block 34\n0x6db11c\n0x6db124"]
    BB35["Block 35\n0x6db124\n0x6db124"]
    BB36["Block 36\n0x6db058\n0x6db05c"]
    BB37["Block 37\n0x6db05c\n0x6db05c"]
    BB38["Block 38\n0x6daeb0\n0x6daef0"]
    BB39["Block 39\n0x6daef4\n0x6daef8"]
    BB40["Block 40\n0x6daefc\n0x6daf00"]
    BB41["Block 41\n0x6daf04\n0x6daf1c"]
    BB42["Block 42\n0x6daf1c\n0x6daf1c"]
    BB43["Block 43\n0x6daf1c\n0x6daf28"]
    BB44["Block 44\n0x6daf28\n0x6daf28"]
    BB45["Block 45\n0x6daf28\n0x6daf58"]
    BB46["Block 46\n0x6daf5c\n0x6daf70"]
    BB47["Block 47\n0x6daf7c\n0x6daf80"]
    BB48["Block 48\n0x6daf84\n0x6daf84"]
    BB49["Block 49\n0x6daf74\n0x6daf78"]
    BB50["Block 50\n0x6daf88\n0x6daf90"]
    BB51["Block 51\n0x6daf94\n0x6daf98"]
    BB52["Block 52\n0x6daf9c\n0x6dafa4"]
    BB53["Block 53\n0x6dafa8\n0x6dafb0"]
    BB54["Block 54\n0x6dafb4\n0x6dafb8"]
    BB55["Block 55\n0x6db12c\n0x6db150"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB37
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB37
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB23 -->|"fallthrough"| BB37
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB55
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB52
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB52
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB39
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dae0c | 0x6dae60 | 0 | 2 |
| 1 | 0x6dae60 | 0x6dae60 | 1 | 1 |
| 2 | 0x6dae60 | 0x6dae6c | 2 | 2 |
| 3 | 0x6dae8c | 0x6dae8c | 1 | 1 |
| 4 | 0x6dae70 | 0x6dae88 | 1 | 1 |
| 5 | 0x6dae90 | 0x6dae9c | 2 | 2 |
| 6 | 0x6daea0 | 0x6daea4 | 1 | 1 |
| 7 | 0x6daea8 | 0x6daea8 | 2 | 2 |
| 8 | 0x6dafbc | 0x6dafc0 | 1 | 2 |
| 9 | 0x6dafc4 | 0x6dafd0 | 1 | 2 |
| 10 | 0x6dafd4 | 0x6dafdc | 2 | 2 |
| 11 | 0x6dafe0 | 0x6dafe4 | 1 | 2 |
| 12 | 0x6dafe8 | 0x6dafec | 1 | 1 |
| 13 | 0x6daff4 | 0x6db000 | 1 | 2 |
| 14 | 0x6db004 | 0x6db008 | 1 | 2 |
| 15 | 0x6db00c | 0x6db018 | 1 | 2 |
| 16 | 0x6db01c | 0x6db01c | 2 | 2 |
| 17 | 0x6db0b4 | 0x6db0b8 | 1 | 2 |
| 18 | 0x6db0bc | 0x6db0c8 | 1 | 2 |
| 19 | 0x6db0cc | 0x6db0d0 | 1 | 2 |
| 20 | 0x6db020 | 0x6db028 | 2 | 1 |
| 21 | 0x6db0d4 | 0x6db150 | 4 | 0 |
| 22 | 0x6db0dc | 0x6db150 | 1 | 0 |
| 23 | 0x6db064 | 0x6db06c | 1 | 1 |
| 24 | 0x6db02c | 0x6db04c | 1 | 2 |
| 25 | 0x6db04c | 0x6db04c | 1 | 1 |
| 26 | 0x6db04c | 0x6db054 | 2 | 2 |
| 27 | 0x6db074 | 0x6db080 | 1 | 2 |
| 28 | 0x6db084 | 0x6db098 | 1 | 2 |
| 29 | 0x6db09c | 0x6db0a8 | 2 | 2 |
| 30 | 0x6db0a8 | 0x6db0a8 | 1 | 1 |
| 31 | 0x6db0e4 | 0x6db104 | 1 | 2 |
| 32 | 0x6db118 | 0x6db118 | 1 | 1 |
| 33 | 0x6db108 | 0x6db114 | 1 | 1 |
| 34 | 0x6db11c | 0x6db124 | 2 | 2 |
| 35 | 0x6db124 | 0x6db124 | 1 | 1 |
| 36 | 0x6db058 | 0x6db05c | 1 | 1 |
| 37 | 0x6db05c | 0x6db05c | 9 | 2 |
| 38 | 0x6daeb0 | 0x6daef0 | 1 | 1 |
| 39 | 0x6daef4 | 0x6daef8 | 2 | 2 |
| 40 | 0x6daefc | 0x6daf00 | 1 | 2 |
| 41 | 0x6daf04 | 0x6daf1c | 1 | 2 |
| 42 | 0x6daf1c | 0x6daf1c | 1 | 1 |
| 43 | 0x6daf1c | 0x6daf28 | 2 | 2 |
| 44 | 0x6daf28 | 0x6daf28 | 1 | 1 |
| 45 | 0x6daf28 | 0x6daf58 | 2 | 2 |
| 46 | 0x6daf5c | 0x6daf70 | 1 | 2 |
| 47 | 0x6daf7c | 0x6daf80 | 1 | 2 |
| 48 | 0x6daf84 | 0x6daf84 | 1 | 1 |
| 49 | 0x6daf74 | 0x6daf78 | 1 | 1 |
| 50 | 0x6daf88 | 0x6daf90 | 3 | 2 |
| 51 | 0x6daf94 | 0x6daf98 | 1 | 1 |
| 52 | 0x6daf9c | 0x6dafa4 | 5 | 2 |
| 53 | 0x6dafa8 | 0x6dafb0 | 1 | 2 |
| 54 | 0x6dafb4 | 0x6dafb8 | 1 | 1 |
| 55 | 0x6db12c | 0x6db150 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x6dae0c\n0x6dae6f"]
    BB1["Block 1\n0x6dae70\n0x6dae8b"]
    BB2["Block 2\n0x6dae8c\n0x6dae8f"]
    BB3["Block 3\n0x6dae90\n0x6dae9f"]
    BB4["Block 4\n0x6daea0\n0x6daea7"]
    BB5["Block 5\n0x6daea8\n0x6daeab"]
    BB6["Block 6\n0x6daeac\n0x6daeaf"]
    BB7["Block 7\n0x6daeb0\n0x6daef3"]
    BB8["Block 8\n0x6daef4\n0x6daefb"]
    BB9["Block 9\n0x6daefc\n0x6daf03"]
    BB10["Block 10\n0x6daf04\n0x6daf5b"]
    BB11["Block 11\n0x6daf5c\n0x6daf73"]
    BB12["Block 12\n0x6daf74\n0x6daf7b"]
    BB13["Block 13\n0x6daf7c\n0x6daf83"]
    BB14["Block 14\n0x6daf84\n0x6daf87"]
    BB15["Block 15\n0x6daf88\n0x6daf93"]
    BB16["Block 16\n0x6daf94\n0x6daf9b"]
    BB17["Block 17\n0x6daf9c\n0x6dafa7"]
    BB18["Block 18\n0x6dafa8\n0x6dafb3"]
    BB19["Block 19\n0x6dafb4\n0x6dafbb"]
    BB20["Block 20\n0x6dafbc\n0x6dafc3"]
    BB21["Block 21\n0x6dafc4\n0x6dafd3"]
    BB22["Block 22\n0x6dafd4\n0x6dafdf"]
    BB23["Block 23\n0x6dafe0\n0x6dafe7"]
    BB24["Block 24\n0x6dafe8\n0x6dafef"]
    BB25["Block 25\n0x6daff0\n0x6daff3"]
    BB26["Block 26\n0x6daff4\n0x6db003"]
    BB27["Block 27\n0x6db004\n0x6db00b"]
    BB28["Block 28\n0x6db00c\n0x6db01b"]
    BB29["Block 29\n0x6db01c\n0x6db01f"]
    BB30["Block 30\n0x6db020\n0x6db02b"]
    BB31["Block 31\n0x6db02c\n0x6db057"]
    BB32["Block 32\n0x6db058\n0x6db05f"]
    BB33["Block 33\n0x6db060\n0x6db063"]
    BB34["Block 34\n0x6db064\n0x6db06f"]
    BB35["Block 35\n0x6db070\n0x6db073"]
    BB36["Block 36\n0x6db074\n0x6db083"]
    BB37["Block 37\n0x6db084\n0x6db09b"]
    BB38["Block 38\n0x6db09c\n0x6db0af"]
    BB39["Block 39\n0x6db0b0\n0x6db0b3"]
    BB40["Block 40\n0x6db0b4\n0x6db0bb"]
    BB41["Block 41\n0x6db0bc\n0x6db0cb"]
    BB42["Block 42\n0x6db0cc\n0x6db0d3"]
    BB43["Block 43\n0x6db0d4\n0x6db0db"]
    BB44["Block 44\n0x6db0dc\n0x6db0e3"]
    BB45["Block 45\n0x6db0e4\n0x6db107"]
    BB46["Block 46\n0x6db108\n0x6db117"]
    BB47["Block 47\n0x6db118\n0x6db11b"]
    BB48["Block 48\n0x6db11c\n0x6db12b"]
    BB49["Block 49\n0x6db12c\n0x6db153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB49
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB49
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB49
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB49
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB7
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB43
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB49
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB7
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB7
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB7
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB30
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB49
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB7
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dae0c | 0x6dae6f | 25 |
| 1 | 0x6dae70 | 0x6dae8b | 7 |
| 2 | 0x6dae8c | 0x6dae8f | 1 |
| 3 | 0x6dae90 | 0x6dae9f | 4 |
| 4 | 0x6daea0 | 0x6daea7 | 2 |
| 5 | 0x6daea8 | 0x6daeab | 1 |
| 6 | 0x6daeac | 0x6daeaf | 1 |
| 7 | 0x6daeb0 | 0x6daef3 | 17 |
| 8 | 0x6daef4 | 0x6daefb | 2 |
| 9 | 0x6daefc | 0x6daf03 | 2 |
| 10 | 0x6daf04 | 0x6daf5b | 22 |
| 11 | 0x6daf5c | 0x6daf73 | 6 |
| 12 | 0x6daf74 | 0x6daf7b | 2 |
| 13 | 0x6daf7c | 0x6daf83 | 2 |
| 14 | 0x6daf84 | 0x6daf87 | 1 |
| 15 | 0x6daf88 | 0x6daf93 | 3 |
| 16 | 0x6daf94 | 0x6daf9b | 2 |
| 17 | 0x6daf9c | 0x6dafa7 | 3 |
| 18 | 0x6dafa8 | 0x6dafb3 | 3 |
| 19 | 0x6dafb4 | 0x6dafbb | 2 |
| 20 | 0x6dafbc | 0x6dafc3 | 2 |
| 21 | 0x6dafc4 | 0x6dafd3 | 4 |
| 22 | 0x6dafd4 | 0x6dafdf | 3 |
| 23 | 0x6dafe0 | 0x6dafe7 | 2 |
| 24 | 0x6dafe8 | 0x6dafef | 2 |
| 25 | 0x6daff0 | 0x6daff3 | 1 |
| 26 | 0x6daff4 | 0x6db003 | 4 |
| 27 | 0x6db004 | 0x6db00b | 2 |
| 28 | 0x6db00c | 0x6db01b | 4 |
| 29 | 0x6db01c | 0x6db01f | 1 |
| 30 | 0x6db020 | 0x6db02b | 3 |
| 31 | 0x6db02c | 0x6db057 | 11 |
| 32 | 0x6db058 | 0x6db05f | 2 |
| 33 | 0x6db060 | 0x6db063 | 1 |
| 34 | 0x6db064 | 0x6db06f | 3 |
| 35 | 0x6db070 | 0x6db073 | 1 |
| 36 | 0x6db074 | 0x6db083 | 4 |
| 37 | 0x6db084 | 0x6db09b | 6 |
| 38 | 0x6db09c | 0x6db0af | 5 |
| 39 | 0x6db0b0 | 0x6db0b3 | 1 |
| 40 | 0x6db0b4 | 0x6db0bb | 2 |
| 41 | 0x6db0bc | 0x6db0cb | 4 |
| 42 | 0x6db0cc | 0x6db0d3 | 2 |
| 43 | 0x6db0d4 | 0x6db0db | 2 |
| 44 | 0x6db0dc | 0x6db0e3 | 2 |
| 45 | 0x6db0e4 | 0x6db107 | 9 |
| 46 | 0x6db108 | 0x6db117 | 4 |
| 47 | 0x6db118 | 0x6db11b | 1 |
| 48 | 0x6db11c | 0x6db12b | 4 |
| 49 | 0x6db12c | 0x6db153 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 16 | 21 |
| 15 | 22 |
| 13 | 23 |
| 9 | 24 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 26 | 36 |
| 37 | 38 |
| 39 | 40 |
| 40 | 41 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 46 | 50 |
| 50 | 51 |
| 52 | 53 |
| 53 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dc954, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x6dc954, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseAttackPlayer["ChooseAttackPlayer"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ChooseAttackPlayer
    IsAlive_callee["IsAlive"]
    ChooseAttackPlayer -->|"call"| IsAlive_callee
    atan2f_callee["atan2f"]
    ChooseAttackPlayer -->|"call"| atan2f_callee
    FindTargetOnGround_callee["FindTargetOnGround"]
    ChooseAttackPlayer -->|"call"| FindTargetOnGround_callee
    SetMoveState_callee["SetMoveState"]
    ChooseAttackPlayer -->|"call"| SetMoveState_callee
    FindTargetOnGround_callee["FindTargetOnGround"]
    ChooseAttackPlayer -->|"call"| FindTargetOnGround_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6daefc` | No | Yes | IsAlive |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6daf60` | No | Yes | atan2f |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` | `0x6daffc` | No | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6db034` | No | Yes | SetMoveState |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` | `0x6db050` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec70` | — | — | INDIRECTION | No | Yes |
| `0x8eaab8` | — | — | DATA | No | Yes |
| `0x6da598` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da5d8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
