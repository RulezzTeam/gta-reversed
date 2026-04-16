# Function: `SphereCastVsSphere`

> **Qualified Name:** `CCollision::SphereCastVsSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2e40` |
| **Signature** | `bool SphereCastVsSphere(CColSphere * pA, CColSphere * pB, CColSphere * pS)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4a2e40` .. `0x4a2f1b` |

## Function Metadata

**Comment:**

Collision.cpp:7471
DWARF DIE: 4a6f2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2e40
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereCastVsSphere(CColSphere * pA, CColSphere * pB, CColSphere * pS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: TestLineSphere @ 0x49d5c4 | CCollision
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CColSphere * | CColSphere
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 */

/* Collision.cpp:7471
   DWARF DIE: 4a6f2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereCastVsSphere(CColSphere *pA,CColSphere *pB,CColSphere *pS)

{
  bool bVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CColSphere local_60;
  CColLine CStack_40;
  
                    /* Unresolved local var: CColLine line@[???]
                       Unresolved local var: CColSphere sph@[???] */
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar2 = (pS->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar4 = (pS->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar5 = (pS->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar6 = (pS->super_CSphere).m_fRadius;
  fVar8 = (pA->super_CSphere).m_vecCentre.super_RwV3d.y - fVar4;
  fVar7 = (pA->super_CSphere).m_vecCentre.super_RwV3d.x - fVar2;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (pA->super_CSphere).m_vecCentre.super_RwV3d.z - fVar5;
  fVar10 = (pA->super_CSphere).m_fRadius + fVar6;
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 < fVar10 * fVar10) ||
     (fVar4 = (pB->super_CSphere).m_vecCentre.super_RwV3d.y - fVar4,
     fVar2 = (pB->super_CSphere).m_vecCentre.super_RwV3d.x - fVar2,
     fVar5 = (pB->super_CSphere).m_vecCentre.super_RwV3d.z - fVar5,
     fVar6 = fVar6 + (pB->super_CSphere).m_fRadius,
     fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5 < fVar6 * fVar6)) {
    bVar1 = true;
  }
  else {
    CColLine::CColLine(&CStack_40,(CVector *)pA,(CVector *)pB);
    local_60.m_data = pS->m_data;
    local_60._19_1_ = pS->field_0x13;
    uVar3 = *(undefined8 *)&(pS->super_CSphere).m_vecCentre.super_RwV3d.z;
    local_60.super_CSphere.m_vecCentre.super_RwV3d.x = (pS->super_CSphere).m_vecCentre.super_RwV3d.x
    ;
    local_60.super_CSphere.m_vecCentre.super_RwV3d.y = (pS->super_CSphere).m_vecCentre.super_RwV3d.y
    ;
    local_60.super_CSphere.m_fRadius = (float)((ulong)uVar3 >> 0x20);
    local_60.super_CSphere.m_vecCentre.super_RwV3d.z = (RwReal)uVar3;
    local_60.super_CSphere.m_fRadius =
         (pA->super_CSphere).m_fRadius + local_60.super_CSphere.m_fRadius;
    bVar1 = TestLineSphere(&CStack_40,&local_60);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2e40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a2e58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 2 | `0x4a2e58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x4a2e58` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2e58` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2e58` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2e58` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a2e58` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a2e58` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2e58` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a2e58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a2e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 12 | `0x4a2e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a2e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a2e60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x4a2e60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x4a2e60` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a2e60` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a2e60` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a2e60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a2e60` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a2e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a2e64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x4a2e64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x4a2e64` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a2e64` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a2e64` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a2e64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a2e64` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a2e64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a2e6c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 38 | `0x4a2e70` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x4a2e74` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x4a2e78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 41 | `0x4a2e78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x4a2e7c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 43 | `0x4a2e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 44 | `0x4a2e80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4a2e84` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 46 | `0x4a2e88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 47 | `0x4a2e8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 48 | `0x4a2e90` | **CBRANCH** | `` | `(ram, 0x4a2ec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4a2e94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 50 | `0x4a2e94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x4a2e94` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a2e94` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a2e94` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a2e94` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a2e94` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a2e94` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a2e94` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a2e94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a2e98` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x4a2e98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x4a2e98` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a2e98` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a2e98` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a2e98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a2e98` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a2e98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a2e9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 68 | `0x4a2ea0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 69 | `0x4a2ea4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x4a2ea8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 71 | `0x4a2eac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 72 | `0x4a2eb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x4a2eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x4a2eb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x4a2eb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x4a2eb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 77 | `0x4a2ebc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 78 | `0x4a2ec0` | **CBRANCH** | `` | `(ram, 0x4a2ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4a2ec4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x4a2ec8` | **BRANCH** | `` | `(ram, 0x4a2f08, 1)` | Unconditional jump to target address |
| 81 | `0x4a2ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a2ed8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x10000311, 8), (u...` | Direct function call |
| 83 | `0x4a2ed8` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x4a2ed8` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x4a2edc` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a2edc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4010, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a2edc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f03, 1), (unique, 0x48f00, 3)` | Concatenate two values into a larger one |
| 88 | `0x4a2edc` | **LOAD** | `(unique, 0x48f00, 3)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 89 | `0x4a2edc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 90 | `0x4a2ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a2eec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 92 | `0x4a2eec` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a2eec` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a2eec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a2eec` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a2eec` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a2eec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 105 | `0x4a2eec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 106 | `0x4a2eec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 107 | `0x4a2eec` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 108 | `0x4a2ef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x4a2ef4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4a2ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a2ef8` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000309, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x4a2ef8` | **INT_RIGHT** | `(unique, 0x10000309, 8)` | `(unique, 0x10000329, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x4a2ef8` | **CAST** | `(unique, 0x10000329, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 114 | `0x4a2efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| 115 | `0x4a2f00` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x4a2f00` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 117 | `0x4a2f00` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 118 | `0x4a2f04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 119 | `0x4a2f04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a2f04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4a2f04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4a2f08` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4a2f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x4a2f18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x50a0, 4) | ? | — | 88 | 93 | 5 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 71 | 81 | 10 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 95 | 100 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 338 | 566 | 228 |
| bVar1 | (register, 0x4000, 1) | ? | — | 566 | 570 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 266 | 566 | 300 |
| pB | (register, 0x4008, 8) | ? | — | 620 | 706 | 86 |
| uVar3 | (register, 0x5008, 8) | ? | — | 272 | 708 | 436 |
| fVar2 | (register, 0x5000, 4) | ? | — | 148 | 168 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 35 | 148 | 113 |
| pA | (register, 0x4000, 8) | ? | — | 606 | 705 | 99 |
| fVar5 | (register, 0x5040, 4) | ? | — | 158 | 170 | 12 |
| fVar5 | (register, 0x5040, 4) | ? | — | 59 | 158 | 99 |
| fVar4 | (register, 0x5020, 4) | ? | — | 143 | 153 | 10 |
| fVar4 | (register, 0x5020, 4) | ? | — | 41 | 143 | 102 |
| pS | (register, 0x4010, 8) | ? | — | 609 | 696 | 87 |
| fVar7 | (register, 0x5080, 4) | ? | — | 76 | 86 | 10 |
| local_60 | (register, 0x5000, 8) | ? | — | 575 | 700 | 125 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 575 | 575 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 163 | 172 | 9 |
| fVar6 | (register, 0x5060, 4) | ? | — | 65 | 163 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pB | CColSphere * | 1 |
| pA | CColSphere * | 1 |
| pS | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4a2f08 | COPY@0x4a2f18 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 68

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2e40 | — |
| block_1 | BlockNode | B1 | 0x4a2e94 | — |
| block_2 | BlockNode | B2 | 0x4a2ecc | — |
| block_3 | BlockNode | B3 | 0x4a2ec4 | — |
| block_4 | BlockNode | B4 | 0x4a2f08 | — |
| stmt_0 | StmtNode | assignment | 0x4a2e40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a2e58 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a2e58 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2e58 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2e58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2e58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2e58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2e58 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2e58 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2e58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2e58 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a2e5c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a2e5c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2e5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2e5c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2e5c | 15 |
| expr_31 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2e5c | 16 |
| expr_33 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2e5c | 17 |
| expr_35 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2e5c | 18 |
| expr_37 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2e5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2e5c | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a2e60 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a2e60 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2e60 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2e60 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2e60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2e60 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007f, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a2e60 | 27 |
| expr_55 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2e60 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a2e64 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4a2e64 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2e64 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2e64 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2e64 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2e64 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009f, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2e64 | 35 |
| expr_71 | ExprNode | (unique, 0x10000219, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a2e64 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a2e6c | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2e70 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a2e74 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2e78 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2e78 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2e7c | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2e80 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2e80 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a2e84 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a2e88 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a2e8c | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4a2e90 | 48 |
| expr_97 | ExprNode | None (ram, 0x4a2ec4, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4a2e94 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4a2e94 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2e94 | 51 |
| expr_103 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a2e94 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a2e94 | 53 |
| expr_107 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a2e94 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2e94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a2e94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000231, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a2e94 | 57 |
| expr_115 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2e94 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4a2e98 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a2e98 | 60 |
| expr_121 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2e98 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a2e98 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a2e98 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2e98 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a2e98 | 65 |
| expr_131 | ExprNode | (unique, 0x10000241, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2e98 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2e9c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a2ea0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2ea4 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a2ea8 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a2eac | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a2eb0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a2eb0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2eb4 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a2eb4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a2eb8 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a2ebc | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4a2ec0 | 78 |
| expr_157 | ExprNode | None (ram, 0x4a2ecc, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a2ec4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x4a2ec8 | 80 |
| expr_161 | ExprNode | None (ram, 0x4a2f08, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a2ecc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4a2ed8 | 82 |
| expr_165 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x10000311, 8), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x4a2ed8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a2ed8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000319, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a2edc | 85 |
| expr_171 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a2edc | 86 |
| expr_173 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4010, 8), (const, 0x13, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a2edc | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f03, 1), (unique, 0x48f00, 3) | — | — |
| stmt_176 | StmtNode | load | 0x4a2edc | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 3) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4a2edc | 89 |
| expr_179 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a2ee0 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4a2eec | 91 |
| expr_183 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a2eec | 92 |
| expr_185 | ExprNode | (unique, 0x10000107, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a2eec | 93 |
| expr_187 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a2eec | 94 |
| expr_189 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a2eec | 95 |
| expr_191 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a2eec | 96 |
| expr_193 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a2eec | 97 |
| expr_195 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a2eec | 98 |
| expr_197 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a2eec | 99 |
| expr_199 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a2eec | 100 |
| expr_201 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a2eec | 101 |
| expr_203 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a2eec | 102 |
| expr_205 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a2eec | 103 |
| expr_207 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a2eec | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4a2eec | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a2eec | 106 |
| expr_213 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a2eec | 107 |
| expr_215 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000012, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4a2ef4 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a2ef4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a2ef4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a2ef8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000309, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a2ef8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000329, 8), (const, 0x20, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a2ef8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000329, 8) (register, 0x5008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a2efc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a2f00 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a2f00 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4a2f00 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4a2f04 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x4a2f04 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x10a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a2f04 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a2f04 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x10a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a2f08 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | return | 0x4a2f18 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a2f18 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2e40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4a2e58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 2 | 0x4a2e58 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x4a2e58 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2e58 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a2e58 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a2e58 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a2e58 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a2e58 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a2e58 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a2e58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4a2e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 12 | 0x4a2e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x4a2e5c | (unique, 0x10000057, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a2e5c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a2e5c | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a2e5c | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a2e5c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a2e5c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a2e5c | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a2e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4a2e60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x4a2e60 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x4a2e60 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a2e60 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a2e60 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a2e60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007f, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4a2e60 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a2e60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4a2e64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x4a2e64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x4a2e64 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a2e64 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a2e64 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a2e64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009f, 8), (const, 0xc, 8) | inferred |
| 35 | 0x4a2e64 | (unique, 0x10000219, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a2e64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a2e6c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4a2e70 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4a2e74 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x4a2e78 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x4a2e78 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x4a2e7c | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x4a2e80 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x4a2e80 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4a2e84 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x4a2e88 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x4a2e8c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x4a2e90 | if ((register, 0x100, 1)) goto (ram, 0x4a2ec4, 1) |  | (ram, 0x4a2ec4, 1), (register, 0x100, 1) | inferred |
| 49 | 0x4a2e94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 50 | 0x4a2e94 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x4a2e94 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a2e94 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a2e94 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a2e94 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a2e94 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a2e94 | (unique, 0x10000231, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a2e94 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a2e94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4a2e98 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x4a2e98 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x4a2e98 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a2e98 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a2e98 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a2e98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (const, 0xc, 8) | inferred |
| 65 | 0x4a2e98 | (unique, 0x10000241, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a2e98 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4a2e9c | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x4a2ea0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x4a2ea4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x4a2ea8 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x4a2eac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 72 | 0x4a2eb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4a2eb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x4a2eb4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x4a2eb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x4a2eb8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x4a2ebc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x4a2ec0 | if ((register, 0x100, 1)) goto (ram, 0x4a2ecc, 1) |  | (ram, 0x4a2ecc, 1), (register, 0x100, 1) | inferred |
| 79 | 0x4a2ec4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x4a2ec8 | branch((ram, 0x4a2f08, 1)) |  | (ram, 0x4a2f08, 1) | inferred |
| 81 | 0x4a2ecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 82 | 0x4a2ed8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x10000311, 8), (unique, 0x10000319, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x10000311, 8), ... | inferred |
| 83 | 0x4a2ed8 | (unique, 0x10000311, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x4a2ed8 | (unique, 0x10000319, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x4a2edc | (unique, 0x100002b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 86 | 0x4a2edc | (unique, 0x100002c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x13, 8)) | (unique, 0x100002c1, 8) | (register, 0x4010, 8), (const, 0x13, 8) | inferred |
| 87 | 0x4a2edc | (unique, 0x48f00, 4) = piece((unique, 0x48f03, 1), (unique, 0x48f00, 3)) | (unique, 0x48f00, 4) | (unique, 0x48f03, 1), (unique, 0x48f00, 3) | inferred |
| 88 | 0x4a2edc | (unique, 0x48f00, 3) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 3) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 89 | 0x4a2edc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 90 | 0x4a2ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 91 | 0x4a2eec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 92 | 0x4a2eec | (unique, 0x10000107, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4a2eec | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4a2eec | (unique, 0x10000259, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a2eec | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4a2eec | (unique, 0x100002c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a2eec | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4a2eec | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a2eec | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a2eec | (unique, 0x100002e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4a2eec | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a2eec | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a2eec | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4a2eec | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x4a2eec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 106 | 0x4a2eec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 107 | 0x4a2eec | (unique, 0x10000321, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000012, 8) | inferred |
| 108 | 0x4a2ef4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x4a2ef4 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4a2ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0xc, 8) | inferred |
| 111 | 0x4a2ef8 | (stack, 0xffffffffffffffac, 4) = subpiece((unique, 0x10000309, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000309, 8), (const, 0x0, 4) | inferred |
| 112 | 0x4a2ef8 | (unique, 0x10000309, 8) = int_right((unique, 0x10000329, 8), (const, 0x20, 4)) | (unique, 0x10000309, 8) | (unique, 0x10000329, 8), (const, 0x20, 4) | inferred |
| 113 | 0x4a2ef8 | (unique, 0x10000329, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000329, 8) | (register, 0x5008, 8) | inferred |
| 114 | 0x4a2efc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 115 | 0x4a2f00 | (stack, 0xffffffffffffffa8, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a2f00 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 117 | 0x4a2f00 | (stack, 0xffffffffffffffac, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x4a2f04 | (register, 0x4000, 1) = (ram, 0x49d5c4, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 119 | 0x4a2f04 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x10a, 4) | inferred |
| 120 | 0x4a2f04 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | inferred |
| 121 | 0x4a2f04 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x10a, 4) | inferred |
| 122 | 0x4a2f08 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 123 | 0x4a2f18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x4a2f18 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2e40\n0x4a2e90"]
    BB1["Block 1\n0x4a2e94\n0x4a2ec0"]
    BB2["Block 2\n0x4a2ecc\n0x4a2f04"]
    BB3["Block 3\n0x4a2ec4\n0x4a2ec8"]
    BB4["Block 4\n0x4a2f08\n0x4a2f18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2e40 | 0x4a2e90 | 0 | 2 |
| 1 | 0x4a2e94 | 0x4a2ec0 | 1 | 2 |
| 2 | 0x4a2ecc | 0x4a2f04 | 1 | 1 |
| 3 | 0x4a2ec4 | 0x4a2ec8 | 2 | 1 |
| 4 | 0x4a2f08 | 0x4a2f18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2e40\n0x4a2e93"]
    BB1["Block 1\n0x4a2e94\n0x4a2ec3"]
    BB2["Block 2\n0x4a2ec4\n0x4a2ecb"]
    BB3["Block 3\n0x4a2ecc\n0x4a2f07"]
    BB4["Block 4\n0x4a2f08\n0x4a2f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2e40 | 0x4a2e93 | 21 |
| 1 | 0x4a2e94 | 0x4a2ec3 | 12 |
| 2 | 0x4a2ec4 | 0x4a2ecb | 2 |
| 3 | 0x4a2ecc | 0x4a2f07 | 15 |
| 4 | 0x4a2f08 | 0x4a2f1b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pB | CColSphere * |
| parameter | pA | CColSphere * |
| parameter | pS | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x49d5c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SphereCastVsSphere["SphereCastVsSphere"]
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> SphereCastVsSphere
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> SphereCastVsSphere
    CColLine_callee["CColLine"]
    SphereCastVsSphere -->|"call"| CColLine_callee
    TestLineSphere_callee["TestLineSphere"]
    SphereCastVsSphere -->|"call"| TestLineSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a2ed8` | No | Yes | CColLine |
| `TestLineSphere` | `CCollision` | `0x49d5c4` | `0x4a2f04` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ed8` | — | — | INDIRECTION | No | Yes |
| `0x8b1498` | — | — | DATA | No | Yes |
| `0x4a18f0` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2c1c` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

