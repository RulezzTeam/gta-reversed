# Function: `FindDistanceToNearestMember`

> **Qualified Name:** `CPedGroup::FindDistanceToNearestMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2294` |
| **Signature** | `float FindDistanceToNearestMember(CPedGroup * this, CPed * * ppNearestPed)` |
| **Return Type** | `float` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6b2294` .. `0x6b232b` |

## Function Metadata

**Comment:**

PedGroup.cpp:3742
DWARF DIE: db7b2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindDistanceToNearestMember(CPedGroup * this, CPed * * ppNearestPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2294
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: float FindDistanceToNearestMember(CPedGroup * this, CPed * * ppNearestPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CPed * * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3742
   DWARF DIE: db7b2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindDistanceToNearestMember(CPedGroup * this, CPed * *
   ppNearestPed) */

float __thiscall CPedGroup::FindDistanceToNearestMember(CPedGroup *this,CPed **ppNearestPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPed *pCVar3;
  long lVar4;
  CPed *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
                    /* Unresolved local var: float SmallestDistance@[DW_OP_constu: 1343554297;
                       DW_OP_stack_value]
                       Unresolved local var: CPed * pLeader@[???]
                       Begin: inline CPed * GetLeader(CPedGroupMembership * this) */
  pCVar3 = (this->m_membership).m_pMembers[7];
  if (pCVar3 != (CPed *)0x0) {
    fVar8 = 1e+10;
    lVar4 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 M@[???] */
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pPed@[???] */
      pCVar5 = *(CPed **)((long)(this->m_membership).m_pMembers + lVar4);
      if (pCVar5 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        pCVar2 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
        uVar13 = (pCVar2->m_translate).super_RwV3d.y;
        uVar14 = (pCVar2->m_translate).super_RwV3d.z;
        fVar10 = (float)uVar11 - (float)uVar13;
        fVar12 = (float)((ulong)uVar11 >> 0x20) - (float)uVar14;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar8 = (float)NEON_fminnm(fVar8,SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12));
        if (ppNearestPed != (CPed **)0x0) {
          *ppNearestPed = pCVar5;
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x38);
    return fVar8;
  }
  return 1e+10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b2294` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b2294` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b2294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b229c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b229c` | **CBRANCH** | `` | `(ram, 0x6b2324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b22a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x501502f9, 4)` | Direct copy/assignment of a value |
| 7 | `0x6b22a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6b22a8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b22a8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b22a8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b22a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b22b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x6b22b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b22b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b22b0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b22b0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b22b0` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (register, 0x4048, 8)` | Integer addition |
| 18 | `0x6b22b0` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 19 | `0x6b22b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 20 | `0x6b22b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6b22b4` | **CBRANCH** | `` | `(ram, 0x6b2314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b22b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6b22b8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b22b8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b22b8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b22b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b22bc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b22bc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b22bc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b22bc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b22bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b22c0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b22c0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b22c0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b22c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b22c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6b22c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b22cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b22cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000235, 8), (unique, 0x1000023d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6b22cc` | **COPY** | `(unique, 0x10000235, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b22cc` | **COPY** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000255, 8)` | Direct copy/assignment of a value |
| 42 | `0x6b22cc` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x6b22d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b22d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6b22d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b22d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b22d8` | **COPY** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b22d8` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000025d, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b22d8` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6b22dc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 51 | `0x6b22dc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b22dc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b22dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000135, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b22dc` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x6b22e0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b22e0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b22e0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b22e0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b22e0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b22e0` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b22e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 62 | `0x6b22e0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 63 | `0x6b22e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 64 | `0x6b22e4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b22e4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b22e4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b22e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 68 | `0x6b22e8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b22e8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b22e8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b22ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000275, 4)` | Floating-point subtraction |
| 72 | `0x6b22ec` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000279, 4)` | Floating-point subtraction |
| 73 | `0x6b22ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6b22ec` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000021d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6b22ec` | **INT_RIGHT** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000026d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x6b22ec` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 77 | `0x6b22ec` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 78 | `0x6b22ec` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 79 | `0x6b22f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x6b22f0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 81 | `0x6b22f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x6b22f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x6b22f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x6b2300` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 85 | `0x6b2304` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 86 | `0x6b2308` | **CALLOTHER** | `(unique, 0x1000027d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x6b2308` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| 88 | `0x6b230c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6b230c` | **CBRANCH** | `` | `(ram, 0x6b2314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6b2310` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4060, 8)` | Store value to memory address |
| 91 | `0x6b2314` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 92 | `0x6b2314` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6b2318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6b231c` | **CBRANCH** | `` | `(ram, 0x6b22b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6b2320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 96 | `0x6b2324` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x501502f9, 4)` | Direct copy/assignment of a value |
| 97 | `0x6b2328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppNearestPed | (register, 0x4008, 8) | ? | — | 141 | 144 | 3 |
| this | (register, 0x4000, 8) | ? | — | 297 | 303 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 198 | 317 | 119 |
| pCVar1 | (unique, 0x10000235, 8) | ? | — | 198 | 367 | 169 |
| pCVar1 | (unique, 0x1000023d, 8) | ? | — | 198 | 368 | 170 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 196 | 358 | 162 |
| pCVar2 | (unique, 0x10000225, 8) | ? | — | 196 | 365 | 169 |
| pCVar2 | (unique, 0x1000022d, 8) | ? | — | 196 | 366 | 170 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 307 | 306 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 148 | 218 | 70 |
| lVar4 | (register, 0x4048, 8) | ? | — | 148 | 325 | 177 |
| lVar4 | (register, 0x4048, 8) | ? | — | 11 | 218 | 207 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 30 | 309 | 279 |
| pCVar6 | (register, 0x4068, 8) | ? | — | 34 | 311 | 277 |
| pCVar7 | (register, 0x4078, 8) | ? | — | 36 | 312 | 276 |
| fVar8 | (register, 0x5000, 4) | ? | — | 165 | 227 | 62 |
| fVar8 | (register, 0x5000, 4) | ? | — | 140 | 227 | 87 |
| fVar8 | (register, 0x5000, 4) | ? | — | 226 | 377 | 151 |
| fVar8 | (register, 0x5000, 4) | ? | — | 6 | 227 | 221 |
| fVar9 | (register, 0x5020, 4) | ? | — | 118 | 123 | 5 |
| fVar10 | (register, 0x5040, 4) | ? | — | 108 | 113 | 5 |
| uVar11 | (register, 0x5040, 8) | ? | — | 87 | 374 | 287 |
| fVar12 | (register, 0x5044, 4) | ? | — | 109 | 114 | 5 |
| uVar13 | (register, 0x5080, 4) | ? | — | 362 | 375 | 13 |
| uVar14 | (register, 0x5084, 4) | ? | — | 363 | 376 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppNearestPed | CPed * * | 1 |
| this | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b22cc | PTRSUB@0x6b22dc, PTRSUB@0x6b22e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b22d8 | PTRSUB@0x6b22e0, PTRSUB@0x6b22e0, PTRSUB@0x6b22e8 |
| lVar4 | (register, 0x4048, 8) | 0x6b22b0 | INT_ADD@0x6b22b0, INT_ADD@0x6b2314 |
| fVar8 | (register, 0x5000, 4) | 0x6b2314 | MULTIEQUAL@0x6b22b0, RETURN@0x6b2320 |
| fVar8 | (register, 0x5000, 4) | 0x6b22b0 | CALLOTHER@0x6b2308, MULTIEQUAL@0x6b2314 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 69

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2294 | — |
| block_1 | BlockNode | B1 | 0x6b2324 | — |
| block_2 | BlockNode | B2 | 0x6b22a0 | — |
| block_3 | BlockNode | B3 | 0x6b22b0 | — |
| block_4 | BlockNode | B4 | 0x6b22b8 | — |
| block_5 | BlockNode | B5 | 0x6b22cc | — |
| block_6 | BlockNode | B6 | 0x6b22cc | — |
| block_7 | BlockNode | B7 | 0x6b22d8 | — |
| block_8 | BlockNode | B8 | 0x6b22d8 | — |
| block_9 | BlockNode | B9 | 0x6b2310 | — |
| block_10 | BlockNode | B10 | 0x6b2314 | — |
| block_11 | BlockNode | B11 | 0x6b2320 | — |
| stmt_0 | StmtNode | load | 0x6b2294 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2294 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2294 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000001d, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b2294 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b229c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b229c | 5 |
| expr_11 | ExprNode | None (ram, 0x6b2324, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b22a0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x501502f9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b22a4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b22a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b22a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b22a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b22a8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6b22b0 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b22b0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b22b0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b22b0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b22b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b22b0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b22b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b22b0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b22b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b22b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b2314, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6b22b8 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b22b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b22b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b22b8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b22b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6b22bc | 27 |
| expr_55 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b22bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b22bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b22bc | 30 |
| expr_61 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b22bc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b22c0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b22c0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b22c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b22c0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b22c4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b22c8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6b22cc | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b22cc | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b22cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000235, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b22cc | 41 |
| expr_83 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000255, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b22cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000255, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b22d0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b22d4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b22d8 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b22d8 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b22d8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b22d8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b22d8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6b22dc | 50 |
| expr_101 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b22dc | 51 |
| expr_103 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b22dc | 52 |
| expr_105 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b22dc | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000135, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b22dc | 54 |
| expr_109 | ExprNode | (unique, 0x10000265, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b22e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b22e0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b22e0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b22e0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b22e0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b22e0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6b22e0 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6b22e0 | 62 |
| expr_125 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6b22e4 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b22e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b22e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b22e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6b22e8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b22e8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b22e8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b22e8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b22ec | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000275, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b22ec | 72 |
| expr_145 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x10000279, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b22ec | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b22ec | 74 |
| expr_149 | ExprNode | (register, 0x5044, 4) (unique, 0x1000021d, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b22ec | 75 |
| expr_151 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000026d, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b22ec | 76 |
| expr_153 | ExprNode | (unique, 0x1000026d, 8) (register, 0x5040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b22ec | 77 |
| expr_155 | ExprNode | (unique, 0x10000275, 4) (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b22ec | 78 |
| expr_157 | ExprNode | (unique, 0x10000279, 4) (register, 0x5084, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b22f0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b22f0 | 80 |
| expr_161 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b22f4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b22f8 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b22f8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b2300 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2304 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6b2308 | 86 |
| expr_173 | ExprNode | (unique, 0x1000027d, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2308 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b230c | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6b230c | 89 |
| expr_179 | ExprNode | None (ram, 0x6b2314, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | store | 0x6b2310 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4060, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2314 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b2314 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2318 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6b231c | 94 |
| expr_189 | ExprNode | None (ram, 0x6b22b0, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x6b2320 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b2324 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x501502f9, 4) | — | — |
| stmt_194 | StmtNode | return | 0x6b2328 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b2294 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6b2294 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b2294 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b229c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b229c | if ((unique, 0x31600, 1)) goto (ram, 0x6b2324, 1) |  | (ram, 0x6b2324, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b22a0 | (register, 0x5000, 4) = copy((const, 0x501502f9, 4)) | (register, 0x5000, 4) | (const, 0x501502f9, 4) | inferred |
| 7 | 0x6b22a4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6b22a8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b22a8 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b22a8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b22a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6b22b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x6b22b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6b22b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x6b22b0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6b22b0 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b22b0 | (unique, 0x1000024d, 8) = (unique, 0x10000245, 8) + (register, 0x4048, 8) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (register, 0x4048, 8) | exact |
| 18 | 0x6b22b0 | (unique, 0x10000245, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000f5, 8) | inferred |
| 19 | 0x6b22b0 | (unique, 0xe300, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024d, 8) | inferred |
| 20 | 0x6b22b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b22b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2314, 1) |  | (ram, 0x6b2314, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6b22b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6b22b8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b22b8 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b22b8 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b22b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6b22bc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b22bc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b22bc | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b22bc | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b22bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6b22c0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b22c0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b22c0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b22c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6b22c4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b22c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 38 | 0x6b22cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6b22cc | (unique, 0x3b500, 8) = phi((unique, 0x10000235, 8), (unique, 0x1000023d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | inferred |
| 40 | 0x6b22cc | (unique, 0x10000235, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000235, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6b22cc | (unique, 0x1000023d, 8) = copy((unique, 0x10000255, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000255, 8) | inferred |
| 42 | 0x6b22cc | (unique, 0x10000255, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000255, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6b22d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6b22d4 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b22d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6b22d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 47 | 0x6b22d8 | (unique, 0x10000225, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x6b22d8 | (unique, 0x1000022d, 8) = copy((unique, 0x1000025d, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000025d, 8) | inferred |
| 49 | 0x6b22d8 | (unique, 0x1000025d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6b22dc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 51 | 0x6b22dc | (unique, 0x1000009d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b22dc | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b22dc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000135, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b22dc | (unique, 0x10000265, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000265, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x6b22e0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b22e0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b22e0 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6b22e0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b22e0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b22e0 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6b22e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 62 | 0x6b22e0 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 63 | 0x6b22e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 64 | 0x6b22e4 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b22e4 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b22e4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b22e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 68 | 0x6b22e8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b22e8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6b22e8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b22ec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000275, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000275, 4) | inferred |
| 72 | 0x6b22ec | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000279, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000279, 4) | inferred |
| 73 | 0x6b22ec | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6b22ec | (register, 0x5044, 4) = subpiece((unique, 0x1000021d, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000021d, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6b22ec | (unique, 0x1000021d, 8) = int_right((unique, 0x1000026d, 8), (const, 0x20, 4)) | (unique, 0x1000021d, 8) | (unique, 0x1000026d, 8), (const, 0x20, 4) | inferred |
| 76 | 0x6b22ec | (unique, 0x1000026d, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000026d, 8) | (register, 0x5040, 8) | inferred |
| 77 | 0x6b22ec | (unique, 0x10000275, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000275, 4) | (register, 0x5080, 4) | inferred |
| 78 | 0x6b22ec | (unique, 0x10000279, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000279, 4) | (register, 0x5084, 4) | inferred |
| 79 | 0x6b22f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x6b22f0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 81 | 0x6b22f4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x6b22f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6b22f8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x6b2300 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 85 | 0x6b2304 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x6b2308 | (unique, 0x1000027d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x1000027d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x6b2308 | (register, 0x5000, 4) = cast((unique, 0x1000027d, 4)) | (register, 0x5000, 4) | (unique, 0x1000027d, 4) | inferred |
| 88 | 0x6b230c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b230c | if ((unique, 0x31600, 1)) goto (ram, 0x6b2314, 1) |  | (ram, 0x6b2314, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x6b2310 | *((register, 0x4008, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4060, 8) | exact |
| 91 | 0x6b2314 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 92 | 0x6b2314 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x6b2318 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 94 | 0x6b231c | if ((register, 0x108, 1)) goto (ram, 0x6b22b0, 1) |  | (ram, 0x6b22b0, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6b2320 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 96 | 0x6b2324 | (register, 0x5000, 4) = copy((const, 0x501502f9, 4)) | (register, 0x5000, 4) | (const, 0x501502f9, 4) | inferred |
| 97 | 0x6b2328 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2294\n0x6b229c"]
    BB1["Block 1\n0x6b2324\n0x6b2328"]
    BB2["Block 2\n0x6b22a0\n0x6b22ac"]
    BB3["Block 3\n0x6b22b0\n0x6b22b4"]
    BB4["Block 4\n0x6b22b8\n0x6b22cc"]
    BB5["Block 5\n0x6b22cc\n0x6b22cc"]
    BB6["Block 6\n0x6b22cc\n0x6b22d8"]
    BB7["Block 7\n0x6b22d8\n0x6b22d8"]
    BB8["Block 8\n0x6b22d8\n0x6b230c"]
    BB9["Block 9\n0x6b2310\n0x6b2310"]
    BB10["Block 10\n0x6b2314\n0x6b231c"]
    BB11["Block 11\n0x6b2320\n0x6b2320"]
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
| 0 | 0x6b2294 | 0x6b229c | 0 | 2 |
| 1 | 0x6b2324 | 0x6b2328 | 1 | 0 |
| 2 | 0x6b22a0 | 0x6b22ac | 1 | 1 |
| 3 | 0x6b22b0 | 0x6b22b4 | 2 | 2 |
| 4 | 0x6b22b8 | 0x6b22cc | 1 | 2 |
| 5 | 0x6b22cc | 0x6b22cc | 1 | 1 |
| 6 | 0x6b22cc | 0x6b22d8 | 2 | 2 |
| 7 | 0x6b22d8 | 0x6b22d8 | 1 | 1 |
| 8 | 0x6b22d8 | 0x6b230c | 2 | 2 |
| 9 | 0x6b2310 | 0x6b2310 | 1 | 1 |
| 10 | 0x6b2314 | 0x6b231c | 3 | 2 |
| 11 | 0x6b2320 | 0x6b2320 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2294\n0x6b229f"]
    BB1["Block 1\n0x6b22a0\n0x6b22af"]
    BB2["Block 2\n0x6b22b0\n0x6b22b7"]
    BB3["Block 3\n0x6b22b8\n0x6b230f"]
    BB4["Block 4\n0x6b2310\n0x6b2313"]
    BB5["Block 5\n0x6b2314\n0x6b231f"]
    BB6["Block 6\n0x6b2320\n0x6b2323"]
    BB7["Block 7\n0x6b2324\n0x6b232b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2294 | 0x6b229f | 3 |
| 1 | 0x6b22a0 | 0x6b22af | 4 |
| 2 | 0x6b22b0 | 0x6b22b7 | 2 |
| 3 | 0x6b22b8 | 0x6b230f | 22 |
| 4 | 0x6b2310 | 0x6b2313 | 1 |
| 5 | 0x6b2314 | 0x6b231f | 3 |
| 6 | 0x6b2320 | 0x6b2323 | 1 |
| 7 | 0x6b2324 | 0x6b232b | 2 |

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
| parameter | ppNearestPed | CPed * * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindDistanceToNearestMember["FindDistanceToNearestMember"]
    FindDistanceToNearestMember_caller["FindDistanceToNearestMember"]
    FindDistanceToNearestMember_caller --> FindDistanceToNearestMember
    None_callee[""]
    FindDistanceToNearestMember -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindDistanceToNearestMember` | `CPedGroup` | `0x3259e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b2308` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943da0` | — | — | DATA | No | Yes |
| `0x3259ec` | CPedGroup::FindDistanceToNearestMember | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d720` | — | — | INDIRECTION | No | Yes |
| `0x8e5348` | — | — | DATA | No | Yes |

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

