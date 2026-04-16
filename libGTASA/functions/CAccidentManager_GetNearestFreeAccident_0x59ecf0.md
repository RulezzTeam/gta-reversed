# Function: `GetNearestFreeAccident`

> **Qualified Name:** `CAccidentManager::GetNearestFreeAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ecf0` |
| **Signature** | `CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector * vPos, bool bCorpseMustHaveHead)` |
| **Return Type** | `CAccident *` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x59ecf0` .. `0x59edb7` |

## Function Metadata

**Comment:**

accident.cpp:119
DWARF DIE: 94b197
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector * vPos, bool bCorpseMustHaveHead)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ecf0
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector * vPos, bool bCorpseMustHaveHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CAccident * | CAccident
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:119
   DWARF DIE: 94b197
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector *
   vPos, bool bCorpseMustHaveHead) */

CAccident * __thiscall
CAccidentManager::GetNearestFreeAccident
          (CAccidentManager *this,CVector *vPos,bool bCorpseMustHaveHead)

{
  CSimpleTransform *pCVar1;
  CAccident *pCVar2;
  bool bVar3;
  CAccident *pCVar4;
  long lVar5;
  ulong uVar6;
  bool *pbVar7;
  CPed *pCVar8;
  CMatrix *pCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  
  uVar10 = (vPos->super_RwV3d).y;
  uVar11 = (vPos->super_RwV3d).z;
  fVar12 = 3.4028235e+38;
  lVar5 = 0;
                    /* Begin: inline CAccident *
                       GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos,
                       CAccident * exclude, bool bCorpseMustHaveHead)
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fMinDistSquared@[???]
                       Unresolved local var: CAccident * pNearestAccident@[???] */
  pCVar4 = (CAccident *)0x0;
  do {
    uVar6 = (ulong)(int)lVar5;
    pbVar7 = &this->m_accidents[0].m_bHealed + ((lVar5 << 0x20) >> 0x1c);
    lVar5 = uVar6 - 1;
    while( true ) {
                    /* Begin: inline bool IsFree(CAccident * this) */
      pCVar8 = ((CAccident *)(pbVar7 + -9))->m_pInjuredPed;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float fDistSquared@[???] */
      if ((((pCVar8 != (CPed *)0x0) && (pbVar7[-1] == false)) && (*pbVar7 == false)) &&
         ((((pCVar8->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0 &&
          ((!bCorpseMustHaveHead || (-1 < (char)(pCVar8->m_nPedFlags).field_0x1)))))) break;
      lVar5 = lVar5 + 1;
      uVar6 = (ulong)((int)uVar6 + 1);
      pbVar7 = pbVar7 + 0x10;
      if (0xe < lVar5) {
        return pCVar4;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar14 = (float)uVar10 - (float)uVar15;
    fVar16 = (float)uVar11 - (float)((ulong)uVar15 >> 0x20);
    fVar13 = (vPos->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + fVar16 * fVar16;
    bVar3 = fVar12 <= fVar13;
    fVar12 = (float)NEON_fminnm(fVar13,fVar12);
    pCVar2 = (CAccident *)(pbVar7 + -9);
    if (bVar3) {
      pCVar2 = pCVar4;
    }
    lVar5 = lVar5 + 2;
    pCVar4 = pCVar2;
  } while ((int)uVar6 < 0xf);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ecf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 1 | `0x59ecf4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59ecf4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59ecf8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59ecf8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59ecf8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59ecf8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59ecf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 8 | `0x59ecf8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 9 | `0x59ecfc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x59ed04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x59ed08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x59ed0c` | **COPY** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x59ed10` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Left bit shift |
| 14 | `0x59ed10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001f5, 8), (unique, 0x100001fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x59ed10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x59ed10` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x59ed14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x59ed14` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x59ed18` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 20 | `0x59ed18` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59ed18` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000065, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59ed18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000009d, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x59ed1c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 24 | `0x59ed20` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x59ed20` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 26 | `0x59ed20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x59ed20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59ed20` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x59ed20` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59ed20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 31 | `0x59ed24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x59ed24` | **CBRANCH** | `` | `(ram, 0x59ed4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x59ed24` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x59ed28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x59ed28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x59ed2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x59ed2c` | **CBRANCH** | `` | `(ram, 0x59ed4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x59ed30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 39 | `0x59ed34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x59ed34` | **CBRANCH** | `` | `(ram, 0x59ed4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x59ed38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x59ed38` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59ed38` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000b5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59ed38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59ed3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x59ed3c` | **CBRANCH** | `` | `(ram, 0x59ed4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x59ed3c` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x59ed40` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 49 | `0x59ed40` | **CBRANCH** | `` | `(ram, 0x59ed64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x59ed44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x59ed44` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4060, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59ed44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59ed48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000020d, 1)` | Signed integer less-than (<) |
| 54 | `0x59ed48` | **CBRANCH** | `` | `(ram, 0x59ed64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x59ed48` | **CAST** | `(unique, 0x1000020d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 56 | `0x59ed4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x59ed50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x59ed50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x59ed58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x59ed5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 61 | `0x59ed5c` | **CBRANCH** | `` | `(ram, 0x59ed20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x59ed64` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x59ed64` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59ed64` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59ed64` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x59ed64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59ed68` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59ed68` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59ed68` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x59ed68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x59ed6c` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x59ed6c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 73 | `0x59ed70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59ed74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x59ed78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x59ed78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e5, 8), (unique, 0x100001ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x59ed78` | **COPY** | `(unique, 0x100001e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x59ed78` | **COPY** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000216, 8)` | Direct copy/assignment of a value |
| 79 | `0x59ed78` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x59ed7c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 81 | `0x59ed7c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59ed7c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x59ed7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x59ed7c` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 85 | `0x59ed80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 86 | `0x59ed80` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x59ed80` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x59ed80` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59ed84` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x1000022e, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 90 | `0x59ed84` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x10000232, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 91 | `0x59ed84` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x59ed84` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100001cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x59ed84` | **INT_RIGHT** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000226, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x59ed84` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 95 | `0x59ed84` | **CAST** | `(unique, 0x1000022e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 96 | `0x59ed84` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 97 | `0x59ed88` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 98 | `0x59ed8c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 99 | `0x59ed8c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 100 | `0x59ed90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 101 | `0x59ed90` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x59ed98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 103 | `0x59ed9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 104 | `0x59eda0` | **CALLOTHER** | `(unique, 0x10000236, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x59eda0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| 106 | `0x59eda4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x59eda4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d5, 8), (unique, 0x100001dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x59eda4` | **COPY** | `(unique, 0x100001d5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 109 | `0x59eda4` | **COPY** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x59edac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 111 | `0x59edb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 112 | `0x59edb0` | **CBRANCH** | `` | `(ram, 0x59ed10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x59edb0` | **COPY** | `(unique, 0x100001fd, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 114 | `0x59edb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x59edb4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 116 | `0x59edb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x59edb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5084, 4) | ? | — | 153 | 163 | 10 |
| bCorpseMustHaveHead | (register, 0x4010, 1) | ? | — | 63 | 63 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 444 | 493 | 49 |
| bVar3 | (register, 0x100, 1) | ? | — | 194 | 425 | 231 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 291 | 504 | 213 |
| pCVar2 | (unique, 0x100001d5, 8) | ? | — | 291 | 499 | 208 |
| pCVar2 | (unique, 0x100001dd, 8) | ? | — | 291 | 500 | 209 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 294 | 469 | 175 |
| pCVar1 | (unique, 0x100001e5, 8) | ? | — | 294 | 501 | 207 |
| pCVar1 | (unique, 0x100001ed, 8) | ? | — | 294 | 502 | 208 |
| this | (register, 0x4000, 8) | ? | — | 448 | 448 | 0 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 101 | 358 | 257 |
| pbVar7 | (unique, 0x24100, 8) | ? | — | 358 | 456 | 98 |
| pbVar7 | (register, 0x4058, 8) | ? | — | 39 | 358 | 319 |
| uVar6 | (register, 0x4048, 8) | ? | — | 352 | 429 | 77 |
| uVar6 | (register, 0x4048, 8) | ? | — | 29 | 352 | 323 |
| uVar6 | (register, 0x4048, 8) | ? | — | 87 | 352 | 265 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 210 | 350 | 140 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 77 | 353 | 276 |
| lVar5 | (register, 0x4048, 8) | ? | — | 28 | 350 | 322 |
| lVar5 | (register, 0x4048, 8) | ? | — | 20 | 350 | 330 |
| lVar5 | (register, 0x4050, 8) | ? | — | 77 | 353 | 276 |
| lVar5 | (register, 0x4050, 8) | ? | — | 38 | 353 | 315 |
| pCVar4 | (unique, 0x100001f5, 8) | ? | — | 339 | 503 | 164 |
| pCVar4 | (unique, 0x100001fd, 8) | ? | — | 339 | 504 | 165 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 339 | 500 | 161 |
| uVar11 | (register, 0x5024, 4) | ? | — | 497 | 512 | 15 |
| uVar10 | (register, 0x5020, 4) | ? | — | 496 | 511 | 15 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 111 | 466 | 355 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 40 | 464 | 424 |
| uVar15 | (register, 0x5080, 8) | ? | — | 142 | 510 | 368 |
| fVar14 | (register, 0x5080, 4) | ? | — | 152 | 162 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 157 | 167 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 174 | 425 | 251 |
| fVar12 | (register, 0x5040, 4) | ? | — | 191 | 425 | 234 |
| fVar12 | (register, 0x5040, 4) | ? | — | 13 | 375 | 362 |
| fVar12 | (register, 0x5040, 4) | ? | — | 375 | 513 | 138 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCorpseMustHaveHead | bool | 1 |
| vPos | CVector * | 1 |
| this | CAccidentManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAccidentManager * | (register, 0x4000, 8) |
| pCVar4 | CAccident * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x59eda4 | COPY@0x59edb0, COPY@0x59edb4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x59ed78 | PTRSUB@0x59ed7c, PTRSUB@0x59ed80 |
| pbVar7 | (register, 0x4058, 8) | 0x59ed20 | PTRADD@0x59ed20, PTRADD@0x59ed28, LOAD@0x59ed30, PTRADD@0x59ed6c, PTRADD@0x59ed58 |
| uVar6 | (register, 0x4048, 8) | 0x59ed20 | SUBPIECE@0x59ed24 |
| lVar5 | (register, 0x4048, 8) | 0x59ed10 | INT_LEFT@0x59ed10, SUBPIECE@0x59ed14 |
| lVar5 | (register, 0x4050, 8) | 0x59ed20 | INT_ADD@0x59edac, INT_ADD@0x59ed4c |
| pCVar4 | (register, 0x4000, 8) | 0x59ed10 | COPY@0x59eda4, COPY@0x59edb4 |
| fVar12 | (register, 0x5040, 4) | 0x59ed10 | FLOAT_LESSEQUAL@0x59ed9c, CALLOTHER@0x59eda0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 95

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ecf0 | — |
| block_1 | BlockNode | B1 | 0x59ed10 | — |
| block_2 | BlockNode | B2 | 0x59ed20 | — |
| block_3 | BlockNode | B3 | 0x59ed28 | — |
| block_4 | BlockNode | B4 | 0x59ed30 | — |
| block_5 | BlockNode | B5 | 0x59ed38 | — |
| block_6 | BlockNode | B6 | 0x59ed40 | — |
| block_7 | BlockNode | B7 | 0x59ed44 | — |
| block_8 | BlockNode | B8 | 0x59ed64 | — |
| block_9 | BlockNode | B9 | 0x59ed78 | — |
| block_10 | BlockNode | B10 | 0x59ed78 | — |
| block_11 | BlockNode | B11 | 0x59eda4 | — |
| block_12 | BlockNode | B12 | 0x59eda4 | — |
| block_13 | BlockNode | B13 | 0x59edb4 | — |
| block_14 | BlockNode | B14 | 0x59ed4c | — |
| block_15 | BlockNode | B15 | 0x59edb4 | — |
| stmt_0 | StmtNode | load | 0x59ecf4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ecf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ecf4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ecf8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ecf8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59ecf8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59ecf8 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x59ecf8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_16 | StmtNode | load | 0x59ecf8 | 8 |
| expr_17 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59ecfc | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59ed04 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59ed08 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59ed0c | 12 |
| expr_25 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59ed10 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59ed10 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f5, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59ed10 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59ed10 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59ed14 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59ed14 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59ed18 | 19 |
| expr_39 | ExprNode | (unique, 0x8c00, 8) (register, 0x4050, 8), (const, 0x1c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59ed18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59ed18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000065, 8), (const, 0x9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59ed18 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000009d, 8), (unique, 0x8c00, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x59ed1c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59ed20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000205, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8)... | — | — |
| stmt_50 | StmtNode | load | 0x59ed20 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59ed20 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59ed20 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59ed20 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59ed20 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59ed20 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000205, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59ed24 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x59ed24 | 32 |
| expr_65 | ExprNode | None (ram, 0x59ed4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x59ed24 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59ed28 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x59ed28 | 35 |
| expr_71 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59ed2c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x59ed2c | 37 |
| expr_75 | ExprNode | None (ram, 0x59ed4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x59ed30 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59ed34 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x59ed34 | 40 |
| expr_81 | ExprNode | None (ram, 0x59ed4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | load | 0x59ed38 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59ed38 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59ed38 | 43 |
| expr_87 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000b5, 8), (const, 0x64, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59ed38 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59ed3c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x59ed3c | 46 |
| expr_93 | ExprNode | None (ram, 0x59ed4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x59ed3c | 47 |
| expr_95 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x59ed40 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x59ed40 | 49 |
| expr_99 | ExprNode | None (ram, 0x59ed64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x59ed44 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59ed44 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4060, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59ed44 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59ed48 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000020d, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x59ed48 | 54 |
| expr_109 | ExprNode | None (ram, 0x59ed64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x59ed48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x59ed4c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59ed50 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59ed50 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x59ed58 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59ed5c | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x59ed5c | 61 |
| expr_123 | ExprNode | None (ram, 0x59ed20, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x59ed64 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59ed64 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59ed64 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59ed64 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59ed64 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59ed68 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59ed68 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59ed68 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59ed68 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59ed6c | 71 |
| expr_143 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x59ed6c | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59ed70 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59ed74 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x59ed78 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x59ed78 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e5, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59ed78 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59ed78 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000216, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59ed78 | 79 |
| expr_159 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x59ed7c | 80 |
| expr_161 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59ed7c | 81 |
| expr_163 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59ed7c | 82 |
| expr_165 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59ed7c | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014d, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59ed7c | 84 |
| expr_169 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x59ed80 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59ed80 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x59ed80 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59ed80 | 88 |
| expr_177 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59ed84 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (unique, 0x1000022e, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x59ed84 | 90 |
| expr_181 | ExprNode | (register, 0x5084, 4) (unique, 0x10000232, 4), (register, 0x5084, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x59ed84 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59ed84 | 92 |
| expr_185 | ExprNode | (register, 0x5084, 4) (unique, 0x100001cd, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x59ed84 | 93 |
| expr_187 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000226, 8), (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x59ed84 | 94 |
| expr_189 | ExprNode | (unique, 0x10000226, 8) (register, 0x5080, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59ed84 | 95 |
| expr_191 | ExprNode | (unique, 0x1000022e, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59ed84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000232, 4) (register, 0x5024, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x59ed88 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59ed8c | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x59ed8c | 99 |
| expr_199 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59ed90 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59ed90 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x59ed98 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x59ed9c | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | call | 0x59eda0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000236, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x59eda0 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (unique, 0x10000236, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x59eda4 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x59eda4 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59eda4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4058, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x59eda4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x59edac | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x59edb0 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x59edb0 | 112 |
| expr_225 | ExprNode | None (ram, 0x59ed10, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x59edb0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x3b500, 8) | — | — |
| stmt_228 | StmtNode | return | 0x59edb4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x59edb4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x59edb4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x59edb4 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ecf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 1 | 0x59ecf4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59ecf4 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59ecf8 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x59ecf8 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 5 | 0x59ecf8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x59ecf8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 7 | 0x59ecf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 8 | 0x59ecf8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 9 | 0x59ecfc | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 10 | 0x59ed04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x59ed08 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x59ed0c | (unique, 0x100001f5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x59ed10 | (register, 0x4050, 8) = int_left((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 14 | 0x59ed10 | (register, 0x4000, 8) = phi((unique, 0x100001f5, 8), (unique, 0x100001fd, 8)) | (register, 0x4000, 8) | (unique, 0x100001f5, 8), (unique, 0x100001fd, 8) | inferred |
| 15 | 0x59ed10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x59ed10 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x59ed14 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 18 | 0x59ed14 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 19 | 0x59ed18 | (unique, 0x8c00, 8) = int_sright((register, 0x4050, 8), (const, 0x1c, 4)) | (unique, 0x8c00, 8) | (register, 0x4050, 8), (const, 0x1c, 4) | inferred |
| 20 | 0x59ed18 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x59ed18 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x9, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000065, 8), (const, 0x9, 8) | inferred |
| 22 | 0x59ed18 | (unique, 0x24100, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000009d, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 23 | 0x59ed1c | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 24 | 0x59ed20 | (unique, 0x10000205, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0x10000205, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 25 | 0x59ed20 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 26 | 0x59ed20 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 27 | 0x59ed20 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x59ed20 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x59ed20 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x59ed20 | (unique, 0xcb00, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000205, 8) | inferred |
| 31 | 0x59ed24 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 32 | 0x59ed24 | if ((unique, 0x31600, 1)) goto (ram, 0x59ed4c, 1) |  | (ram, 0x59ed4c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x59ed24 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 34 | 0x59ed28 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 35 | 0x59ed28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x59ed2c | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 37 | 0x59ed2c | if ((unique, 0x31300, 1)) goto (ram, 0x59ed4c, 1) |  | (ram, 0x59ed4c, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x59ed30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 39 | 0x59ed34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x59ed34 | if ((unique, 0x31300, 1)) goto (ram, 0x59ed4c, 1) |  | (ram, 0x59ed4c, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x59ed38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x59ed38 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 43 | 0x59ed38 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x64, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000b5, 8), (const, 0x64, 8) | inferred |
| 44 | 0x59ed38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x1, 8) | inferred |
| 45 | 0x59ed3c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 46 | 0x59ed3c | if ((unique, 0x30c00, 1)) goto (ram, 0x59ed4c, 1) |  | (ram, 0x59ed4c, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x59ed3c | (unique, 0x10000037, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x59ed40 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 49 | 0x59ed40 | if ((unique, 0x30c00, 1)) goto (ram, 0x59ed64, 1) |  | (ram, 0x59ed64, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x59ed44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x59ed44 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4060, 8), (const, 0x584, 8)) | (unique, 0x100000c5, 8) | (register, 0x4060, 8), (const, 0x584, 8) | inferred |
| 52 | 0x59ed44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x1, 8) | inferred |
| 53 | 0x59ed48 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000020d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000020d, 1) | inferred |
| 54 | 0x59ed48 | if ((unique, 0x30c00, 1)) goto (ram, 0x59ed64, 1) |  | (ram, 0x59ed64, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x59ed48 | (unique, 0x1000020d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020d, 1) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x59ed4c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 57 | 0x59ed50 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 58 | 0x59ed50 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x59ed58 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 60 | 0x59ed5c | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x59ed5c | if ((unique, 0x2400, 1)) goto (ram, 0x59ed20, 1) |  | (ram, 0x59ed20, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x59ed64 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x59ed64 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 64 | 0x59ed64 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59ed64 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x59ed64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 67 | 0x59ed68 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 68 | 0x59ed68 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x59ed68 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x59ed68 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 71 | 0x59ed6c | (unique, 0x1000020e, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0x1000020e, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 72 | 0x59ed6c | (register, 0x4058, 8) = cast((unique, 0x1000020e, 8)) | (register, 0x4058, 8) | (unique, 0x1000020e, 8) | inferred |
| 73 | 0x59ed70 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 74 | 0x59ed74 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 75 | 0x59ed78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x59ed78 | (unique, 0x3b500, 8) = phi((unique, 0x100001e5, 8), (unique, 0x100001ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e5, 8), (unique, 0x100001ed, 8) | inferred |
| 77 | 0x59ed78 | (unique, 0x100001e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e5, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x59ed78 | (unique, 0x100001ed, 8) = copy((unique, 0x10000216, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000216, 8) | inferred |
| 79 | 0x59ed78 | (unique, 0x10000216, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x59ed7c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 81 | 0x59ed7c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x59ed7c | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 83 | 0x59ed7c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014d, 8), (const, 0x4, 8) | inferred |
| 84 | 0x59ed7c | (unique, 0x1000021e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000021e, 8) | (unique, 0xcb00, 8) | inferred |
| 85 | 0x59ed80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 86 | 0x59ed80 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x59ed80 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x59ed80 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x59ed84 | (register, 0x5080, 4) = float_sub((unique, 0x1000022e, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x1000022e, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x59ed84 | (register, 0x5084, 4) = float_sub((unique, 0x10000232, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (unique, 0x10000232, 4), (register, 0x5084, 4) | inferred |
| 91 | 0x59ed84 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 92 | 0x59ed84 | (register, 0x5084, 4) = subpiece((unique, 0x100001cd, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100001cd, 8), (const, 0x0, 4) | inferred |
| 93 | 0x59ed84 | (unique, 0x100001cd, 8) = int_right((unique, 0x10000226, 8), (const, 0x20, 4)) | (unique, 0x100001cd, 8) | (unique, 0x10000226, 8), (const, 0x20, 4) | inferred |
| 94 | 0x59ed84 | (unique, 0x10000226, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000226, 8) | (register, 0x5080, 8) | inferred |
| 95 | 0x59ed84 | (unique, 0x1000022e, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000022e, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x59ed84 | (unique, 0x10000232, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000232, 4) | (register, 0x5024, 4) | inferred |
| 97 | 0x59ed88 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x59ed8c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x59ed8c | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 100 | 0x59ed90 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x59ed90 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x59ed98 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 103 | 0x59ed9c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x59eda0 | (unique, 0x10000236, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x10000236, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x59eda0 | (register, 0x5040, 4) = cast((unique, 0x10000236, 4)) | (register, 0x5040, 4) | (unique, 0x10000236, 4) | inferred |
| 106 | 0x59eda4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 107 | 0x59eda4 | (unique, 0x3b500, 8) = phi((unique, 0x100001d5, 8), (unique, 0x100001dd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | inferred |
| 108 | 0x59eda4 | (unique, 0x100001d5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001d5, 8) | (register, 0x4058, 8) | inferred |
| 109 | 0x59eda4 | (unique, 0x100001dd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x59edac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 111 | 0x59edb0 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 112 | 0x59edb0 | if ((unique, 0x2400, 1)) goto (ram, 0x59ed10, 1) |  | (ram, 0x59ed10, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x59edb0 | (unique, 0x100001fd, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001fd, 8) | (unique, 0x3b500, 8) | inferred |
| 114 | 0x59edb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x59edb4 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 116 | 0x59edb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x59edb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x59ecf0\n0x59ed0c"]
    BB1["Block 1\n0x59ed10\n0x59ed1c"]
    BB2["Block 2\n0x59ed20\n0x59ed24"]
    BB3["Block 3\n0x59ed28\n0x59ed2c"]
    BB4["Block 4\n0x59ed30\n0x59ed34"]
    BB5["Block 5\n0x59ed38\n0x59ed3c"]
    BB6["Block 6\n0x59ed40\n0x59ed40"]
    BB7["Block 7\n0x59ed44\n0x59ed48"]
    BB8["Block 8\n0x59ed64\n0x59ed78"]
    BB9["Block 9\n0x59ed78\n0x59ed78"]
    BB10["Block 10\n0x59ed78\n0x59eda4"]
    BB11["Block 11\n0x59eda4\n0x59eda4"]
    BB12["Block 12\n0x59eda4\n0x59edb0"]
    BB13["Block 13\n0x59edb4\n0x59edb4"]
    BB14["Block 14\n0x59ed4c\n0x59ed5c"]
    BB15["Block 15\n0x59edb4\n0x59edb4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB1
    BB14 -->|"branch false"| BB2
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ecf0 | 0x59ed0c | 0 | 1 |
| 1 | 0x59ed10 | 0x59ed1c | 2 | 1 |
| 2 | 0x59ed20 | 0x59ed24 | 2 | 2 |
| 3 | 0x59ed28 | 0x59ed2c | 1 | 2 |
| 4 | 0x59ed30 | 0x59ed34 | 1 | 2 |
| 5 | 0x59ed38 | 0x59ed3c | 1 | 2 |
| 6 | 0x59ed40 | 0x59ed40 | 1 | 2 |
| 7 | 0x59ed44 | 0x59ed48 | 1 | 2 |
| 8 | 0x59ed64 | 0x59ed78 | 2 | 2 |
| 9 | 0x59ed78 | 0x59ed78 | 1 | 1 |
| 10 | 0x59ed78 | 0x59eda4 | 2 | 2 |
| 11 | 0x59eda4 | 0x59eda4 | 1 | 1 |
| 12 | 0x59eda4 | 0x59edb0 | 2 | 2 |
| 13 | 0x59edb4 | 0x59edb4 | 1 | 0 |
| 14 | 0x59ed4c | 0x59ed5c | 5 | 2 |
| 15 | 0x59edb4 | 0x59edb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x59ecf0\n0x59ed0f"]
    BB1["Block 1\n0x59ed10\n0x59ed1f"]
    BB2["Block 2\n0x59ed20\n0x59ed27"]
    BB3["Block 3\n0x59ed28\n0x59ed2f"]
    BB4["Block 4\n0x59ed30\n0x59ed37"]
    BB5["Block 5\n0x59ed38\n0x59ed3f"]
    BB6["Block 6\n0x59ed40\n0x59ed43"]
    BB7["Block 7\n0x59ed44\n0x59ed4b"]
    BB8["Block 8\n0x59ed4c\n0x59ed5f"]
    BB9["Block 9\n0x59ed60\n0x59ed63"]
    BB10["Block 10\n0x59ed64\n0x59edb3"]
    BB11["Block 11\n0x59edb4\n0x59edb7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ecf0 | 0x59ed0f | 8 |
| 1 | 0x59ed10 | 0x59ed1f | 4 |
| 2 | 0x59ed20 | 0x59ed27 | 2 |
| 3 | 0x59ed28 | 0x59ed2f | 2 |
| 4 | 0x59ed30 | 0x59ed37 | 2 |
| 5 | 0x59ed38 | 0x59ed3f | 2 |
| 6 | 0x59ed40 | 0x59ed43 | 1 |
| 7 | 0x59ed44 | 0x59ed4b | 2 |
| 8 | 0x59ed4c | 0x59ed5f | 5 |
| 9 | 0x59ed60 | 0x59ed63 | 1 |
| 10 | 0x59ed64 | 0x59edb3 | 20 |
| 11 | 0x59edb4 | 0x59edb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCorpseMustHaveHead | bool |
| parameter | vPos | CVector * |
| parameter | this | CAccidentManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestFreeAccident["GetNearestFreeAccident"]
    GetNearestFreeAccident_caller["GetNearestFreeAccident"]
    GetNearestFreeAccident_caller --> GetNearestFreeAccident
    None_callee[""]
    GetNearestFreeAccident -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59eda0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941910` | — | — | DATA | No | Yes |
| `0x3210cc` | CAccidentManager::GetNearestFreeAccident | CAccidentManager | COMPUTED_CALL | Yes | Yes |
| `0x8778d0` | — | — | INDIRECTION | No | Yes |
| `0x8cc0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CAccidentManager::GetNearestFreeAccident | CAccidentManager | DATA | Yes | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

