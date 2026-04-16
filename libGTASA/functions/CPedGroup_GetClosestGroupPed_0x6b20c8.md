# Function: `GetClosestGroupPed`

> **Qualified Name:** `CPedGroup::GetClosestGroupPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b20c8` |
| **Signature** | `CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float * retDistSqr)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6b20c8` .. `0x6b2163` |

## Function Metadata

**Comment:**

PedGroup.cpp:3633
DWARF DIE: db73ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float * retDistSqr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b20c8
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float * retDistSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3633
   DWARF DIE: db73ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float *
   retDistSqr) */

CPed * __thiscall CPedGroup::GetClosestGroupPed(CPedGroup *this,CPed *pPed,float *retDistSqr)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPed *pCVar4;
  CPed *pCVar5;
  long lVar6;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 uVar16;
  
                    /* Unresolved local var: float closestDistSqr@[???]
                       Unresolved local var: CPed * pClosestPed@[???] */
  fVar10 = 1e+08;
  lVar6 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pCVar4 = (CPed *)0x0;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPed * pPedThis@[???] */
    pCVar7 = *(CPed **)((long)(this->m_membership).m_pMembers + lVar6);
    pCVar5 = pCVar4;
    if ((pCVar7 != (CPed *)0x0) && (pCVar7 != pPed)) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar12 = (pCVar1->m_translate).super_RwV3d.y;
      uVar14 = (pCVar1->m_translate).super_RwV3d.z;
      uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar13 = (float)uVar12 - (float)uVar16;
      fVar15 = (float)uVar14 - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar11 = fVar13 * fVar13 + fVar11 * fVar11 + fVar15 * fVar15;
      bVar3 = fVar10 <= fVar11;
      fVar10 = (float)NEON_fminnm(fVar11,fVar10);
      pCVar5 = pCVar7;
      if (bVar3) {
        pCVar5 = pCVar4;
      }
    }
    lVar6 = lVar6 + 8;
    pCVar4 = pCVar5;
  } while (lVar6 != 0x40);
  if (retDistSqr != (float *)0x0) {
    *retDistSqr = fVar10;
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b20cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b20d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6b20d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6b20dc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b20dc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b20dc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b20dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b20e0` | **COPY** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x6b20e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6b20e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6b20e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b20e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b20e4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b20e4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b20e4` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (register, 0x4048, 8)` | Integer addition |
| 15 | `0x6b20e4` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 16 | `0x6b20e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 17 | `0x6b20e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6b20e8` | **CBRANCH** | `` | `(ram, 0x6b214c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b20e8` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x6b20ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6b20f0` | **CBRANCH** | `` | `(ram, 0x6b214c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b20f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6b20f4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b20f4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b20f4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b20f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b20f8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b20f8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b20f8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b20f8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b20f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b20fc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b20fc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b20fc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b20fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b2100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b2104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6b2108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b210c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b210c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021c, 8), (unique, 0x10000224, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6b210c` | **COPY** | `(unique, 0x1000021c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x6b210c` | **COPY** | `(unique, 0x10000224, 8)` | `(unique, 0x1000026c, 8)` | Direct copy/assignment of a value |
| 43 | `0x6b210c` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x6b2110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6b2114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b2114` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020c, 8), (unique, 0x10000214, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b2114` | **COPY** | `(unique, 0x1000020c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b2114` | **COPY** | `(unique, 0x10000214, 8)` | `(unique, 0x10000274, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b2114` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b2118` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b2118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 57 | `0x6b2118` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 58 | `0x6b211c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 59 | `0x6b211c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b211c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b211c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b211c` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 63 | `0x6b2120` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 64 | `0x6b2120` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b2120` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b2120` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b2124` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 68 | `0x6b2124` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b2124` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b2124` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b2128` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000284, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 72 | `0x6b2128` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000290, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 73 | `0x6b2128` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6b2128` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000204, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6b2128` | **INT_RIGHT** | `(unique, 0x10000204, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x6b2128` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 77 | `0x6b2128` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 78 | `0x6b2128` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 79 | `0x6b212c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x6b212c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 81 | `0x6b2130` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x6b2134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x6b2134` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x6b213c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 85 | `0x6b2140` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x6b2144` | **CALLOTHER** | `(unique, 0x10000294, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x6b2144` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 88 | `0x6b2148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6b2148` | **COPY** | `(unique, 0x1000023c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 90 | `0x6b2148` | **COPY** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x6b214c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 92 | `0x6b214c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000022c, 8), (unique, 0x1000022c, 8), (unique, 0x1000023c...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6b214c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6b2150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6b2154` | **CBRANCH** | `` | `(ram, 0x6b20e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6b2154` | **COPY** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x6b2158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6b2158` | **CBRANCH** | `` | `(ram, 0x6b2160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6b215c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x6b2160` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 164 | 245 | 81 |
| lVar6 | (register, 0x4048, 8) | ? | — | 164 | 359 | 195 |
| lVar6 | (register, 0x4048, 8) | ? | — | 8 | 245 | 237 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 28 | 404 | 376 |
| pCVar4 | (unique, 0x1000024c, 8) | ? | — | 244 | 406 | 162 |
| pCVar4 | (unique, 0x10000254, 8) | ? | — | 244 | 407 | 163 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 244 | 405 | 161 |
| pCVar5 | (unique, 0x1000022c, 8) | ? | — | 243 | 402 | 159 |
| pCVar5 | (unique, 0x1000023c, 8) | ? | — | 243 | 404 | 161 |
| pCVar5 | (unique, 0x10000244, 8) | ? | — | 243 | 405 | 162 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 185 | 407 | 222 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 218 | 354 | 136 |
| pCVar2 | (unique, 0x1000020c, 8) | ? | — | 218 | 398 | 180 |
| pCVar2 | (unique, 0x10000214, 8) | ? | — | 218 | 399 | 181 |
| bVar3 | (register, 0x100, 1) | ? | — | 158 | 322 | 164 |
| this | (register, 0x4000, 8) | ? | — | 339 | 339 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 219 | 391 | 172 |
| pCVar1 | (unique, 0x1000021c, 8) | ? | — | 219 | 400 | 181 |
| pCVar1 | (unique, 0x10000224, 8) | ? | — | 219 | 401 | 182 |
| uVar14 | (register, 0x5044, 4) | ? | — | 396 | 415 | 19 |
| fVar15 | (register, 0x5044, 4) | ? | — | 117 | 122 | 5 |
| uVar12 | (register, 0x5040, 4) | ? | — | 395 | 413 | 18 |
| fVar13 | (register, 0x5040, 4) | ? | — | 116 | 121 | 5 |
| fVar10 | (register, 0x5000, 4) | ? | — | 183 | 256 | 73 |
| fVar10 | (register, 0x5000, 4) | ? | — | 155 | 322 | 167 |
| fVar10 | (register, 0x5000, 4) | ? | — | 255 | 416 | 161 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2 | 256 | 254 |
| fVar11 | (register, 0x5020, 4) | ? | — | 126 | 131 | 5 |
| fVar11 | (register, 0x5020, 4) | ? | — | 138 | 322 | 184 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 42 | 347 | 305 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 44 | 348 | 304 |
| uVar16 | (register, 0x5080, 8) | ? | — | 100 | 414 | 314 |
| retDistSqr | (register, 0x4010, 8) | ? | — | 180 | 183 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 341 | 306 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |
| retDistSqr | float * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CPed * | (register, 0x4000, 8) |
| pCVar5 | CPed * | (register, 0x4000, 8) |
| this | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x6b20e4 | INT_ADD@0x6b20e4, INT_ADD@0x6b214c |
| pCVar4 | (register, 0x4000, 8) | 0x6b20e4 | COPY@0x6b20e8, COPY@0x6b2148 |
| pCVar5 | (register, 0x4000, 8) | 0x6b214c | COPY@0x6b2154, RETURN@0x6b2160 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b2114 | PTRSUB@0x6b211c, PTRSUB@0x6b2124 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b210c | PTRSUB@0x6b2118, PTRSUB@0x6b2118, PTRSUB@0x6b2120 |
| fVar10 | (register, 0x5000, 4) | 0x6b214c | MULTIEQUAL@0x6b20e4, STORE@0x6b215c |
| fVar10 | (register, 0x5000, 4) | 0x6b20e4 | FLOAT_LESSEQUAL@0x6b2140, CALLOTHER@0x6b2144, MULTIEQUAL@0x6b214c, MULTIEQUAL@0x6b214c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 92

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b20c8 | — |
| block_1 | BlockNode | B1 | 0x6b20e4 | — |
| block_2 | BlockNode | B2 | 0x6b20ec | — |
| block_3 | BlockNode | B3 | 0x6b20f4 | — |
| block_4 | BlockNode | B4 | 0x6b210c | — |
| block_5 | BlockNode | B5 | 0x6b210c | — |
| block_6 | BlockNode | B6 | 0x6b2114 | — |
| block_7 | BlockNode | B7 | 0x6b2114 | — |
| block_8 | BlockNode | B8 | 0x6b2148 | — |
| block_9 | BlockNode | B9 | 0x6b214c | — |
| block_10 | BlockNode | B10 | 0x6b2158 | — |
| block_11 | BlockNode | B11 | 0x6b215c | — |
| block_12 | BlockNode | B12 | 0x6b2160 | — |
| stmt_0 | StmtNode | assignment | 0x6b20cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x4cbebc20, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b20d4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b20d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b20dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b20dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b20dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b20dc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b20e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6b20e4 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b20e4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b20e4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b20e4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b20e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b20e4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b20e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b20e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b20e4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000264, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b20e8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b20e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b214c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b20e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b20ec | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b20f0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b214c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6b20f4 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b20f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b20f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b20f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b20f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6b20f8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b20f8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b20f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b20f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b20f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b20fc | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b20fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b20fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b20fc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b2100 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2104 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2108 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b210c | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b210c | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021c, 8), (unique, 0x10000224, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b210c | 41 |
| expr_83 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b210c | 42 |
| expr_85 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b210c | 43 |
| expr_87 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2110 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b2114 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2114 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2114 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2114 | 48 |
| expr_97 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000274, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b2114 | 49 |
| expr_99 | ExprNode | (unique, 0x10000274, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2118 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2118 | 51 |
| expr_103 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2118 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2118 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2118 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2118 | 55 |
| expr_111 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6b2118 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b2118 | 57 |
| expr_115 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b211c | 58 |
| expr_117 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b211c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b211c | 60 |
| expr_121 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b211c | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b211c | 62 |
| expr_125 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6b2120 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b2120 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b2120 | 65 |
| expr_131 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b2120 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6b2124 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b2124 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2124 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2124 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2128 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (unique, 0x10000284, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2128 | 72 |
| expr_145 | ExprNode | (register, 0x5044, 4) (unique, 0x10000290, 4), (register, 0x5084, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2128 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2128 | 74 |
| expr_149 | ExprNode | (register, 0x5084, 4) (unique, 0x10000204, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2128 | 75 |
| expr_151 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000288, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b2128 | 76 |
| expr_153 | ExprNode | (unique, 0x10000284, 4) (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2128 | 77 |
| expr_155 | ExprNode | (unique, 0x10000288, 8) (register, 0x5080, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2128 | 78 |
| expr_157 | ExprNode | (unique, 0x10000290, 4) (register, 0x5044, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b212c | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b212c | 80 |
| expr_161 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2130 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b2134 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2134 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b213c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2140 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6b2144 | 86 |
| expr_173 | ExprNode | (unique, 0x10000294, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2144 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x10000294, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6b2148 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2148 | 89 |
| expr_179 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b2148 | 90 |
| expr_181 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b214c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b214c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x1000022c, 8), (unique, 0x1000022c, 8), (uniq... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b214c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x6b2150 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6b2154 | 95 |
| expr_191 | ExprNode | None (ram, 0x6b20e4, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b2154 | 96 |
| expr_193 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b2158 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6b2158 | 98 |
| expr_197 | ExprNode | None (ram, 0x6b2160, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | store | 0x6b215c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | return | 0x6b2160 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b20cc | (register, 0x5000, 4) = copy((const, 0x4cbebc20, 4)) | (register, 0x5000, 4) | (const, 0x4cbebc20, 4) | inferred |
| 1 | 0x6b20d4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6b20d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6b20dc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b20dc | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b20dc | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b20dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6b20e0 | (unique, 0x1000024c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6b20e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6b20e4 | (register, 0x4000, 8) = phi((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) | (register, 0x4000, 8) | (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 10 | 0x6b20e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6b20e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x6b20e4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6b20e4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b20e4 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (register, 0x4048, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (register, 0x4048, 8) | exact |
| 15 | 0x6b20e4 | (unique, 0x1000025c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000e4, 8) | inferred |
| 16 | 0x6b20e4 | (unique, 0xe300, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8) | inferred |
| 17 | 0x6b20e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b20e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b214c, 1) |  | (ram, 0x6b214c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6b20e8 | (unique, 0x1000022c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6b20ec | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x6b20f0 | if ((register, 0x108, 1)) goto (ram, 0x6b214c, 1) |  | (ram, 0x6b214c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6b20f4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6b20f4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b20f4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b20f4 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b20f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6b20f8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b20f8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b20f8 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b20f8 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b20f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6b20fc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b20fc | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b20fc | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b20fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6b2100 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 37 | 0x6b2104 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b2108 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6b210c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6b210c | (unique, 0x3b500, 8) = phi((unique, 0x1000021c, 8), (unique, 0x10000224, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021c, 8), (unique, 0x10000224, 8) | inferred |
| 41 | 0x6b210c | (unique, 0x1000021c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021c, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6b210c | (unique, 0x10000224, 8) = copy((unique, 0x1000026c, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000026c, 8) | inferred |
| 43 | 0x6b210c | (unique, 0x1000026c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026c, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6b2110 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b2114 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6b2114 | (unique, 0x3b500, 8) = phi((unique, 0x1000020c, 8), (unique, 0x10000214, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | inferred |
| 47 | 0x6b2114 | (unique, 0x1000020c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020c, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x6b2114 | (unique, 0x10000214, 8) = copy((unique, 0x10000274, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000274, 8) | inferred |
| 49 | 0x6b2114 | (unique, 0x10000274, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6b2118 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b2118 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b2118 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6b2118 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b2118 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b2118 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6b2118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 57 | 0x6b2118 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 58 | 0x6b211c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 59 | 0x6b211c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b211c | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b211c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6b211c | (unique, 0x1000027c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000027c, 8) | (unique, 0xcb00, 8) | inferred |
| 63 | 0x6b2120 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 64 | 0x6b2120 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b2120 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b2120 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b2124 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 68 | 0x6b2124 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b2124 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6b2124 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b2128 | (register, 0x5040, 4) = float_sub((unique, 0x10000284, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000284, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x6b2128 | (register, 0x5044, 4) = float_sub((unique, 0x10000290, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x10000290, 4), (register, 0x5084, 4) | inferred |
| 73 | 0x6b2128 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6b2128 | (register, 0x5084, 4) = subpiece((unique, 0x10000204, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000204, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6b2128 | (unique, 0x10000204, 8) = int_right((unique, 0x10000288, 8), (const, 0x20, 4)) | (unique, 0x10000204, 8) | (unique, 0x10000288, 8), (const, 0x20, 4) | inferred |
| 76 | 0x6b2128 | (unique, 0x10000284, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000284, 4) | (register, 0x5040, 4) | inferred |
| 77 | 0x6b2128 | (unique, 0x10000288, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000288, 8) | (register, 0x5080, 8) | inferred |
| 78 | 0x6b2128 | (unique, 0x10000290, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000290, 4) | (register, 0x5044, 4) | inferred |
| 79 | 0x6b212c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x6b212c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 81 | 0x6b2130 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x6b2134 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6b2134 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x6b213c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 85 | 0x6b2140 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x6b2144 | (unique, 0x10000294, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000294, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6b2144 | (register, 0x5000, 4) = cast((unique, 0x10000294, 4)) | (register, 0x5000, 4) | (unique, 0x10000294, 4) | inferred |
| 88 | 0x6b2148 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 89 | 0x6b2148 | (unique, 0x1000023c, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000023c, 8) | (register, 0x4058, 8) | inferred |
| 90 | 0x6b2148 | (unique, 0x10000244, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x6b214c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 92 | 0x6b214c | (register, 0x4000, 8) = phi((unique, 0x1000022c, 8), (unique, 0x1000022c, 8), (unique, 0x1000023c, 8), (unique, 0x10000244, 8)) | (register, 0x4000, 8) | (unique, 0x1000022c, 8), (unique, 0x1000022c, 8), (unique, 0x100002... | inferred |
| 93 | 0x6b214c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 94 | 0x6b2150 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 95 | 0x6b2154 | if ((register, 0x108, 1)) goto (ram, 0x6b20e4, 1) |  | (ram, 0x6b20e4, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6b2154 | (unique, 0x10000254, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6b2158 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b2158 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2160, 1) |  | (ram, 0x6b2160, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x6b215c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 100 | 0x6b2160 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b20c8\n0x6b20e0"]
    BB1["Block 1\n0x6b20e4\n0x6b20e8"]
    BB2["Block 2\n0x6b20ec\n0x6b20f0"]
    BB3["Block 3\n0x6b20f4\n0x6b210c"]
    BB4["Block 4\n0x6b210c\n0x6b210c"]
    BB5["Block 5\n0x6b210c\n0x6b2114"]
    BB6["Block 6\n0x6b2114\n0x6b2114"]
    BB7["Block 7\n0x6b2114\n0x6b2148"]
    BB8["Block 8\n0x6b2148\n0x6b2148"]
    BB9["Block 9\n0x6b214c\n0x6b2154"]
    BB10["Block 10\n0x6b2158\n0x6b2158"]
    BB11["Block 11\n0x6b215c\n0x6b215c"]
    BB12["Block 12\n0x6b2160\n0x6b2160"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b20c8 | 0x6b20e0 | 0 | 1 |
| 1 | 0x6b20e4 | 0x6b20e8 | 2 | 2 |
| 2 | 0x6b20ec | 0x6b20f0 | 1 | 2 |
| 3 | 0x6b20f4 | 0x6b210c | 1 | 2 |
| 4 | 0x6b210c | 0x6b210c | 1 | 1 |
| 5 | 0x6b210c | 0x6b2114 | 2 | 2 |
| 6 | 0x6b2114 | 0x6b2114 | 1 | 1 |
| 7 | 0x6b2114 | 0x6b2148 | 2 | 2 |
| 8 | 0x6b2148 | 0x6b2148 | 1 | 1 |
| 9 | 0x6b214c | 0x6b2154 | 4 | 2 |
| 10 | 0x6b2158 | 0x6b2158 | 1 | 2 |
| 11 | 0x6b215c | 0x6b215c | 1 | 1 |
| 12 | 0x6b2160 | 0x6b2160 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b20c8\n0x6b20e3"]
    BB1["Block 1\n0x6b20e4\n0x6b20eb"]
    BB2["Block 2\n0x6b20ec\n0x6b20f3"]
    BB3["Block 3\n0x6b20f4\n0x6b214b"]
    BB4["Block 4\n0x6b214c\n0x6b2157"]
    BB5["Block 5\n0x6b2158\n0x6b215b"]
    BB6["Block 6\n0x6b215c\n0x6b215f"]
    BB7["Block 7\n0x6b2160\n0x6b2163"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b20c8 | 0x6b20e3 | 7 |
| 1 | 0x6b20e4 | 0x6b20eb | 2 |
| 2 | 0x6b20ec | 0x6b20f3 | 2 |
| 3 | 0x6b20f4 | 0x6b214b | 22 |
| 4 | 0x6b214c | 0x6b2157 | 3 |
| 5 | 0x6b2158 | 0x6b215b | 1 |
| 6 | 0x6b215c | 0x6b215f | 1 |
| 7 | 0x6b2160 | 0x6b2163 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |
| parameter | retDistSqr | float * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestGroupPed["GetClosestGroupPed"]
    GetClosestGroupPed_caller["GetClosestGroupPed"]
    GetClosestGroupPed_caller --> GetClosestGroupPed
    None_callee[""]
    GetClosestGroupPed -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetClosestGroupPed` | `CPedGroup` | `0x319ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b2144` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e018` | — | — | DATA | No | Yes |
| `0x319edc` | CPedGroup::GetClosestGroupPed | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d708` | — | — | INDIRECTION | No | Yes |
| `0x8e52f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85d000` | — | CPedGroup::GetClosestGroupPed | CPedGroup | DATA | Yes | Yes |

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

