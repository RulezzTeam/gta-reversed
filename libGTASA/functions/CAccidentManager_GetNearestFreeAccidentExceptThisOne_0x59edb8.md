# Function: `GetNearestFreeAccidentExceptThisOne`

> **Qualified Name:** `CAccidentManager::GetNearestFreeAccidentExceptThisOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59edb8` |
| **Signature** | `CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead)` |
| **Return Type** | `CAccident *` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x59edb8` .. `0x59ee9f` |

## Function Metadata

**Comment:**

accident.cpp:125
DWARF DIE: 94b2ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59edb8
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager * this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CAccident * | CAccident
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:125
   DWARF DIE: 94b2ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CAccident * GetNearestFreeAccidentExceptThisOne(CAccidentManager *
   this, CVector * vPos, CAccident * exclude, bool bCorpseMustHaveHead) */

CAccident * __thiscall
CAccidentManager::GetNearestFreeAccidentExceptThisOne
          (CAccidentManager *this,CVector *vPos,CAccident *exclude,bool bCorpseMustHaveHead)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CAccident *pCVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  CAccident *pCVar7;
  CPed *pCVar8;
  CMatrix *pCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  
                    /* Unresolved local var: CAccident * pNearestAccident@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fMinDistSquared@[???] */
  uVar10 = (vPos->super_RwV3d).y;
  uVar11 = (vPos->super_RwV3d).z;
  fVar12 = 3.4028235e+38;
  lVar4 = 0;
  pCVar3 = (CAccident *)0x0;
LAB_0059edd4:
  uVar5 = (ulong)(int)lVar4;
  lVar6 = uVar5 - 1;
  pCVar7 = (CAccident *)((long)&this->m_accidents[0].m_pInjuredPed + ((lVar4 << 0x20) >> 0x1c));
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAccident * accident@[???]
                       Begin: inline bool IsFree(CAccident * this) */
    pCVar8 = pCVar7->m_pInjuredPed;
    if ((((pCVar8 != (CPed *)0x0) && (pCVar7->m_bBeingDealtWith == false)) &&
        (pCVar7->m_bHealed == false)) &&
       (((pCVar8->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0)) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float fDistSquared@[???]
                       Unresolved local var: CVector vDiff@[???] */
      if (bCorpseMustHaveHead) {
        if ((-1 < (char)(pCVar8->m_nPedFlags).field_0x1) &&
           (exclude == (CAccident *)0x0 || exclude != pCVar7)) break;
      }
      else if ((exclude == (CAccident *)0x0) || (exclude != pCVar7)) break;
    }
    lVar6 = lVar6 + 1;
    uVar5 = (ulong)((int)uVar5 + 1);
    pCVar7 = pCVar7 + 1;
    if (0xe < lVar6) {
      return pCVar3;
    }
  } while( true );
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
  bVar2 = fVar12 <= fVar13;
  fVar12 = (float)NEON_fminnm(fVar13,fVar12);
  if (bVar2) {
    pCVar7 = pCVar3;
  }
  lVar4 = lVar6 + 2;
  pCVar3 = pCVar7;
  if (0xe < (int)uVar5) {
    return pCVar7;
  }
  goto LAB_0059edd4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59edbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 1 | `0x59edbc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59edbc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59edc0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59edc0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59edc0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59edc0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59edc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 8 | `0x59edc0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 9 | `0x59edc4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x59edcc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x59edd0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x59edd0` | **COPY** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x59edd4` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Left bit shift |
| 14 | `0x59edd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000020c, 8), (unique, 0x10000214, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x59edd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x59edd4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x59edd8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x59edd8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x59eddc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 20 | `0x59ede0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4058, 8), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x59ede0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59ede0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59ede0` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (unique, 0x8c00, 8)` | Integer addition |
| 24 | `0x59ede0` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 25 | `0x59ede0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 26 | `0x59ede4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 27 | `0x59ede4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59ede4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x59ede4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x59ede4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59ede8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x59ede8` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x59ede8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x59edec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x59edec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59edf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x59edf0` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x59edf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x59edf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59edf8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x59edf8` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x59edfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x59edfc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59edfc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000cc, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59edfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59ee00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x59ee00` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x59ee00` | **INT_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x59ee04` | **CBRANCH** | `` | `(ram, 0x59ee2c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 50 | `0x59ee08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x59ee08` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4060, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59ee08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59ee0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x59ee14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 55 | `0x59ee1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000022c, 1)` | Signed integer less-than (<) |
| 56 | `0x59ee1c` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x59ee1c` | **CAST** | `(unique, 0x1000022c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 58 | `0x59ee24` | **CBRANCH** | `` | `(ram, 0x59ee38, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 59 | `0x59ee24` | **BOOL_OR** | `(unique, 0x10000052, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 60 | `0x59ee2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x59ee2c` | **CBRANCH** | `` | `(ram, 0x59ee50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x59ee30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 63 | `0x59ee34` | **CBRANCH** | `` | `(ram, 0x59ee50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x59ee38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x59ee3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x59ee3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x59ee44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x59ee48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 69 | `0x59ee48` | **CBRANCH** | `` | `(ram, 0x59ede4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x59ee50` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x59ee50` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x59ee50` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x59ee50` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59ee50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x59ee54` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x59ee54` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59ee54` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x59ee54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x59ee58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x59ee5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x59ee60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x59ee60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fc, 8), (unique, 0x10000204, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x59ee60` | **COPY** | `(unique, 0x100001fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x59ee60` | **COPY** | `(unique, 0x10000204, 8)` | `(unique, 0x1000022d, 8)` | Direct copy/assignment of a value |
| 85 | `0x59ee60` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x59ee64` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 87 | `0x59ee64` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x59ee64` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59ee64` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x59ee64` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x59ee68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 92 | `0x59ee68` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59ee68` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x59ee68` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x59ee6c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000245, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 96 | `0x59ee6c` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x10000249, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 97 | `0x59ee6c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x59ee6c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100001e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x59ee6c` | **INT_RIGHT** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000023d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x59ee6c` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 101 | `0x59ee6c` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 102 | `0x59ee6c` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 103 | `0x59ee70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 104 | `0x59ee74` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x59ee74` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 106 | `0x59ee78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x59ee78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x59ee80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 109 | `0x59ee84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 110 | `0x59ee88` | **CALLOTHER** | `(unique, 0x1000024d, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x59ee88` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| 112 | `0x59ee8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x59ee8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ec, 8), (unique, 0x100001f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x59ee8c` | **COPY** | `(unique, 0x100001ec, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 115 | `0x59ee8c` | **COPY** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 116 | `0x59ee94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 117 | `0x59ee98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 118 | `0x59ee98` | **CBRANCH** | `` | `(ram, 0x59edd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x59ee98` | **COPY** | `(unique, 0x10000214, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 120 | `0x59ee9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x59ee9c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 122 | `0x59ee9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 123 | `0x59ee9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| fVar13 | (register, 0x5060, 4) | ? | — | 143 | 153 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 160 | 509 | 349 |
| fVar12 | (register, 0x5040, 4) | ? | — | 177 | 509 | 332 |
| fVar12 | (register, 0x5040, 4) | ? | — | 13 | 456 | 443 |
| fVar12 | (register, 0x5040, 4) | ? | — | 456 | 605 | 149 |
| uVar15 | (register, 0x5080, 8) | ? | — | 128 | 602 | 474 |
| fVar14 | (register, 0x5080, 4) | ? | — | 138 | 148 | 10 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 98 | 558 | 460 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 33 | 556 | 523 |
| uVar11 | (register, 0x5024, 4) | ? | — | 589 | 604 | 15 |
| uVar10 | (register, 0x5020, 4) | ? | — | 588 | 603 | 15 |
| uVar5 | (register, 0x4048, 8) | ? | — | 422 | 513 | 91 |
| uVar5 | (register, 0x4048, 8) | ? | — | 22 | 422 | 400 |
| uVar5 | (register, 0x4048, 8) | ? | — | 217 | 422 | 205 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 196 | 420 | 224 |
| lVar4 | (register, 0x4048, 8) | ? | — | 21 | 420 | 399 |
| lVar4 | (register, 0x4048, 8) | ? | — | 20 | 420 | 400 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 426 | 544 | 118 |
| pCVar7 | (unique, 0x24100, 8) | ? | — | 426 | 598 | 172 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 349 | 596 | 247 |
| pCVar7 | (unique, 0x100001ec, 8) | ? | — | 349 | 591 | 242 |
| pCVar7 | (unique, 0x100001f4, 8) | ? | — | 349 | 592 | 243 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 78 | 591 | 513 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 207 | 423 | 216 |
| lVar6 | (register, 0x4050, 8) | ? | — | 196 | 423 | 227 |
| lVar6 | (register, 0x4050, 8) | ? | — | 23 | 423 | 400 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 352 | 561 | 209 |
| pCVar1 | (unique, 0x100001fc, 8) | ? | — | 352 | 593 | 241 |
| pCVar1 | (unique, 0x10000204, 8) | ? | — | 352 | 594 | 242 |
| this | (register, 0x4000, 8) | ? | — | 539 | 539 | 0 |
| pCVar3 | (unique, 0x1000020c, 8) | ? | — | 409 | 595 | 186 |
| pCVar3 | (unique, 0x10000214, 8) | ? | — | 409 | 596 | 187 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 409 | 592 | 183 |
| bVar2 | (register, 0x100, 1) | ? | — | 180 | 509 | 329 |
| exclude | (register, 0x4010, 8) | ? | — | 67 | 244 | 177 |
| vPos | (register, 0x4008, 8) | ? | — | 536 | 585 | 49 |
| bCorpseMustHaveHead | (register, 0x4018, 1) | ? | — | 58 | 58 | 0 |
| fVar16 | (register, 0x5084, 4) | ? | — | 139 | 149 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |
| exclude | CAccident * | 1 |
| vPos | CVector * | 1 |
| bCorpseMustHaveHead | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAccidentManager * | (register, 0x4000, 8) |
| pCVar3 | CAccident * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | 0x59edd4 | FLOAT_LESSEQUAL@0x59ee84, CALLOTHER@0x59ee88 |
| uVar5 | (register, 0x4048, 8) | 0x59ede4 | SUBPIECE@0x59ede8 |
| lVar4 | (register, 0x4048, 8) | 0x59edd4 | INT_LEFT@0x59edd4, SUBPIECE@0x59edd8 |
| pCVar7 | (unique, 0x3b500, 8) | 0x59ee8c | COPY@0x59ee98, COPY@0x59ee9c |
| pCVar7 | (register, 0x4058, 8) | 0x59ede4 | PTRSUB@0x59ede4, PTRSUB@0x59edec, PTRSUB@0x59edf4, INT_NOTEQUAL@0x59ee30, INT_NOTEQUAL@... |
| lVar6 | (register, 0x4050, 8) | 0x59ede4 | INT_ADD@0x59ee94, INT_ADD@0x59ee38 |
| pCVar1 | (unique, 0x3b500, 8) | 0x59ee60 | PTRSUB@0x59ee64, PTRSUB@0x59ee68 |
| pCVar3 | (register, 0x4000, 8) | 0x59edd4 | COPY@0x59ee8c, COPY@0x59ee9c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 101

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59edb8 | — |
| block_1 | BlockNode | B1 | 0x59edd4 | — |
| block_2 | BlockNode | B2 | 0x59ede4 | — |
| block_3 | BlockNode | B3 | 0x59edec | — |
| block_4 | BlockNode | B4 | 0x59edf4 | — |
| block_5 | BlockNode | B5 | 0x59edfc | — |
| block_6 | BlockNode | B6 | 0x59ee04 | — |
| block_7 | BlockNode | B7 | 0x59ee2c | — |
| block_8 | BlockNode | B8 | 0x59ee30 | — |
| block_9 | BlockNode | B9 | 0x59ee08 | — |
| block_10 | BlockNode | B10 | 0x59ee20 | — |
| block_11 | BlockNode | B11 | 0x59ee50 | — |
| block_12 | BlockNode | B12 | 0x59ee60 | — |
| block_13 | BlockNode | B13 | 0x59ee60 | — |
| block_14 | BlockNode | B14 | 0x59ee8c | — |
| block_15 | BlockNode | B15 | 0x59ee8c | — |
| block_16 | BlockNode | B16 | 0x59ee9c | — |
| block_17 | BlockNode | B17 | 0x59ee38 | — |
| block_18 | BlockNode | B18 | 0x59ee9c | — |
| stmt_0 | StmtNode | load | 0x59edbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59edbc | 1 |
| expr_3 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59edbc | 2 |
| expr_5 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59edc0 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59edc0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59edc0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59edc0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x59edc0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x59edc0 | 8 |
| expr_17 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59edc4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59edcc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59edd0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59edd0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59edd4 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59edd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59edd4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59edd4 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59edd8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59edd8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59eddc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59ede0 | 20 |
| expr_41 | ExprNode | (unique, 0x8c00, 8) (register, 0x4058, 8), (const, 0x1c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59ede0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59ede0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59ede0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (unique, 0x8c00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59ede0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59ede0 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000224, 8) | — | — |
| stmt_52 | StmtNode | load | 0x59ede4 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59ede4 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59ede4 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59ede4 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59ede4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59ede8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x59ede8 | 32 |
| expr_65 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x59ede8 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x59edec | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59edec | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59edf0 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x59edf0 | 37 |
| expr_75 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x59edf4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59edf4 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59edf8 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x59edf8 | 41 |
| expr_83 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x59edfc | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59edfc | 43 |
| expr_87 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59edfc | 44 |
| expr_89 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000cc, 8), (const, 0x64, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59edfc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59ee00 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000047, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x59ee00 | 47 |
| expr_95 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x59ee00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x59ee04 | 49 |
| expr_99 | ExprNode | None (ram, 0x59ee2c, 1), (register, 0x4018, 1) | — | — |
| stmt_100 | StmtNode | load | 0x59ee08 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59ee08 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4060, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59ee08 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59ee0c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59ee14 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59ee1c | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000022c, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x59ee1c | 56 |
| expr_113 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x59ee1c | 57 |
| expr_115 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x59ee24 | 58 |
| expr_117 | ExprNode | None (ram, 0x59ee38, 1), (unique, 0x10000052, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x59ee24 | 59 |
| expr_119 | ExprNode | (unique, 0x10000052, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x59ee2c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x59ee2c | 61 |
| expr_123 | ExprNode | None (ram, 0x59ee50, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x59ee30 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (register, 0x4058, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x59ee34 | 63 |
| expr_127 | ExprNode | None (ram, 0x59ee50, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x59ee38 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59ee3c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59ee3c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59ee44 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59ee48 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x59ee48 | 69 |
| expr_139 | ExprNode | None (ram, 0x59ede4, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | load | 0x59ee50 | 70 |
| expr_141 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59ee50 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59ee50 | 72 |
| expr_145 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59ee50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59ee50 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59ee54 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59ee54 | 76 |
| expr_153 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59ee54 | 77 |
| expr_155 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59ee54 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59ee58 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59ee5c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x59ee60 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x59ee60 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59ee60 | 83 |
| expr_167 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59ee60 | 84 |
| expr_169 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59ee60 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x59ee64 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x59ee64 | 87 |
| expr_175 | ExprNode | (unique, 0x10000114, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59ee64 | 88 |
| expr_177 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59ee64 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59ee64 | 90 |
| expr_181 | ExprNode | (unique, 0x10000235, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x59ee68 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59ee68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000124, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x59ee68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x59ee68 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59ee6c | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (unique, 0x10000245, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59ee6c | 96 |
| expr_193 | ExprNode | (register, 0x5084, 4) (unique, 0x10000249, 4), (register, 0x5084, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x59ee6c | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59ee6c | 98 |
| expr_197 | ExprNode | (register, 0x5084, 4) (unique, 0x100001e4, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x59ee6c | 99 |
| expr_199 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000023d, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59ee6c | 100 |
| expr_201 | ExprNode | (unique, 0x1000023d, 8) (register, 0x5080, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59ee6c | 101 |
| expr_203 | ExprNode | (unique, 0x10000245, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x59ee6c | 102 |
| expr_205 | ExprNode | (unique, 0x10000249, 4) (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x59ee70 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x59ee74 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x59ee74 | 105 |
| expr_211 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x59ee78 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x59ee78 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x59ee80 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59ee84 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | call | 0x59ee88 | 110 |
| expr_221 | ExprNode | (unique, 0x1000024d, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x59ee88 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (unique, 0x1000024d, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x59ee8c | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x59ee8c | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59ee8c | 114 |
| expr_229 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4058, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x59ee8c | 115 |
| expr_231 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x59ee94 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x59ee98 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 4), (register, 0x4048, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x59ee98 | 118 |
| expr_237 | ExprNode | None (ram, 0x59edd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x59ee98 | 119 |
| expr_239 | ExprNode | (unique, 0x10000214, 8) (unique, 0x3b500, 8) | — | — |
| stmt_240 | StmtNode | return | 0x59ee9c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59ee9c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59ee9c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x59ee9c | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59edbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 1 | 0x59edbc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59edbc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59edc0 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x59edc0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 5 | 0x59edc0 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x59edc0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 7 | 0x59edc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 8 | 0x59edc0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 9 | 0x59edc4 | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 10 | 0x59edcc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x59edd0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x59edd0 | (unique, 0x1000020c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x59edd4 | (register, 0x4058, 8) = int_left((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 14 | 0x59edd4 | (register, 0x4000, 8) = phi((unique, 0x1000020c, 8), (unique, 0x10000214, 8)) | (register, 0x4000, 8) | (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | inferred |
| 15 | 0x59edd4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x59edd4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x59edd8 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 18 | 0x59edd8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 19 | 0x59eddc | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x59ede0 | (unique, 0x8c00, 8) = int_sright((register, 0x4058, 8), (const, 0x1c, 4)) | (unique, 0x8c00, 8) | (register, 0x4058, 8), (const, 0x1c, 4) | inferred |
| 21 | 0x59ede0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x59ede0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 23 | 0x59ede0 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (unique, 0x8c00, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (unique, 0x8c00, 8) | exact |
| 24 | 0x59ede0 | (unique, 0x1000021c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000bc, 8) | inferred |
| 25 | 0x59ede0 | (unique, 0x24100, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x24100, 8) | (unique, 0x10000224, 8) | inferred |
| 26 | 0x59ede4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 27 | 0x59ede4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x59ede4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x59ede4 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x59ede4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x59ede8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 32 | 0x59ede8 | if ((unique, 0x31600, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x59ede8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 34 | 0x59edec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x59edec | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 36 | 0x59edf0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x59edf0 | if ((unique, 0x31300, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x59edf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x59edf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x9, 8) | inferred |
| 40 | 0x59edf8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x59edf8 | if ((unique, 0x31300, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x59edfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x59edfc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 44 | 0x59edfc | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x64, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000cc, 8), (const, 0x64, 8) | inferred |
| 45 | 0x59edfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x1, 8) | inferred |
| 46 | 0x59ee00 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000047, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000047, 1), (const, 0x0, 1) | inferred |
| 47 | 0x59ee00 | if ((unique, 0x30c00, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x59ee00 | (unique, 0x10000047, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 49 | 0x59ee04 | if ((register, 0x4018, 1)) goto (ram, 0x59ee2c, 1) |  | (ram, 0x59ee2c, 1), (register, 0x4018, 1) | inferred |
| 50 | 0x59ee08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x59ee08 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4060, 8), (const, 0x584, 8)) | (unique, 0x100000dc, 8) | (register, 0x4060, 8), (const, 0x584, 8) | inferred |
| 52 | 0x59ee08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 53 | 0x59ee0c | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x59ee14 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x4058, 8) | inferred |
| 55 | 0x59ee1c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000022c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000022c, 1) | inferred |
| 56 | 0x59ee1c | if ((unique, 0x30c00, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x59ee1c | (unique, 0x1000022c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000022c, 1) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x59ee24 | if ((unique, 0x10000052, 1)) goto (ram, 0x59ee38, 1) |  | (ram, 0x59ee38, 1), (unique, 0x10000052, 1) | inferred |
| 59 | 0x59ee24 | (unique, 0x10000052, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000052, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 60 | 0x59ee2c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x59ee2c | if ((unique, 0x31600, 1)) goto (ram, 0x59ee50, 1) |  | (ram, 0x59ee50, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x59ee30 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x4058, 8) | inferred |
| 63 | 0x59ee34 | if ((register, 0x108, 1)) goto (ram, 0x59ee50, 1) |  | (ram, 0x59ee50, 1), (register, 0x108, 1) | inferred |
| 64 | 0x59ee38 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 65 | 0x59ee3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 66 | 0x59ee3c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x59ee44 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x59ee48 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x59ee48 | if ((unique, 0x2400, 1)) goto (ram, 0x59ede4, 1) |  | (ram, 0x59ede4, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x59ee50 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x59ee50 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 72 | 0x59ee50 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 73 | 0x59ee50 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 74 | 0x59ee50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x18, 8) | inferred |
| 75 | 0x59ee54 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 76 | 0x59ee54 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 77 | 0x59ee54 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 78 | 0x59ee54 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 79 | 0x59ee58 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 80 | 0x59ee5c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 81 | 0x59ee60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x59ee60 | (unique, 0x3b500, 8) = phi((unique, 0x100001fc, 8), (unique, 0x10000204, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | inferred |
| 83 | 0x59ee60 | (unique, 0x100001fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fc, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x59ee60 | (unique, 0x10000204, 8) = copy((unique, 0x1000022d, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000022d, 8) | inferred |
| 85 | 0x59ee60 | (unique, 0x1000022d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x59ee64 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 87 | 0x59ee64 | (unique, 0x10000114, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x59ee64 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 89 | 0x59ee64 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 90 | 0x59ee64 | (unique, 0x10000235, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000235, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x59ee68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 92 | 0x59ee68 | (unique, 0x10000124, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x59ee68 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 94 | 0x59ee68 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 95 | 0x59ee6c | (register, 0x5080, 4) = float_sub((unique, 0x10000245, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000245, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x59ee6c | (register, 0x5084, 4) = float_sub((unique, 0x10000249, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (unique, 0x10000249, 4), (register, 0x5084, 4) | inferred |
| 97 | 0x59ee6c | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 98 | 0x59ee6c | (register, 0x5084, 4) = subpiece((unique, 0x100001e4, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100001e4, 8), (const, 0x0, 4) | inferred |
| 99 | 0x59ee6c | (unique, 0x100001e4, 8) = int_right((unique, 0x1000023d, 8), (const, 0x20, 4)) | (unique, 0x100001e4, 8) | (unique, 0x1000023d, 8), (const, 0x20, 4) | inferred |
| 100 | 0x59ee6c | (unique, 0x1000023d, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000023d, 8) | (register, 0x5080, 8) | inferred |
| 101 | 0x59ee6c | (unique, 0x10000245, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000245, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x59ee6c | (unique, 0x10000249, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000249, 4) | (register, 0x5024, 4) | inferred |
| 103 | 0x59ee70 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x59ee74 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x59ee74 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 106 | 0x59ee78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x59ee78 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x59ee80 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 109 | 0x59ee84 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x59ee88 | (unique, 0x1000024d, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x1000024d, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x59ee88 | (register, 0x5040, 4) = cast((unique, 0x1000024d, 4)) | (register, 0x5040, 4) | (unique, 0x1000024d, 4) | inferred |
| 112 | 0x59ee8c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 113 | 0x59ee8c | (unique, 0x3b500, 8) = phi((unique, 0x100001ec, 8), (unique, 0x100001f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ec, 8), (unique, 0x100001f4, 8) | inferred |
| 114 | 0x59ee8c | (unique, 0x100001ec, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001ec, 8) | (register, 0x4058, 8) | inferred |
| 115 | 0x59ee8c | (unique, 0x100001f4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x59ee94 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 117 | 0x59ee98 | (unique, 0x2400, 1) = int_sless((const, 0xe, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0xe, 4), (register, 0x4048, 4) | inferred |
| 118 | 0x59ee98 | if ((unique, 0x2400, 1)) goto (ram, 0x59edd4, 1) |  | (ram, 0x59edd4, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x59ee98 | (unique, 0x10000214, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000214, 8) | (unique, 0x3b500, 8) | inferred |
| 120 | 0x59ee9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x59ee9c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 122 | 0x59ee9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x59ee9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x59edb8\n0x59edd0"]
    BB1["Block 1\n0x59edd4\n0x59ede0"]
    BB2["Block 2\n0x59ede4\n0x59ede8"]
    BB3["Block 3\n0x59edec\n0x59edf0"]
    BB4["Block 4\n0x59edf4\n0x59edf8"]
    BB5["Block 5\n0x59edfc\n0x59ee00"]
    BB6["Block 6\n0x59ee04\n0x59ee04"]
    BB7["Block 7\n0x59ee2c\n0x59ee2c"]
    BB8["Block 8\n0x59ee30\n0x59ee34"]
    BB9["Block 9\n0x59ee08\n0x59ee1c"]
    BB10["Block 10\n0x59ee20\n0x59ee24"]
    BB11["Block 11\n0x59ee50\n0x59ee60"]
    BB12["Block 12\n0x59ee60\n0x59ee60"]
    BB13["Block 13\n0x59ee60\n0x59ee8c"]
    BB14["Block 14\n0x59ee8c\n0x59ee8c"]
    BB15["Block 15\n0x59ee8c\n0x59ee98"]
    BB16["Block 16\n0x59ee9c\n0x59ee9c"]
    BB17["Block 17\n0x59ee38\n0x59ee48"]
    BB18["Block 18\n0x59ee9c\n0x59ee9c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB2
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59edb8 | 0x59edd0 | 0 | 1 |
| 1 | 0x59edd4 | 0x59ede0 | 2 | 1 |
| 2 | 0x59ede4 | 0x59ede8 | 2 | 2 |
| 3 | 0x59edec | 0x59edf0 | 1 | 2 |
| 4 | 0x59edf4 | 0x59edf8 | 1 | 2 |
| 5 | 0x59edfc | 0x59ee00 | 1 | 2 |
| 6 | 0x59ee04 | 0x59ee04 | 1 | 2 |
| 7 | 0x59ee2c | 0x59ee2c | 1 | 2 |
| 8 | 0x59ee30 | 0x59ee34 | 1 | 2 |
| 9 | 0x59ee08 | 0x59ee1c | 1 | 2 |
| 10 | 0x59ee20 | 0x59ee24 | 1 | 2 |
| 11 | 0x59ee50 | 0x59ee60 | 3 | 2 |
| 12 | 0x59ee60 | 0x59ee60 | 1 | 1 |
| 13 | 0x59ee60 | 0x59ee8c | 2 | 2 |
| 14 | 0x59ee8c | 0x59ee8c | 1 | 1 |
| 15 | 0x59ee8c | 0x59ee98 | 2 | 2 |
| 16 | 0x59ee9c | 0x59ee9c | 1 | 0 |
| 17 | 0x59ee38 | 0x59ee48 | 7 | 2 |
| 18 | 0x59ee9c | 0x59ee9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x59edb8\n0x59edd3"]
    BB1["Block 1\n0x59edd4\n0x59ede3"]
    BB2["Block 2\n0x59ede4\n0x59edeb"]
    BB3["Block 3\n0x59edec\n0x59edf3"]
    BB4["Block 4\n0x59edf4\n0x59edfb"]
    BB5["Block 5\n0x59edfc\n0x59ee03"]
    BB6["Block 6\n0x59ee04\n0x59ee07"]
    BB7["Block 7\n0x59ee08\n0x59ee1f"]
    BB8["Block 8\n0x59ee20\n0x59ee27"]
    BB9["Block 9\n0x59ee28\n0x59ee2b"]
    BB10["Block 10\n0x59ee2c\n0x59ee2f"]
    BB11["Block 11\n0x59ee30\n0x59ee37"]
    BB12["Block 12\n0x59ee38\n0x59ee4b"]
    BB13["Block 13\n0x59ee4c\n0x59ee4f"]
    BB14["Block 14\n0x59ee50\n0x59ee9b"]
    BB15["Block 15\n0x59ee9c\n0x59ee9f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59edb8 | 0x59edd3 | 7 |
| 1 | 0x59edd4 | 0x59ede3 | 4 |
| 2 | 0x59ede4 | 0x59edeb | 2 |
| 3 | 0x59edec | 0x59edf3 | 2 |
| 4 | 0x59edf4 | 0x59edfb | 2 |
| 5 | 0x59edfc | 0x59ee03 | 2 |
| 6 | 0x59ee04 | 0x59ee07 | 1 |
| 7 | 0x59ee08 | 0x59ee1f | 6 |
| 8 | 0x59ee20 | 0x59ee27 | 2 |
| 9 | 0x59ee28 | 0x59ee2b | 1 |
| 10 | 0x59ee2c | 0x59ee2f | 1 |
| 11 | 0x59ee30 | 0x59ee37 | 2 |
| 12 | 0x59ee38 | 0x59ee4b | 5 |
| 13 | 0x59ee4c | 0x59ee4f | 1 |
| 14 | 0x59ee50 | 0x59ee9b | 19 |
| 15 | 0x59ee9c | 0x59ee9f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 6 | 11 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |
| parameter | exclude | CAccident * |
| parameter | vPos | CVector * |
| parameter | bCorpseMustHaveHead | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestFreeAccidentExceptThisOne["GetNearestFreeAccidentExceptThisOne"]
    GetNearestFreeAccidentExceptThisOne_caller["GetNearestFreeAccidentExceptThisOne"]
    GetNearestFreeAccidentExceptThisOne_caller --> GetNearestFreeAccidentExceptThisOne
    None_callee[""]
    GetNearestFreeAccidentExceptThisOne -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestFreeAccidentExceptThisOne` | `CAccidentManager` | `0x320240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59ee88` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411d0` | — | — | DATA | No | Yes |
| `0x32024c` | CAccidentManager::GetNearestFreeAccidentExceptThisOne | CAccidentManager | COMPUTED_CALL | Yes | Yes |
| `0x8778d8` | — | — | INDIRECTION | No | Yes |
| `0x8cc0e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CAccidentManager::GetNearestFreeAccidentExceptThisOne | CAccidentManager | DATA | Yes | Yes |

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

