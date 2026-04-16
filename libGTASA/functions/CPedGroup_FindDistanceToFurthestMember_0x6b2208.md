# Function: `FindDistanceToFurthestMember`

> **Qualified Name:** `CPedGroup::FindDistanceToFurthestMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2208` |
| **Signature** | `float FindDistanceToFurthestMember(CPedGroup * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6b2208` .. `0x6b2293` |

## Function Metadata

**Comment:**

PedGroup.cpp:3719
DWARF DIE: db795b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindDistanceToFurthestMember(CPedGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2208
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: float FindDistanceToFurthestMember(CPedGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3719
   DWARF DIE: db795b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindDistanceToFurthestMember(CPedGroup * this) */

float __thiscall CPedGroup::FindDistanceToFurthestMember(CPedGroup *this)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  CPed *pCVar3;
  long lVar4;
  long lVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
                    /* Unresolved local var: float GreatestDistance@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Unresolved local var: CPed * pLeader@[???] */
  pCVar3 = (this->m_membership).m_pMembers[7];
  if (pCVar3 != (CPed *)0x0) {
    lVar4 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 M@[???] */
    fVar7 = 0.0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pPed@[???] */
      lVar5 = *(long *)((long)(this->m_membership).m_pMembers + lVar4);
      if (lVar5 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pfVar1 = (float *)(lVar5 + 8);
        if (*(long *)(lVar5 + 0x18) != 0) {
          pfVar1 = (float *)(*(long *)(lVar5 + 0x18) + 0x30);
        }
        pCVar2 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar11 = (pCVar2->m_translate).super_RwV3d.y;
        uVar12 = (pCVar2->m_translate).super_RwV3d.z;
        fVar9 = (float)*(undefined8 *)(pfVar1 + 1) - (float)uVar11;
        fVar10 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20) - (float)uVar12;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar8 = *pfVar1 - (pCVar2->m_translate).super_RwV3d.x;
        fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10);
        if (fVar7 <= fVar8) {
          fVar7 = fVar8;
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x38);
    return fVar7;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b2208` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b2208` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b2208` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b220c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b220c` | **CBRANCH** | `` | `(ram, 0x6b228c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b2210` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6b2214` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b2214` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b2214` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b2214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b221c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6b2220` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x6b2220` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b2220` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b2220` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b2220` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b2220` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (register, 0x4048, 8)` | Integer addition |
| 18 | `0x6b2220` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 19 | `0x6b2220` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 20 | `0x6b2224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6b2224` | **CBRANCH** | `` | `(ram, 0x6b227c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b2224` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x6b2228` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Integer addition |
| 24 | `0x6b2228` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6b2228` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 26 | `0x6b222c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6b222c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b222c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b222c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b222c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b2230` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x6b2230` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 33 | `0x6b2234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6b2238` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Integer addition |
| 35 | `0x6b2238` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 36 | `0x6b223c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6b223c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000185, 8), (unique, 0x1000018d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b223c` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x6b223c` | **COPY** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b2240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b2244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6b2248` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b2248` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000175, 8), (unique, 0x1000017d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b2248` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b2248` | **COPY** | `(unique, 0x1000017d, 8)` | `(unique, 0x100001c9, 8)` | Direct copy/assignment of a value |
| 46 | `0x6b2248` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6b224c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 48 | `0x6b224c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6b224c` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x6b2250` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b2250` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b2250` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b2250` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b2250` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b2250` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b2250` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 57 | `0x6b2250` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 58 | `0x6b2254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 59 | `0x6b2258` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 60 | `0x6b2258` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b2258` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b2258` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b225c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100001e1, 4)` | Floating-point subtraction |
| 64 | `0x6b225c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x100001e5, 4)` | Floating-point subtraction |
| 65 | `0x6b225c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6b225c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000016d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6b225c` | **INT_RIGHT** | `(unique, 0x1000016d, 8)` | `(unique, 0x100001d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x6b225c` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 69 | `0x6b225c` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 70 | `0x6b225c` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 71 | `0x6b2260` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x6b2260` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 73 | `0x6b2264` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 74 | `0x6b2268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x6b2268` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x6b2270` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 77 | `0x6b2274` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 78 | `0x6b2278` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 79 | `0x6b2278` | **CBRANCH** | `` | `(ram, 0x6b227c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6b2278` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x6b2278` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 82 | `0x6b227c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 83 | `0x6b227c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x1000019d...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6b2280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6b2284` | **CBRANCH** | `` | `(ram, 0x6b2220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6b2288` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 87 | `0x6b228c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x6b2290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5044, 4) | ? | — | 108 | 113 | 5 |
| uVar11 | (register, 0x5080, 4) | ? | — | 352 | 370 | 18 |
| fVar8 | (register, 0x5020, 4) | ? | — | 117 | 122 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 134 | 361 | 227 |
| fVar9 | (register, 0x5040, 4) | ? | — | 107 | 112 | 5 |
| uVar12 | (register, 0x5084, 4) | ? | — | 353 | 371 | 18 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 199 | 348 | 149 |
| pCVar2 | (unique, 0x10000175, 8) | ? | — | 199 | 355 | 156 |
| pCVar2 | (unique, 0x1000017d, 8) | ? | — | 199 | 356 | 157 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 317 | 316 |
| this | (register, 0x4000, 8) | ? | — | 309 | 315 | 6 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 96 | 320 | 224 |
| pfVar1 | (unique, 0x10000185, 8) | ? | — | 201 | 357 | 156 |
| pfVar1 | (unique, 0x1000018d, 8) | ? | — | 201 | 358 | 157 |
| pCVar6 | (register, 0x4070, 8) | ? | — | 35 | 319 | 284 |
| fVar7 | (unique, 0x10000195, 4) | ? | — | 230 | 359 | 129 |
| fVar7 | (unique, 0x10000199, 4) | ? | — | 230 | 360 | 130 |
| fVar7 | (unique, 0x1000019d, 4) | ? | — | 230 | 361 | 131 |
| fVar7 | (register, 0x5000, 4) | ? | — | 144 | 360 | 216 |
| fVar7 | (register, 0x5000, 4) | ? | — | 20 | 231 | 211 |
| fVar7 | (register, 0x5000, 4) | ? | — | 171 | 231 | 60 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 154 | 223 | 69 |
| lVar4 | (register, 0x4048, 8) | ? | — | 154 | 330 | 176 |
| lVar4 | (register, 0x4048, 8) | ? | — | 4 | 223 | 219 |
| lVar5 | (register, 0x4060, 8) | ? | — | 29 | 39 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b2248 | PTRSUB@0x6b2250, PTRSUB@0x6b2250, PTRSUB@0x6b2258 |
| pfVar1 | (unique, 0x3b500, 8) | 0x6b223c | PTRADD@0x6b224c, LOAD@0x6b2254 |
| fVar7 | (register, 0x5000, 4) | 0x6b2220 | COPY@0x6b2224, FLOAT_LESSEQUAL@0x6b2278, COPY@0x6b2278 |
| fVar7 | (register, 0x5000, 4) | 0x6b227c | MULTIEQUAL@0x6b2220, RETURN@0x6b2288 |
| lVar4 | (register, 0x4048, 8) | 0x6b2220 | INT_ADD@0x6b2220, INT_ADD@0x6b227c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2208 | — |
| block_1 | BlockNode | B1 | 0x6b228c | — |
| block_2 | BlockNode | B2 | 0x6b2210 | — |
| block_3 | BlockNode | B3 | 0x6b2220 | — |
| block_4 | BlockNode | B4 | 0x6b2228 | — |
| block_5 | BlockNode | B5 | 0x6b223c | — |
| block_6 | BlockNode | B6 | 0x6b223c | — |
| block_7 | BlockNode | B7 | 0x6b2248 | — |
| block_8 | BlockNode | B8 | 0x6b2248 | — |
| block_9 | BlockNode | B9 | 0x6b2278 | — |
| block_10 | BlockNode | B10 | 0x6b227c | — |
| block_11 | BlockNode | B11 | 0x6b2288 | — |
| stmt_0 | StmtNode | load | 0x6b2208 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2208 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2208 | 2 |
| expr_5 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000001d, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b2208 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b220c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b220c | 5 |
| expr_11 | ExprNode | None (ram, 0x6b228c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2210 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2214 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2214 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b2214 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2214 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b221c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6b2220 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2220 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2220 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2220 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2220 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2220 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2220 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2220 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2224 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b2224 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b227c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2224 | 22 |
| expr_45 | ExprNode | (unique, 0x10000195, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b2228 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6b2228 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b2228 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6b222c | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b222c | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b222c | 28 |
| expr_57 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b222c | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b222c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2230 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2230 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2234 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2238 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b2238 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b223c | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b223c | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b223c | 38 |
| expr_77 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b223c | 39 |
| expr_79 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b2240 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b2244 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b2248 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b2248 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2248 | 44 |
| expr_89 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2248 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2248 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6b224c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b224c | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b224c | 49 |
| expr_99 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2250 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2250 | 51 |
| expr_103 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2250 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2250 | 53 |
| expr_107 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2250 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2250 | 55 |
| expr_111 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6b2250 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b2250 | 57 |
| expr_115 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b2254 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6b2258 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b2258 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b2258 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b2258 | 62 |
| expr_125 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b225c | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x100001e1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b225c | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x100001e5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b225c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b225c | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (unique, 0x1000016d, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b225c | 67 |
| expr_135 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100001d9, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b225c | 68 |
| expr_137 | ExprNode | (unique, 0x100001d9, 8) (register, 0x5040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b225c | 69 |
| expr_139 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b225c | 70 |
| expr_141 | ExprNode | (unique, 0x100001e5, 4) (register, 0x5084, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2260 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2260 | 72 |
| expr_145 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2264 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2268 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2268 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b2270 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2274 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2278 | 78 |
| expr_157 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6b2278 | 79 |
| expr_159 | ExprNode | None (ram, 0x6b227c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b2278 | 80 |
| expr_161 | ExprNode | (unique, 0x10000199, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2278 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019d, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b227c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b227c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x10000195, 4), (unique, 0x10000199, 4), (uniq... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b2280 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6b2284 | 85 |
| expr_171 | ExprNode | None (ram, 0x6b2220, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | return | 0x6b2288 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b228c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | return | 0x6b2290 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b2208 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6b2208 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b2208 | (unique, 0xc200, 8) = ptradd((unique, 0x10000095, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b220c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b220c | if ((unique, 0x31600, 1)) goto (ram, 0x6b228c, 1) |  | (ram, 0x6b228c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b2210 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6b2214 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b2214 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b2214 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b2214 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b221c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6b2220 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x6b2220 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6b2220 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x6b2220 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6b2220 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b2220 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (register, 0x4048, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (register, 0x4048, 8) | exact |
| 18 | 0x6b2220 | (unique, 0x100001a1, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000bd, 8) | inferred |
| 19 | 0x6b2220 | (unique, 0xe300, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8) | inferred |
| 20 | 0x6b2224 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b2224 | if ((unique, 0x31600, 1)) goto (ram, 0x6b227c, 1) |  | (ram, 0x6b227c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6b2224 | (unique, 0x10000195, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000195, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x6b2228 | (unique, 0x100001b1, 8) = (register, 0x4060, 8) + (const, 0x18, 8) | (unique, 0x100001b1, 8) | (register, 0x4060, 8), (const, 0x18, 8) | exact |
| 24 | 0x6b2228 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6b2228 | (unique, 0xc200, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8) | inferred |
| 26 | 0x6b222c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6b222c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b222c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b222c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b222c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6b2230 | (unique, 0x100001b9, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x100001b9, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 32 | 0x6b2230 | (unique, 0x23700, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b9, 8) | inferred |
| 33 | 0x6b2234 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b2238 | (unique, 0x100001c1, 8) = (register, 0x4068, 8) + (const, 0x30, 8) | (unique, 0x100001c1, 8) | (register, 0x4068, 8), (const, 0x30, 8) | exact |
| 35 | 0x6b2238 | (unique, 0x23700, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8) | inferred |
| 36 | 0x6b223c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6b223c | (unique, 0x3b500, 8) = phi((unique, 0x10000185, 8), (unique, 0x1000018d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | inferred |
| 38 | 0x6b223c | (unique, 0x10000185, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x6b223c | (unique, 0x1000018d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6b2240 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6b2244 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6b2248 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6b2248 | (unique, 0x3b500, 8) = phi((unique, 0x10000175, 8), (unique, 0x1000017d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | inferred |
| 44 | 0x6b2248 | (unique, 0x10000175, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6b2248 | (unique, 0x1000017d, 8) = copy((unique, 0x100001c9, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100001c9, 8) | inferred |
| 46 | 0x6b2248 | (unique, 0x100001c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c9, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6b224c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 48 | 0x6b224c | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6b224c | (unique, 0x100001d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d1, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x6b2250 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b2250 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b2250 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6b2250 | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b2250 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b2250 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6b2250 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 57 | 0x6b2250 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 58 | 0x6b2254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 59 | 0x6b2258 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 60 | 0x6b2258 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b2258 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b2258 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b225c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x100001e1, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100001e1, 4) | inferred |
| 64 | 0x6b225c | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x100001e5, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x100001e5, 4) | inferred |
| 65 | 0x6b225c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6b225c | (register, 0x5044, 4) = subpiece((unique, 0x1000016d, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000016d, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6b225c | (unique, 0x1000016d, 8) = int_right((unique, 0x100001d9, 8), (const, 0x20, 4)) | (unique, 0x1000016d, 8) | (unique, 0x100001d9, 8), (const, 0x20, 4) | inferred |
| 68 | 0x6b225c | (unique, 0x100001d9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100001d9, 8) | (register, 0x5040, 8) | inferred |
| 69 | 0x6b225c | (unique, 0x100001e1, 4) = cast((register, 0x5080, 4)) | (unique, 0x100001e1, 4) | (register, 0x5080, 4) | inferred |
| 70 | 0x6b225c | (unique, 0x100001e5, 4) = cast((register, 0x5084, 4)) | (unique, 0x100001e5, 4) | (register, 0x5084, 4) | inferred |
| 71 | 0x6b2260 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x6b2260 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 73 | 0x6b2264 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x6b2268 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x6b2268 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x6b2270 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 77 | 0x6b2274 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x6b2278 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x6b2278 | if ((unique, 0x177b00, 1)) goto (ram, 0x6b227c, 1) |  | (ram, 0x6b227c, 1), (unique, 0x177b00, 1) | inferred |
| 80 | 0x6b2278 | (unique, 0x10000199, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000199, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x6b2278 | (unique, 0x1000019d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000019d, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x6b227c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 83 | 0x6b227c | (register, 0x5000, 4) = phi((unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x1000019d, 4)) | (register, 0x5000, 4) | (unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x100001... | inferred |
| 84 | 0x6b2280 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 85 | 0x6b2284 | if ((register, 0x108, 1)) goto (ram, 0x6b2220, 1) |  | (ram, 0x6b2220, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6b2288 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 87 | 0x6b228c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x6b2290 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2208\n0x6b220c"]
    BB1["Block 1\n0x6b228c\n0x6b2290"]
    BB2["Block 2\n0x6b2210\n0x6b221c"]
    BB3["Block 3\n0x6b2220\n0x6b2224"]
    BB4["Block 4\n0x6b2228\n0x6b223c"]
    BB5["Block 5\n0x6b223c\n0x6b223c"]
    BB6["Block 6\n0x6b223c\n0x6b2248"]
    BB7["Block 7\n0x6b2248\n0x6b2248"]
    BB8["Block 8\n0x6b2248\n0x6b2278"]
    BB9["Block 9\n0x6b2278\n0x6b2278"]
    BB10["Block 10\n0x6b227c\n0x6b2284"]
    BB11["Block 11\n0x6b2288\n0x6b2288"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2208 | 0x6b220c | 0 | 2 |
| 1 | 0x6b228c | 0x6b2290 | 1 | 0 |
| 2 | 0x6b2210 | 0x6b221c | 1 | 1 |
| 3 | 0x6b2220 | 0x6b2224 | 2 | 2 |
| 4 | 0x6b2228 | 0x6b223c | 1 | 2 |
| 5 | 0x6b223c | 0x6b223c | 1 | 1 |
| 6 | 0x6b223c | 0x6b2248 | 2 | 2 |
| 7 | 0x6b2248 | 0x6b2248 | 1 | 1 |
| 8 | 0x6b2248 | 0x6b2278 | 2 | 2 |
| 9 | 0x6b2278 | 0x6b2278 | 1 | 1 |
| 10 | 0x6b227c | 0x6b2284 | 3 | 2 |
| 11 | 0x6b2288 | 0x6b2288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2208\n0x6b220f"]
    BB1["Block 1\n0x6b2210\n0x6b221f"]
    BB2["Block 2\n0x6b2220\n0x6b2227"]
    BB3["Block 3\n0x6b2228\n0x6b227b"]
    BB4["Block 4\n0x6b227c\n0x6b2287"]
    BB5["Block 5\n0x6b2288\n0x6b228b"]
    BB6["Block 6\n0x6b228c\n0x6b2293"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2208 | 0x6b220f | 2 |
| 1 | 0x6b2210 | 0x6b221f | 4 |
| 2 | 0x6b2220 | 0x6b2227 | 2 |
| 3 | 0x6b2228 | 0x6b227b | 21 |
| 4 | 0x6b227c | 0x6b2287 | 3 |
| 5 | 0x6b2288 | 0x6b228b | 1 |
| 6 | 0x6b228c | 0x6b2293 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 8 | 9 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindDistanceToFurthestMember["FindDistanceToFurthestMember"]
    FindDistanceToFurthestMember_caller["FindDistanceToFurthestMember"]
    FindDistanceToFurthestMember_caller --> FindDistanceToFurthestMember
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindDistanceToFurthestMember` | `CPedGroup` | `0x31fc00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940eb0` | — | — | DATA | No | Yes |
| `0x31fc0c` | CPedGroup::FindDistanceToFurthestMember | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d718` | — | — | INDIRECTION | No | Yes |
| `0x8e5330` | — | — | DATA | No | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

