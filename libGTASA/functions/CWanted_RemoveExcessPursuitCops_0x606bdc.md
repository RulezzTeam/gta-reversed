# Function: `RemoveExcessPursuitCops`

> **Qualified Name:** `CWanted::RemoveExcessPursuitCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606bdc` |
| **Signature** | `void RemoveExcessPursuitCops(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x606bdc` .. `0x606de3` |

## Function Metadata

**Comment:**

Wanted.cpp:1229
DWARF DIE: ac0bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveExcessPursuitCops(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606bdc
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RemoveExcessPursuitCops(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWanted * | CWanted
 * TYPE: long | long
 * TYPE: CCopPed * | CCopPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1229
   DWARF DIE: ac0bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveExcessPursuitCops(CWanted * this) */

void __thiscall CWanted::RemoveExcessPursuitCops(CWanted *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPed *this_00;
  CPlayerPed *pCVar4;
  byte bVar5;
  CCopPed *pCVar6;
  long lVar7;
  CCopPed **ppCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  long lVar11;
  CCopPed *pCVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  
  if (this->m_nMaxCopsInPursuit < this->m_nCopsInPursuit) {
    do {
      pCVar12 = (CCopPed *)0x0;
      lVar11 = 0x57;
      fVar18 = 1.0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CCopPed * pCopToBeDisplaced@[???]
                       Begin: inline CCopPed * ComputePursuitCopToDisplace(CCopPed * pCopPed,
                       CCopPed * * ppCopsInPursuit)
                       Unresolved local var: CCopPed * pFurthestCop@[???]
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: int i@[???] */
        this_00 = *(CPed **)((long)this->CrimesBeingQd + lVar11 * 8 + -0x38);
        if (this_00 != (CPed *)0x0) {
          bVar3 = CPed::IsAlive(this_00);
          if (!bVar3) {
            pCVar12 = *(CCopPed **)((long)this->CrimesBeingQd + lVar11 * 8 + -0x38);
            break;
          }
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float f2@[???] */
          pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          pCVar6 = *(CCopPed **)((long)this->CrimesBeingQd + lVar11 * 8 + -0x38);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar9->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          pCVar2 = &(pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar14 = (float)uVar15 - (float)uVar17;
          fVar16 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar17 >> 0x20);
          fVar13 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + fVar16 * fVar16;
          if (fVar18 < fVar13) {
            pCVar12 = pCVar6;
            fVar18 = fVar13;
          }
        }
        lVar7 = lVar11 + -0x57;
        lVar11 = lVar11 + 1;
      } while (lVar7 < 9);
                    /* Begin: inline void RemovePursuitCop(CCopPed * pCopPed, CCopPed * *
                       ppCopsInPursuit, uint8 * nCopsInPursuit)
                       Begin: lexical_block_0_1_0
                       Unresolved local var: CCopPed * p@[???] */
      ppCVar8 = this->m_pCopsInPursuit;
      if ((((((this->m_pCopsInPursuit[0] == pCVar12) ||
             (ppCVar8 = this->m_pCopsInPursuit + 1, this->m_pCopsInPursuit[1] == pCVar12)) ||
            (ppCVar8 = this->m_pCopsInPursuit + 2, this->m_pCopsInPursuit[2] == pCVar12)) ||
           ((ppCVar8 = this->m_pCopsInPursuit + 3, this->m_pCopsInPursuit[3] == pCVar12 ||
            (ppCVar8 = this->m_pCopsInPursuit + 4, this->m_pCopsInPursuit[4] == pCVar12)))) ||
          ((ppCVar8 = this->m_pCopsInPursuit + 5, this->m_pCopsInPursuit[5] == pCVar12 ||
           ((ppCVar8 = this->m_pCopsInPursuit + 6, this->m_pCopsInPursuit[6] == pCVar12 ||
            (ppCVar8 = this->m_pCopsInPursuit + 7, this->m_pCopsInPursuit[7] == pCVar12)))))) ||
         ((ppCVar8 = this->m_pCopsInPursuit + 8, this->m_pCopsInPursuit[8] == pCVar12 ||
          (ppCVar8 = this->m_pCopsInPursuit + 9, this->m_pCopsInPursuit[9] == pCVar12)))) {
        *ppCVar8 = (CCopPed *)0x0;
        bVar5 = this->m_nCopsInPursuit - 1;
        this->m_nCopsInPursuit = bVar5;
      }
      else {
        bVar5 = this->m_nCopsInPursuit;
      }
    } while (this->m_nMaxCopsInPursuit < bVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x606c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x606c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x606c10` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 5 | `0x606c10` | **CBRANCH** | `` | `(ram, 0x606dc0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x606c14` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x606c14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x606c1c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x606c1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x606c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x606c24` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x606c24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x606c28` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x606c28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x606c2c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x606c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000104, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x606c30` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x606c30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000114, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x606c34` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x606c34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000124, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x606c38` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x606c38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000134, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x606c40` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x606c40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000144, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x606c44` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 26 | `0x606c4c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x606c50` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x57, 8)` | Direct copy/assignment of a value |
| 28 | `0x606c54` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 29 | `0x606c58` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 30 | `0x606c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x606c58` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x606c58` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x606c58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000044c, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x606c58` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 35 | `0x606c58` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x606c58` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (unique, 0x10000154, 8)` | Integer addition |
| 37 | `0x606c58` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 38 | `0x606c58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 39 | `0x606c5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x606c5c` | **CBRANCH** | `` | `(ram, 0x606cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x606c5c` | **COPY** | `(unique, 0x10000434, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 42 | `0x606c5c` | **COPY** | `(unique, 0x10000450, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 43 | `0x606c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x606c64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 45 | `0x606c64` | **CBRANCH** | `` | `(ram, 0x606ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x606c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x606c70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x606c70` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x606c70` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x606c70` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x606c70` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x606c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x606c74` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 54 | `0x606c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x606c74` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 56 | `0x606c74` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x606c74` | **INT_ADD** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (unique, 0x1000017c, 8)` | Integer addition |
| 58 | `0x606c74` | **CAST** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 59 | `0x606c74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 60 | `0x606c78` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x606c78` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x606c78` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x606c78` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x606c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x606c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x606c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x606c84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x606c84` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x606c84` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x606c84` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x606c84` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x606c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x606c88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x606c88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d4, 8), (unique, 0x100003dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x606c88` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x606c88` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000048c, 8)` | Direct copy/assignment of a value |
| 77 | `0x606c88` | **CAST** | `(unique, 0x1000048c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x606c8c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x606c8c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x606c8c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x606c8c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x606c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x606c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 84 | `0x606c90` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x606c90` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x606c90` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x606c94` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 88 | `0x606c94` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x606c94` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x606c94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x606c94` | **CAST** | `(unique, 0x10000494, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x606c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x606c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x606ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x606ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c4, 8), (unique, 0x100003cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x606ca0` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x606ca0` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000049c, 8)` | Direct copy/assignment of a value |
| 98 | `0x606ca0` | **CAST** | `(unique, 0x1000049c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x606ca4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 100 | `0x606ca4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x606ca4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x606ca4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x606ca4` | **CAST** | `(unique, 0x100004a4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x606ca8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 105 | `0x606ca8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x606ca8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x606ca8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x606cac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 109 | `0x606cac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 110 | `0x606cac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x606cac` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x606cac` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x606cac` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x606cac` | **INT_RIGHT** | `(unique, 0x100003b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x606cac` | **INT_RIGHT** | `(unique, 0x100003bc, 8)` | `(unique, 0x100004b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x606cac` | **CAST** | `(unique, 0x100004ac, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 117 | `0x606cac` | **CAST** | `(unique, 0x100004b4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 118 | `0x606cb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 119 | `0x606cb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x606cb4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 121 | `0x606cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x606cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x606cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 124 | `0x606cc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 125 | `0x606cc8` | **CBRANCH** | `` | `(ram, 0x606cd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x606cc8` | **COPY** | `(unique, 0x1000043c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 127 | `0x606cc8` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 128 | `0x606cd0` | **COPY** | `(unique, 0x10000444, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 129 | `0x606cd0` | **COPY** | `(unique, 0x10000458, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 130 | `0x606cd4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffa9, 8)` | Integer addition |
| 131 | `0x606cd4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000434, 8), (unique, 0x1000043c, 8), (unique, 0x10000444...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x606cd4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4), (unique, 0x10000458...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x606cd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x606ce0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Signed integer less-than (<) |
| 135 | `0x606ce0` | **CBRANCH** | `` | `(ram, 0x606c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x606ce8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 137 | `0x606ce8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x606ce8` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 139 | `0x606ce8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x606ce8` | **INT_ADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8), (unique, 0x10000204, 8)` | Integer addition |
| 141 | `0x606ce8` | **CAST** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 142 | `0x606ce8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 143 | `0x606cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x606cec` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x606cf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 146 | `0x606cf8` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x606cf8` | **COPY** | `(unique, 0x100003e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x606cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 149 | `0x606d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 150 | `0x606d08` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x606d08` | **COPY** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x606d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 153 | `0x606d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 154 | `0x606d18` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x606d18` | **COPY** | `(unique, 0x100003f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x606d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 157 | `0x606d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 158 | `0x606d28` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x606d28` | **COPY** | `(unique, 0x100003fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 160 | `0x606d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 161 | `0x606d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 162 | `0x606d38` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x606d38` | **COPY** | `(unique, 0x10000404, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x606d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 165 | `0x606d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 166 | `0x606d48` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x606d48` | **COPY** | `(unique, 0x1000040c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 168 | `0x606d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 169 | `0x606d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 170 | `0x606d58` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x606d58` | **COPY** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x606d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x606d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 174 | `0x606d6c` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x606d6c` | **COPY** | `(unique, 0x1000041c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 176 | `0x606d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 177 | `0x606d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 178 | `0x606d80` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x606d80` | **COPY** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x606d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 181 | `0x606d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer equality comparison (==) |
| 182 | `0x606d94` | **CBRANCH** | `` | `(ram, 0x606da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x606d94` | **COPY** | `(unique, 0x1000042c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 184 | `0x606d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x606d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x606d9c` | **BRANCH** | `` | `(ram, 0x606db0, 1)` | Unconditional jump to target address |
| 187 | `0x606da0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x606da0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x606da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x606da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x606da8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 192 | `0x606dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 193 | `0x606dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x606db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x606db0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x606db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x606dbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Unsigned integer less-than (<) |
| 198 | `0x606dbc` | **CBRANCH** | `` | `(ram, 0x606c4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x606de0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (unique, 0x1000044c, 4) | ? | — | 1088 | 1373 | 285 |
| fVar18 | (unique, 0x10000450, 4) | ? | — | 1089 | 1374 | 285 |
| fVar18 | (unique, 0x10000454, 4) | ? | — | 1089 | 1375 | 286 |
| fVar18 | (unique, 0x10000458, 4) | ? | — | 1089 | 1376 | 287 |
| fVar18 | (register, 0x5120, 4) | ? | — | 297 | 1375 | 1078 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1088 | 1089 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 257 | 267 | 10 |
| uVar15 | (register, 0x5020, 8) | ? | — | 221 | 1387 | 1166 |
| fVar16 | (register, 0x5024, 4) | ? | — | 258 | 268 | 10 |
| uVar17 | (register, 0x5060, 8) | ? | — | 247 | 1388 | 1141 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 202 | 1296 | 1094 |
| this | (register, 0x4000, 8) | ? | — | 1257 | 1306 | 49 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 307 | 864 | 557 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 155 | 864 | 709 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 149 | 864 | 715 |
| pCVar12 | (unique, 0x10000434, 8) | ? | — | 868 | 1370 | 502 |
| pCVar12 | (unique, 0x1000043c, 8) | ? | — | 868 | 1371 | 503 |
| pCVar12 | (unique, 0x10000444, 8) | ? | — | 868 | 1372 | 504 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 872 | 1371 | 499 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 148 | 872 | 724 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 330 | 869 | 539 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 551 | 869 | 318 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 868 | 872 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 262 | 272 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 279 | 1376 | 1097 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 176 | 1372 | 1196 |
| lVar7 | (register, 0x4040, 8) | ? | — | 303 | 321 | 18 |
| ppCVar8 | (unique, 0x100003e4, 8) | ? | — | 815 | 1360 | 545 |
| ppCVar8 | (unique, 0x100003ec, 8) | ? | — | 815 | 1361 | 546 |
| ppCVar8 | (unique, 0x100003f4, 8) | ? | — | 815 | 1362 | 547 |
| ppCVar8 | (unique, 0x100003fc, 8) | ? | — | 815 | 1363 | 548 |
| ppCVar8 | (unique, 0x10000404, 8) | ? | — | 815 | 1364 | 549 |
| ppCVar8 | (unique, 0x1000040c, 8) | ? | — | 815 | 1365 | 550 |
| ppCVar8 | (unique, 0x10000414, 8) | ? | — | 815 | 1366 | 551 |
| ppCVar8 | (unique, 0x1000041c, 8) | ? | — | 815 | 1367 | 552 |
| ppCVar8 | (unique, 0x10000424, 8) | ? | — | 815 | 1368 | 553 |
| ppCVar8 | (unique, 0x1000042c, 8) | ? | — | 815 | 1369 | 554 |
| ppCVar8 | (register, 0x4040, 8) | ? | — | 538 | 815 | 277 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 171 | 1288 | 1117 |
| bVar3 | (register, 0x4000, 1) | ? | — | 161 | 164 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 157 | 161 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 169 | 1286 | 1117 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 461 | 1252 | 791 |
| bVar5 | (unique, 0x78c00, 1) | ? | — | 546 | 1255 | 709 |
| bVar5 | (register, 0x4040, 1) | ? | — | 479 | 1252 | 773 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 684 | 1294 | 610 |
| pCVar1 | (unique, 0x100003d4, 8) | ? | — | 684 | 1358 | 674 |
| pCVar1 | (unique, 0x100003dc, 8) | ? | — | 684 | 1359 | 675 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 682 | 1299 | 617 |
| pCVar2 | (unique, 0x100003c4, 8) | ? | — | 682 | 1356 | 674 |
| pCVar2 | (unique, 0x100003cc, 8) | ? | — | 682 | 1357 | 675 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x5120, 4) | 0x606c58 | COPY@0x606c5c, FLOAT_LESS@0x606cc8, COPY@0x606cc8 |
| fVar18 | (register, 0x5120, 4) | 0x606cd4 | MULTIEQUAL@0x606c58 |
| lVar11 | (register, 0x40d8, 8) | 0x606c58 | INT_MULT@0x606c58, INT_MULT@0x606ce8, INT_MULT@0x606c74, INT_ADD@0x606cd4, INT_ADD@0x60... |
| pCVar12 | (register, 0x40e0, 8) | 0x606c58 | COPY@0x606c5c, COPY@0x606cc8 |
| pCVar12 | (register, 0x40e0, 8) | 0x606cec | INT_EQUAL@0x606cf0, INT_EQUAL@0x606d00, INT_EQUAL@0x606d10, INT_EQUAL@0x606d20, INT_EQU... |
| pCVar12 | (register, 0x40e0, 8) | 0x606cd4 | MULTIEQUAL@0x606c58, MULTIEQUAL@0x606cec |
| ppCVar8 | (register, 0x4040, 8) | 0x606da0 | STORE@0x606da0 |
| bVar5 | (register, 0x4040, 1) | 0x606db0 | INT_LESS@0x606dbc |
| pCVar1 | (unique, 0x3b500, 8) | 0x606c88 | PTRSUB@0x606c90, PTRSUB@0x606c94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x606ca0 | PTRSUB@0x606ca4, PTRSUB@0x606ca8 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 151

## Decompiler AST

Nodes: 428 | Edges: 427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606bdc | — |
| block_1 | BlockNode | B1 | 0x606c14 | — |
| block_2 | BlockNode | B2 | 0x606c4c | — |
| block_3 | BlockNode | B3 | 0x606c58 | — |
| block_4 | BlockNode | B4 | 0x606c60 | — |
| block_5 | BlockNode | B5 | 0x606ce8 | — |
| block_6 | BlockNode | B6 | 0x606c68 | — |
| block_7 | BlockNode | B7 | 0x606c88 | — |
| block_8 | BlockNode | B8 | 0x606c88 | — |
| block_9 | BlockNode | B9 | 0x606ca0 | — |
| block_10 | BlockNode | B10 | 0x606ca0 | — |
| block_11 | BlockNode | B11 | 0x606ccc | — |
| block_12 | BlockNode | B12 | 0x606cd4 | — |
| block_13 | BlockNode | B13 | 0x606cec | — |
| block_14 | BlockNode | B14 | 0x606cfc | — |
| block_15 | BlockNode | B15 | 0x606d0c | — |
| block_16 | BlockNode | B16 | 0x606d1c | — |
| block_17 | BlockNode | B17 | 0x606d2c | — |
| block_18 | BlockNode | B18 | 0x606d3c | — |
| block_19 | BlockNode | B19 | 0x606d4c | — |
| block_20 | BlockNode | B20 | 0x606d5c | — |
| block_21 | BlockNode | B21 | 0x606d70 | — |
| block_22 | BlockNode | B22 | 0x606d84 | — |
| block_23 | BlockNode | B23 | 0x606da0 | — |
| block_24 | BlockNode | B24 | 0x606d98 | — |
| block_25 | BlockNode | B25 | 0x606db0 | — |
| block_26 | BlockNode | B26 | 0x606dc0 | — |
| stmt_0 | StmtNode | load | 0x606c04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606c04 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x606c08 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x606c08 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x606c10 | 4 |
| expr_9 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x606c10 | 5 |
| expr_11 | ExprNode | None (ram, 0x606dc0, 1), (unique, 0x2000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x606c14 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606c14 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x606c1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x606c1c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cc, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606c20 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x606c24 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606c24 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x606c28 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x606c28 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x606c2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x606c2c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000104, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x606c30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606c30 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000114, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x606c34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x606c34 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000124, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606c38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606c38 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000134, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x606c40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x606c40 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000144, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606c44 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x606c4c | 26 |
| expr_53 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x606c50 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (const, 0x57, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x606c54 | 28 |
| expr_57 | ExprNode | (unique, 0x1000044c, 4) (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x606c58 | 29 |
| expr_59 | ExprNode | (unique, 0xda00, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x606c58 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x606c58 | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606c58 | 32 |
| expr_65 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x606c58 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (unique, 0x1000044c, 4), (register, 0x5120, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x606c58 | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606c58 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x606c58 | 36 |
| expr_73 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000045c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x606c58 | 37 |
| expr_75 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x606c58 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000464, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x606c5c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x606c5c | 40 |
| expr_81 | ExprNode | None (ram, 0x606cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x606c5c | 41 |
| expr_83 | ExprNode | (unique, 0x10000434, 8) (register, 0x40e0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606c5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000450, 4) (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | call | 0x606c60 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x606c64 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x606c64 | 45 |
| expr_91 | ExprNode | None (ram, 0x606ce8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | call | 0x606c6c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | load | 0x606c70 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x606c70 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x606c70 | 49 |
| expr_99 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x606c70 | 50 |
| expr_101 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x606c70 | 51 |
| expr_103 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x606c70 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000354, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x606c74 | 53 |
| expr_107 | ExprNode | (unique, 0xda00, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x606c74 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x606c74 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x606c74 | 56 |
| expr_113 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x606c74 | 57 |
| expr_115 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x606c74 | 58 |
| expr_117 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000184, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x606c74 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000484, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x606c78 | 60 |
| expr_121 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x606c78 | 61 |
| expr_123 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x606c78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x606c78 | 63 |
| expr_127 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x606c78 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000364, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x606c7c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x606c80 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x606c84 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x606c84 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x606c84 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x606c84 | 70 |
| expr_141 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x606c84 | 71 |
| expr_143 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x606c84 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000374, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x606c88 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x606c88 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d4, 8), (unique, 0x100003dc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x606c88 | 75 |
| expr_151 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x606c88 | 76 |
| expr_153 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x1000048c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x606c88 | 77 |
| expr_155 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x606c8c | 78 |
| expr_157 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x606c8c | 79 |
| expr_159 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x606c8c | 80 |
| expr_161 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x606c8c | 81 |
| expr_163 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x606c8c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x606c90 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x606c90 | 84 |
| expr_169 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x606c90 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x606c90 | 86 |
| expr_173 | ExprNode | (unique, 0x10000334, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x606c94 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x606c94 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x606c94 | 89 |
| expr_179 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x606c94 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002cc, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x606c94 | 91 |
| expr_183 | ExprNode | (unique, 0x10000494, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x606c98 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x606c9c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x606ca0 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x606ca0 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c4, 8), (unique, 0x100003cc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x606ca0 | 96 |
| expr_193 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x606ca0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000049c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x606ca0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | load | 0x606ca4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100004a4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x606ca4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x606ca4 | 101 |
| expr_203 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x606ca4 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x606ca4 | 103 |
| expr_207 | ExprNode | (unique, 0x100004a4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x606ca8 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x606ca8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x606ca8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x606ca8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x606cac | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x606cac | 109 |
| expr_219 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x606cac | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x606cac | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x606cac | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x606cac | 113 |
| expr_227 | ExprNode | (register, 0x5064, 4) (unique, 0x100003bc, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x606cac | 114 |
| expr_229 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100004ac, 8), (const, 0x20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x606cac | 115 |
| expr_231 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100004b4, 8), (const, 0x20, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x606cac | 116 |
| expr_233 | ExprNode | (unique, 0x100004ac, 8) (register, 0x5020, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x606cac | 117 |
| expr_235 | ExprNode | (unique, 0x100004b4, 8) (register, 0x5060, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x606cb0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x606cb4 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x606cb4 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x606cb8 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x606cb8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x606cc0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x606cc8 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x606cc8 | 125 |
| expr_251 | ExprNode | None (ram, 0x606cd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x606cc8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000043c, 8) (register, 0x40e0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x606cc8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000454, 4) (register, 0x5120, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x606cd0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000444, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x606cd0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000458, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x606cd4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffa9, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x606cd4 | 131 |
| expr_263 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000434, 8), (unique, 0x1000043c, 8), (uniq... | — | — |
| stmt_264 | StmtNode | assignment | 0x606cd4 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (unique, 0x10000450, 4), (unique, 0x10000454, 4), (uniq... | — | — |
| stmt_266 | StmtNode | assignment | 0x606cd8 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x606ce0 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x606ce0 | 135 |
| expr_271 | ExprNode | None (ram, 0x606c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x606ce8 | 136 |
| expr_273 | ExprNode | (unique, 0xda00, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x606ce8 | 137 |
| expr_275 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x606ce8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000204, 8) (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x606ce8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x606ce8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8), (unique, 0x10000204, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x606ce8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x606ce8 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000474, 8) | — | — |
| stmt_286 | StmtNode | load | 0x606cec | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x606cec | 144 |
| expr_289 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x606cf0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x606cf8 | 146 |
| expr_293 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x606cf8 | 147 |
| expr_295 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x606cfc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x606d00 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x606d08 | 150 |
| expr_301 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x606d08 | 151 |
| expr_303 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x606d0c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x606d10 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x606d18 | 154 |
| expr_309 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x606d18 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x606d1c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x606d20 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x606d28 | 158 |
| expr_317 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x606d28 | 159 |
| expr_319 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | load | 0x606d2c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x606d30 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x606d38 | 162 |
| expr_325 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x606d38 | 163 |
| expr_327 | ExprNode | (unique, 0x10000404, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | load | 0x606d3c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x606d40 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x606d48 | 166 |
| expr_333 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x606d48 | 167 |
| expr_335 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | load | 0x606d4c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x606d50 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x606d58 | 170 |
| expr_341 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x606d58 | 171 |
| expr_343 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | load | 0x606d60 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x606d64 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x606d6c | 174 |
| expr_349 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x606d6c | 175 |
| expr_351 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | load | 0x606d74 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x606d78 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x606d80 | 178 |
| expr_357 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x606d80 | 179 |
| expr_359 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | load | 0x606d88 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x606d8c | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x606d94 | 182 |
| expr_365 | ExprNode | None (ram, 0x606da0, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x606d94 | 183 |
| expr_367 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | load | 0x606d98 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x606d98 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x606d9c | 186 |
| expr_373 | ExprNode | None (ram, 0x606db0, 1) | — | — |
| stmt_374 | StmtNode | store | 0x606da0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x606da0 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (uniq... | — | — |
| stmt_378 | StmtNode | load | 0x606da4 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x606da4 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x606da8 | 191 |
| expr_383 | ExprNode | (unique, 0x78c00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | store | 0x606dac | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x606dac | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | load | 0x606db0 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x606db0 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x78c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x606db0 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x606dbc | 197 |
| expr_395 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x606dbc | 198 |
| expr_397 | ExprNode | None (ram, 0x606c4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_398 | StmtNode | return | 0x606de0 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x606c04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x606c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x606c08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 4 | 0x606c10 | (unique, 0x2000, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 5 | 0x606c10 | if ((unique, 0x2000, 1)) goto (ram, 0x606dc0, 1) |  | (ram, 0x606dc0, 1), (unique, 0x2000, 1) | inferred |
| 6 | 0x606c14 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 7 | 0x606c14 | (unique, 0x23700, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x606c1c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 9 | 0x606c1c | (unique, 0x23700, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x606c20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 11 | 0x606c24 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 12 | 0x606c24 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x606c28 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 14 | 0x606c28 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x606c2c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 16 | 0x606c2c | (unique, 0x23700, 8) = ptradd((unique, 0x10000104, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000104, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x606c30 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 18 | 0x606c30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000114, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000114, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 19 | 0x606c34 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 20 | 0x606c34 | (unique, 0x23700, 8) = ptradd((unique, 0x10000124, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000124, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x606c38 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 22 | 0x606c38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000134, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000134, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 23 | 0x606c40 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 24 | 0x606c40 | (unique, 0x23700, 8) = ptradd((unique, 0x10000144, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000144, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 25 | 0x606c44 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 26 | 0x606c4c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x606c50 | (register, 0x40d8, 8) = copy((const, 0x57, 8)) | (register, 0x40d8, 8) | (const, 0x57, 8) | inferred |
| 28 | 0x606c54 | (unique, 0x1000044c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000044c, 4) | (register, 0x5100, 4) | inferred |
| 29 | 0x606c58 | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x606c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x606c58 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x606c58 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 33 | 0x606c58 | (register, 0x5120, 4) = phi((unique, 0x1000044c, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x1000044c, 4), (register, 0x5120, 4) | inferred |
| 34 | 0x606c58 | (unique, 0x10000154, 8) = (unique, 0xda00, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000154, 8) | (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 35 | 0x606c58 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x606c58 | (unique, 0x10000464, 8) = (unique, 0x1000045c, 8) + (unique, 0x10000154, 8) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (unique, 0x10000154, 8) | exact |
| 37 | 0x606c58 | (unique, 0x1000045c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000015c, 8) | inferred |
| 38 | 0x606c58 | (unique, 0xe300, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xe300, 8) | (unique, 0x10000464, 8) | inferred |
| 39 | 0x606c5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x606c5c | if ((unique, 0x31600, 1)) goto (ram, 0x606cd4, 1) |  | (ram, 0x606cd4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x606c5c | (unique, 0x10000434, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000434, 8) | (register, 0x40e0, 8) | inferred |
| 42 | 0x606c5c | (unique, 0x10000450, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000450, 4) | (register, 0x5120, 4) | inferred |
| 43 | 0x606c60 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x606c64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 45 | 0x606c64 | if ((unique, 0x30c00, 1)) goto (ram, 0x606ce8, 1) |  | (ram, 0x606ce8, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x606c6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x606c70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x606c70 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x606c70 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x606c70 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 51 | 0x606c70 | (unique, 0x10000354, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 52 | 0x606c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8), (const, 0x18, 8) | inferred |
| 53 | 0x606c74 | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x606c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x606c74 | (unique, 0x1000017c, 8) = (unique, 0xda00, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x1000017c, 8) | (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 56 | 0x606c74 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x606c74 | (unique, 0x10000484, 8) = (unique, 0x1000047c, 8) + (unique, 0x1000017c, 8) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (unique, 0x1000017c, 8) | exact |
| 58 | 0x606c74 | (unique, 0x1000047c, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000184, 8) | inferred |
| 59 | 0x606c74 | (unique, 0xe300, 8) = cast((unique, 0x10000484, 8)) | (unique, 0xe300, 8) | (unique, 0x10000484, 8) | inferred |
| 60 | 0x606c78 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x606c78 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 62 | 0x606c78 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 63 | 0x606c78 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 64 | 0x606c78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 65 | 0x606c7c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 66 | 0x606c80 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x606c84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x606c84 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x606c84 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 70 | 0x606c84 | (unique, 0x10000314, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x606c84 | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 72 | 0x606c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | inferred |
| 73 | 0x606c88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x606c88 | (unique, 0x3b500, 8) = phi((unique, 0x100003d4, 8), (unique, 0x100003dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d4, 8), (unique, 0x100003dc, 8) | inferred |
| 75 | 0x606c88 | (unique, 0x100003d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d4, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x606c88 | (unique, 0x100003dc, 8) = copy((unique, 0x1000048c, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000048c, 8) | inferred |
| 77 | 0x606c88 | (unique, 0x1000048c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048c, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x606c8c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x606c8c | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 80 | 0x606c8c | (unique, 0x10000324, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x606c8c | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 82 | 0x606c8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 83 | 0x606c90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 84 | 0x606c90 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x606c90 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 86 | 0x606c90 | (unique, 0x10000334, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 87 | 0x606c94 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 88 | 0x606c94 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x606c94 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x606c94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cc, 8), (const, 0x4, 8) | inferred |
| 91 | 0x606c94 | (unique, 0x10000494, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000494, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x606c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 93 | 0x606c9c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 94 | 0x606ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x606ca0 | (unique, 0x3b500, 8) = phi((unique, 0x100003c4, 8), (unique, 0x100003cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c4, 8), (unique, 0x100003cc, 8) | inferred |
| 96 | 0x606ca0 | (unique, 0x100003c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c4, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x606ca0 | (unique, 0x100003cc, 8) = copy((unique, 0x1000049c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000049c, 8) | inferred |
| 98 | 0x606ca0 | (unique, 0x1000049c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049c, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x606ca4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 100 | 0x606ca4 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x606ca4 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 102 | 0x606ca4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 103 | 0x606ca4 | (unique, 0x100004a4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004a4, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x606ca8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 105 | 0x606ca8 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x606ca8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 107 | 0x606ca8 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 108 | 0x606cac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x606cac | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 110 | 0x606cac | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 111 | 0x606cac | (register, 0x5024, 4) = subpiece((unique, 0x100003b4, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100003b4, 8), (const, 0x0, 4) | inferred |
| 112 | 0x606cac | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 113 | 0x606cac | (register, 0x5064, 4) = subpiece((unique, 0x100003bc, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003bc, 8), (const, 0x0, 4) | inferred |
| 114 | 0x606cac | (unique, 0x100003b4, 8) = int_right((unique, 0x100004ac, 8), (const, 0x20, 4)) | (unique, 0x100003b4, 8) | (unique, 0x100004ac, 8), (const, 0x20, 4) | inferred |
| 115 | 0x606cac | (unique, 0x100003bc, 8) = int_right((unique, 0x100004b4, 8), (const, 0x20, 4)) | (unique, 0x100003bc, 8) | (unique, 0x100004b4, 8), (const, 0x20, 4) | inferred |
| 116 | 0x606cac | (unique, 0x100004ac, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004ac, 8) | (register, 0x5020, 8) | inferred |
| 117 | 0x606cac | (unique, 0x100004b4, 8) = cast((register, 0x5060, 8)) | (unique, 0x100004b4, 8) | (register, 0x5060, 8) | inferred |
| 118 | 0x606cb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x606cb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x606cb4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x606cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x606cb8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x606cc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 124 | 0x606cc8 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x606cc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x606cd4, 1) |  | (ram, 0x606cd4, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x606cc8 | (unique, 0x1000043c, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000043c, 8) | (register, 0x40e0, 8) | inferred |
| 127 | 0x606cc8 | (unique, 0x10000454, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000454, 4) | (register, 0x5120, 4) | inferred |
| 128 | 0x606cd0 | (unique, 0x10000444, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000444, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x606cd0 | (unique, 0x10000458, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000458, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x606cd4 | (register, 0x4040, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffa9, 8) | (register, 0x4040, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffa9, 8) | exact |
| 131 | 0x606cd4 | (register, 0x40e0, 8) = phi((unique, 0x10000434, 8), (unique, 0x1000043c, 8), (unique, 0x10000444, 8)) | (register, 0x40e0, 8) | (unique, 0x10000434, 8), (unique, 0x1000043c, 8), (unique, 0x100004... | inferred |
| 132 | 0x606cd4 | (register, 0x5120, 4) = phi((unique, 0x10000450, 4), (unique, 0x10000454, 4), (unique, 0x10000458, 4)) | (register, 0x5120, 4) | (unique, 0x10000450, 4), (unique, 0x10000454, 4), (unique, 0x100004... | inferred |
| 133 | 0x606cd8 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 134 | 0x606ce0 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 135 | 0x606ce0 | if ((unique, 0x2400, 1)) goto (ram, 0x606c58, 1) |  | (ram, 0x606c58, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x606ce8 | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x606ce8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x606ce8 | (unique, 0x10000204, 8) = (unique, 0xda00, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000204, 8) | (unique, 0xda00, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 139 | 0x606ce8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 140 | 0x606ce8 | (unique, 0x10000474, 8) = (unique, 0x1000046c, 8) + (unique, 0x10000204, 8) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8), (unique, 0x10000204, 8) | exact |
| 141 | 0x606ce8 | (unique, 0x1000046c, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000020c, 8) | inferred |
| 142 | 0x606ce8 | (unique, 0xe300, 8) = cast((unique, 0x10000474, 8)) | (unique, 0xe300, 8) | (unique, 0x10000474, 8) | inferred |
| 143 | 0x606cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x606cec | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 145 | 0x606cf0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 146 | 0x606cf8 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 147 | 0x606cf8 | (unique, 0x100003e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e4, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x606cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 149 | 0x606d00 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 150 | 0x606d08 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x606d08 | (unique, 0x100003ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x606d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 153 | 0x606d10 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 154 | 0x606d18 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 155 | 0x606d18 | (unique, 0x100003f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f4, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x606d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 157 | 0x606d20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 158 | 0x606d28 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 159 | 0x606d28 | (unique, 0x100003fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fc, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x606d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 161 | 0x606d30 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 162 | 0x606d38 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 163 | 0x606d38 | (unique, 0x10000404, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000404, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x606d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 165 | 0x606d40 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 166 | 0x606d48 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x606d48 | (unique, 0x1000040c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040c, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x606d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 169 | 0x606d50 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 170 | 0x606d58 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 171 | 0x606d58 | (unique, 0x10000414, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x606d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x606d64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 174 | 0x606d6c | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 175 | 0x606d6c | (unique, 0x1000041c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041c, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x606d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 177 | 0x606d78 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 178 | 0x606d80 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 179 | 0x606d80 | (unique, 0x10000424, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x606d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 181 | 0x606d8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 182 | 0x606d94 | if ((register, 0x108, 1)) goto (ram, 0x606da0, 1) |  | (ram, 0x606da0, 1), (register, 0x108, 1) | inferred |
| 183 | 0x606d94 | (unique, 0x1000042c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042c, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x606d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x606d98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x606d9c | branch((ram, 0x606db0, 1)) |  | (ram, 0x606db0, 1) | inferred |
| 187 | 0x606da0 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 188 | 0x606da0 | (register, 0x4040, 8) = phi((unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003f4, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8), (unique, 0x1000040c, 8), (unique, 0x10000414, 8), (unique, 0x1000041c, 8), (unique, 0x10000424, 8), (unique, 0x1000042c, 8)) | (register, 0x4040, 8) | (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003... | inferred |
| 189 | 0x606da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x606da4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x606da8 | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 192 | 0x606dac | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 193 | 0x606dac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 194 | 0x606db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x606db0 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x78c00, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x78c00, 1) | inferred |
| 196 | 0x606db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 197 | 0x606dbc | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (register, 0x4040, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 198 | 0x606dbc | if ((unique, 0x1d00, 1)) goto (ram, 0x606c4c, 1) |  | (ram, 0x606c4c, 1), (unique, 0x1d00, 1) | inferred |
| 199 | 0x606de0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x606bdc\n0x606c10"]
    BB1["Block 1\n0x606c14\n0x606c48"]
    BB2["Block 2\n0x606c4c\n0x606c54"]
    BB3["Block 3\n0x606c58\n0x606c5c"]
    BB4["Block 4\n0x606c60\n0x606c64"]
    BB5["Block 5\n0x606ce8\n0x606ce8"]
    BB6["Block 6\n0x606c68\n0x606c88"]
    BB7["Block 7\n0x606c88\n0x606c88"]
    BB8["Block 8\n0x606c88\n0x606ca0"]
    BB9["Block 9\n0x606ca0\n0x606ca0"]
    BB10["Block 10\n0x606ca0\n0x606cc8"]
    BB11["Block 11\n0x606ccc\n0x606cd0"]
    BB12["Block 12\n0x606cd4\n0x606ce0"]
    BB13["Block 13\n0x606cec\n0x606cf8"]
    BB14["Block 14\n0x606cfc\n0x606d08"]
    BB15["Block 15\n0x606d0c\n0x606d18"]
    BB16["Block 16\n0x606d1c\n0x606d28"]
    BB17["Block 17\n0x606d2c\n0x606d38"]
    BB18["Block 18\n0x606d3c\n0x606d48"]
    BB19["Block 19\n0x606d4c\n0x606d58"]
    BB20["Block 20\n0x606d5c\n0x606d6c"]
    BB21["Block 21\n0x606d70\n0x606d80"]
    BB22["Block 22\n0x606d84\n0x606d94"]
    BB23["Block 23\n0x606da0\n0x606dac"]
    BB24["Block 24\n0x606d98\n0x606d9c"]
    BB25["Block 25\n0x606db0\n0x606dbc"]
    BB26["Block 26\n0x606dc0\n0x606de0"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606bdc | 0x606c10 | 0 | 2 |
| 1 | 0x606c14 | 0x606c48 | 1 | 1 |
| 2 | 0x606c4c | 0x606c54 | 2 | 1 |
| 3 | 0x606c58 | 0x606c5c | 2 | 2 |
| 4 | 0x606c60 | 0x606c64 | 1 | 2 |
| 5 | 0x606ce8 | 0x606ce8 | 1 | 1 |
| 6 | 0x606c68 | 0x606c88 | 1 | 2 |
| 7 | 0x606c88 | 0x606c88 | 1 | 1 |
| 8 | 0x606c88 | 0x606ca0 | 2 | 2 |
| 9 | 0x606ca0 | 0x606ca0 | 1 | 1 |
| 10 | 0x606ca0 | 0x606cc8 | 2 | 2 |
| 11 | 0x606ccc | 0x606cd0 | 1 | 1 |
| 12 | 0x606cd4 | 0x606ce0 | 3 | 2 |
| 13 | 0x606cec | 0x606cf8 | 2 | 2 |
| 14 | 0x606cfc | 0x606d08 | 1 | 2 |
| 15 | 0x606d0c | 0x606d18 | 1 | 2 |
| 16 | 0x606d1c | 0x606d28 | 1 | 2 |
| 17 | 0x606d2c | 0x606d38 | 1 | 2 |
| 18 | 0x606d3c | 0x606d48 | 1 | 2 |
| 19 | 0x606d4c | 0x606d58 | 1 | 2 |
| 20 | 0x606d5c | 0x606d6c | 1 | 2 |
| 21 | 0x606d70 | 0x606d80 | 1 | 2 |
| 22 | 0x606d84 | 0x606d94 | 1 | 2 |
| 23 | 0x606da0 | 0x606dac | 10 | 1 |
| 24 | 0x606d98 | 0x606d9c | 1 | 1 |
| 25 | 0x606db0 | 0x606dbc | 2 | 2 |
| 26 | 0x606dc0 | 0x606de0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x606bdc\n0x606c13"]
    BB1["Block 1\n0x606c14\n0x606c4b"]
    BB2["Block 2\n0x606c4c\n0x606c57"]
    BB3["Block 3\n0x606c58\n0x606c5f"]
    BB4["Block 4\n0x606c60\n0x606c67"]
    BB5["Block 5\n0x606c68\n0x606ccb"]
    BB6["Block 6\n0x606ccc\n0x606cd3"]
    BB7["Block 7\n0x606cd4\n0x606ce3"]
    BB8["Block 8\n0x606ce4\n0x606ce7"]
    BB9["Block 9\n0x606ce8\n0x606ceb"]
    BB10["Block 10\n0x606cec\n0x606cfb"]
    BB11["Block 11\n0x606cfc\n0x606d0b"]
    BB12["Block 12\n0x606d0c\n0x606d1b"]
    BB13["Block 13\n0x606d1c\n0x606d2b"]
    BB14["Block 14\n0x606d2c\n0x606d3b"]
    BB15["Block 15\n0x606d3c\n0x606d4b"]
    BB16["Block 16\n0x606d4c\n0x606d5b"]
    BB17["Block 17\n0x606d5c\n0x606d6f"]
    BB18["Block 18\n0x606d70\n0x606d83"]
    BB19["Block 19\n0x606d84\n0x606d97"]
    BB20["Block 20\n0x606d98\n0x606d9f"]
    BB21["Block 21\n0x606da0\n0x606daf"]
    BB22["Block 22\n0x606db0\n0x606dbf"]
    BB23["Block 23\n0x606dc0\n0x606de3"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606bdc | 0x606c13 | 14 |
| 1 | 0x606c14 | 0x606c4b | 14 |
| 2 | 0x606c4c | 0x606c57 | 3 |
| 3 | 0x606c58 | 0x606c5f | 2 |
| 4 | 0x606c60 | 0x606c67 | 2 |
| 5 | 0x606c68 | 0x606ccb | 25 |
| 6 | 0x606ccc | 0x606cd3 | 2 |
| 7 | 0x606cd4 | 0x606ce3 | 4 |
| 8 | 0x606ce4 | 0x606ce7 | 1 |
| 9 | 0x606ce8 | 0x606ceb | 1 |
| 10 | 0x606cec | 0x606cfb | 4 |
| 11 | 0x606cfc | 0x606d0b | 4 |
| 12 | 0x606d0c | 0x606d1b | 4 |
| 13 | 0x606d1c | 0x606d2b | 4 |
| 14 | 0x606d2c | 0x606d3b | 4 |
| 15 | 0x606d3c | 0x606d4b | 4 |
| 16 | 0x606d4c | 0x606d5b | 4 |
| 17 | 0x606d5c | 0x606d6f | 5 |
| 18 | 0x606d70 | 0x606d83 | 5 |
| 19 | 0x606d84 | 0x606d97 | 5 |
| 20 | 0x606d98 | 0x606d9f | 2 |
| 21 | 0x606da0 | 0x606daf | 4 |
| 22 | 0x606db0 | 0x606dbf | 4 |
| 23 | 0x606dc0 | 0x606de3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 13 | 23 |
| 22 | 24 |
| 13 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveExcessPursuitCops["RemoveExcessPursuitCops"]
    RemoveExcessPursuitCops_caller["RemoveExcessPursuitCops"]
    RemoveExcessPursuitCops_caller --> RemoveExcessPursuitCops
    IsAlive_callee["IsAlive"]
    RemoveExcessPursuitCops -->|"call"| IsAlive_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveExcessPursuitCops -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveExcessPursuitCops` | `CWanted` | `0x32f460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x606c60` | No | Yes | IsAlive |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x606c6c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ae0` | — | — | DATA | No | Yes |
| `0x32f46c` | CWanted::RemoveExcessPursuitCops | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b88` | — | — | INDIRECTION | No | Yes |
| `0x8d4ef8` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

