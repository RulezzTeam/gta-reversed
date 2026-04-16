# Function: `GetBoundingBoxFromTwoSpheres`

> **Qualified Name:** `CCollision::GetBoundingBoxFromTwoSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1438` |
| **Signature** | `void GetBoundingBoxFromTwoSpheres(CColBox * pBox, CColSphere * pA, CColSphere * pB)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4a1438` .. `0x4a14bf` |

## Function Metadata

**Comment:**

Collision.cpp:6930
DWARF DIE: 4a0ca0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a1438
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void GetBoundingBoxFromTwoSpheres(CColBox * pBox, CColSphere * pA, CColSphere * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CColSphere * | CColSphere
 * TYPE: RwReal * | RwReal
 * TYPE: CColBox * | CColBox
 */

/* Collision.cpp:6930
   DWARF DIE: 4a0ca0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollision::GetBoundingBoxFromTwoSpheres(CColBox *pBox,CColSphere *pA,CColSphere *pB)

{
  CColSphere *pCVar1;
  RwReal *pRVar2;
  RwReal *pRVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CVector * pPosA@[DW_OP_reg1(x1)]
                       Unresolved local var: CVector * pPosB@[DW_OP_reg2(x2)]
                       Unresolved local var: float rad@[???] */
  fVar4 = (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar5 = (pB->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar6 = (pA->super_CSphere).m_fRadius;
  fVar7 = (float)NEON_fminnm(fVar4,fVar5);
  pCVar1 = pB;
  if (fVar5 <= fVar4) {
    pCVar1 = pA;
  }
  (pBox->super_CBox).m_vecMin.super_RwV3d.x = fVar7 - fVar6;
  (pBox->super_CBox).m_vecMax.super_RwV3d.x =
       fVar6 + (pCVar1->super_CSphere).m_vecCentre.super_RwV3d.x;
  pRVar2 = &(pA->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar4 = *pRVar2;
  pRVar3 = &(pB->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar5 = *pRVar3;
  fVar7 = (float)NEON_fminnm(fVar4,fVar5);
  if (fVar5 <= fVar4) {
    pRVar3 = pRVar2;
  }
  (pBox->super_CBox).m_vecMin.super_RwV3d.y = fVar7 - fVar6;
  (pBox->super_CBox).m_vecMax.super_RwV3d.y = fVar6 + *pRVar3;
  pRVar2 = &(pA->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar4 = *pRVar2;
  pRVar3 = &(pB->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar5 = *pRVar3;
  fVar7 = (float)NEON_fminnm(fVar4,fVar5);
  (pBox->super_CBox).m_vecMin.super_RwV3d.z = fVar7 - fVar6;
  if (fVar5 <= fVar4) {
    pRVar3 = pRVar2;
  }
  (pBox->super_CBox).m_vecMax.super_RwV3d.z = fVar6 + *pRVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 1 | `0x4a1438` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a1438` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a1438` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a1438` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a143c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 6 | `0x4a143c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a143c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a143c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a143c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a1440` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4a1440` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a1440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a1448` | **CALLOTHER** | `(unique, 0x100002c5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x4a1448` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| 15 | `0x4a144c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x4a1450` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 17 | `0x4a1454` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a1454` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bd, 8), (unique, 0x100002b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a1454` | **COPY** | `(unique, 0x100002b5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 20 | `0x4a1454` | **COPY** | `(unique, 0x100002bd, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 21 | `0x4a1458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x4a1458` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a1458` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a1458` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a1458` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a145c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 27 | `0x4a145c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a145c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a145c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a145c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a1464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 32 | `0x4a1468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x4a1468` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a1468` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a1468` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a1468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a146c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x4a146c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a146c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a146c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a146c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a1470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 43 | `0x4a1470` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a1470` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a1470` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a1470` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a1474` | **CALLOTHER** | `(unique, 0x100002c9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x4a1474` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| 49 | `0x4a1478` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 50 | `0x4a147c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x4a1480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4a1480` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100002ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4a1480` | **COPY** | `(unique, 0x100002a5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 54 | `0x4a1480` | **COPY** | `(unique, 0x100002ad, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 55 | `0x4a1484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x4a1484` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a1484` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a1484` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a1484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a1488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 61 | `0x4a148c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 62 | `0x4a1490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x4a1490` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a1490` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000008d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a1490` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a1490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a1494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 68 | `0x4a1494` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a1494` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a1494` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a1494` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a1498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 73 | `0x4a1498` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a1498` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a1498` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a1498` | **PTRSUB** | `(register, 0x4010, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a149c` | **CALLOTHER** | `(unique, 0x100002cd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x4a149c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| 79 | `0x4a14a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x4a14a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 81 | `0x4a14a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x4a14a8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a14a8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a14a8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a14a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a14ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4a14ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000295, 8), (unique, 0x1000029d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4a14ac` | **COPY** | `(unique, 0x10000295, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 89 | `0x4a14ac` | **COPY** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 90 | `0x4a14b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 91 | `0x4a14b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 92 | `0x4a14b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x4a14b8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a14b8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a14b8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a14b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a14bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5060, 4) | ? | — | 32 | 285 | 253 |
| fVar7 | (register, 0x5060, 4) | ? | — | 83 | 286 | 203 |
| fVar7 | (register, 0x5060, 4) | ? | — | 133 | 287 | 154 |
| pB | (register, 0x4010, 8) | ? | — | 200 | 284 | 84 |
| fVar6 | (register, 0x5040, 4) | ? | — | 13 | 151 | 138 |
| fVar5 | (register, 0x5020, 4) | ? | — | 7 | 176 | 169 |
| fVar5 | (register, 0x5020, 4) | ? | — | 65 | 180 | 115 |
| fVar5 | (register, 0x5020, 4) | ? | — | 115 | 184 | 69 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1 | 176 | 175 |
| fVar4 | (register, 0x5000, 4) | ? | — | 59 | 180 | 121 |
| fVar4 | (register, 0x5000, 4) | ? | — | 109 | 184 | 75 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 96 | 161 | 65 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 146 | 160 | 14 |
| pRVar3 | (unique, 0x10000295, 8) | ? | — | 160 | 279 | 119 |
| pRVar3 | (unique, 0x1000029d, 8) | ? | — | 160 | 280 | 120 |
| pRVar3 | (unique, 0x100002a5, 8) | ? | — | 161 | 281 | 120 |
| pRVar3 | (unique, 0x100002ad, 8) | ? | — | 161 | 282 | 121 |
| pRVar3 | (register, 0x4010, 8) | ? | — | 115 | 279 | 164 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 65 | 281 | 216 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 109 | 280 | 171 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 59 | 282 | 223 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 162 | 204 | 42 |
| pCVar1 | (unique, 0x100002b5, 8) | ? | — | 162 | 283 | 121 |
| pCVar1 | (unique, 0x100002bd, 8) | ? | — | 162 | 284 | 122 |
| pA | (register, 0x4008, 8) | ? | — | 199 | 283 | 84 |
| pBox | (register, 0x4000, 8) | ? | — | 203 | 222 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pB | CColSphere * | 1 |
| pA | CColSphere * | 1 |
| pBox | CColBox * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x3b500, 8) | 0x4a1480 | LOAD@0x4a1488 |
| pRVar3 | (unique, 0x3b500, 8) | 0x4a14ac | LOAD@0x4a14b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a1454 | PTRSUB@0x4a145c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 76

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a1438 | — |
| block_1 | BlockNode | B1 | 0x4a1454 | — |
| block_2 | BlockNode | B2 | 0x4a1454 | — |
| block_3 | BlockNode | B3 | 0x4a1480 | — |
| block_4 | BlockNode | B4 | 0x4a1480 | — |
| block_5 | BlockNode | B5 | 0x4a14ac | — |
| block_6 | BlockNode | B6 | 0x4a14ac | — |
| stmt_0 | StmtNode | load | 0x4a1438 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a1438 | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a1438 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a1438 | 3 |
| expr_7 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a1438 | 4 |
| expr_9 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4a143c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a143c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a143c | 7 |
| expr_15 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a143c | 8 |
| expr_17 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a143c | 9 |
| expr_19 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a1440 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a1440 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a1440 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4a1448 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4a1448 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (unique, 0x100002c5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a144c | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a1450 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4a1454 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a1454 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bd, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a1454 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a1454 | 20 |
| expr_41 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4a1458 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a1458 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a1458 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a1458 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a1458 | 25 |
| expr_51 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a145c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a145c | 27 |
| expr_55 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a145c | 28 |
| expr_57 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a145c | 29 |
| expr_59 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a145c | 30 |
| expr_61 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a1464 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4a1468 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a1468 | 33 |
| expr_67 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a1468 | 34 |
| expr_69 | ExprNode | (unique, 0x10000055, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a1468 | 35 |
| expr_71 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a1468 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a146c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a146c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a146c | 39 |
| expr_79 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a146c | 40 |
| expr_81 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a146c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a1470 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a1470 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a1470 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a1470 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a1470 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4a1474 | 47 |
| expr_95 | ExprNode | (unique, 0x100002c9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4a1474 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (unique, 0x100002c9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a1478 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a147c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4a1480 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a1480 | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a1480 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a1480 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4a1484 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a1484 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a1484 | 57 |
| expr_115 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a1484 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a1484 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a1488 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a148c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x4a1490 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a1490 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a1490 | 64 |
| expr_129 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000008d, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a1490 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a1490 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4a1494 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a1494 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a1494 | 69 |
| expr_139 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a1494 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a1494 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4a1498 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a1498 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a1498 | 74 |
| expr_149 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a1498 | 75 |
| expr_151 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a1498 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4a149c | 77 |
| expr_155 | ExprNode | (unique, 0x100002cd, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x4a149c | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (unique, 0x100002cd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a14a0 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a14a4 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | store | 0x4a14a8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a14a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a14a8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a14a8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a14a8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4a14ac | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a14ac | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a14ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000295, 8) (register, 0x4010, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a14ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4a14b0 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a14b4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x4a14b8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a14b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a14b8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000cd, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a14b8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a14b8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | return | 0x4a14bc | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a1438 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 1 | 0x4a1438 | (unique, 0x10000015, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a1438 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a1438 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a1438 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a143c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 6 | 0x4a143c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a143c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a143c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a143c | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a1440 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4a1440 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a1440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000025, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0xc, 8) | inferred |
| 13 | 0x4a1448 | (unique, 0x100002c5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002c5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x4a1448 | (register, 0x5060, 4) = cast((unique, 0x100002c5, 4)) | (register, 0x5060, 4) | (unique, 0x100002c5, 4) | inferred |
| 15 | 0x4a144c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4a1450 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x4a1454 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 18 | 0x4a1454 | (unique, 0x3b500, 8) = phi((unique, 0x100002bd, 8), (unique, 0x100002b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bd, 8), (unique, 0x100002b5, 8) | inferred |
| 19 | 0x4a1454 | (unique, 0x100002b5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002b5, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x4a1454 | (unique, 0x100002bd, 8) = copy((register, 0x4010, 8)) | (unique, 0x100002bd, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x4a1458 | *((unique, 0x10000245, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4) | exact |
| 22 | 0x4a1458 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a1458 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a1458 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a1458 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a145c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 27 | 0x4a145c | (unique, 0x1000003d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a145c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a145c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a145c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a1464 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x4a1468 | *((unique, 0x10000105, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (register, 0x5000, 4) | exact |
| 33 | 0x4a1468 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a1468 | (unique, 0x10000055, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a1468 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a1468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0xc, 8) | inferred |
| 37 | 0x4a146c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x4a146c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a146c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a146c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a146c | (register, 0x4040, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4a1470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 43 | 0x4a1470 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a1470 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4a1470 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a1470 | (register, 0x4048, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4a1474 | (unique, 0x100002c9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002c9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x4a1474 | (register, 0x5060, 4) = cast((unique, 0x100002c9, 4)) | (register, 0x5060, 4) | (unique, 0x100002c9, 4) | inferred |
| 49 | 0x4a1478 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x4a147c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4a1480 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 52 | 0x4a1480 | (unique, 0x3b500, 8) = phi((unique, 0x100002a5, 8), (unique, 0x100002ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | inferred |
| 53 | 0x4a1480 | (unique, 0x100002a5, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002a5, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x4a1480 | (unique, 0x100002ad, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002ad, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x4a1484 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x4a1484 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a1484 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a1484 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a1484 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4a1488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 61 | 0x4a148c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4a1490 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x4a1490 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a1490 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0xc, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000008d, 8), (const, 0xc, 8) | inferred |
| 65 | 0x4a1490 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a1490 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4a1494 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 68 | 0x4a1494 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4a1494 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a1494 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a1494 | (register, 0x4008, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4a1498 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 73 | 0x4a1498 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a1498 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a1498 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a1498 | (register, 0x4010, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (register, 0x4010, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4a149c | (unique, 0x100002cd, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002cd, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x4a149c | (register, 0x5060, 4) = cast((unique, 0x100002cd, 4)) | (register, 0x5060, 4) | (unique, 0x100002cd, 4) | inferred |
| 79 | 0x4a14a0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4a14a4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x4a14a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 82 | 0x4a14a8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a14a8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a14a8 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a14a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4a14ac | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 87 | 0x4a14ac | (unique, 0x3b500, 8) = phi((unique, 0x10000295, 8), (unique, 0x1000029d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | inferred |
| 88 | 0x4a14ac | (unique, 0x10000295, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000295, 8) | (register, 0x4010, 8) | inferred |
| 89 | 0x4a14ac | (unique, 0x1000029d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000029d, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x4a14b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 91 | 0x4a14b4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x4a14b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 93 | 0x4a14b8 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4a14b8 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0xc, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000cd, 8), (const, 0xc, 8) | inferred |
| 95 | 0x4a14b8 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4a14b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4a14bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1438\n0x4a1454"]
    BB1["Block 1\n0x4a1454\n0x4a1454"]
    BB2["Block 2\n0x4a1454\n0x4a1480"]
    BB3["Block 3\n0x4a1480\n0x4a1480"]
    BB4["Block 4\n0x4a1480\n0x4a14ac"]
    BB5["Block 5\n0x4a14ac\n0x4a14ac"]
    BB6["Block 6\n0x4a14ac\n0x4a14bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1438 | 0x4a1454 | 0 | 2 |
| 1 | 0x4a1454 | 0x4a1454 | 1 | 1 |
| 2 | 0x4a1454 | 0x4a1480 | 2 | 2 |
| 3 | 0x4a1480 | 0x4a1480 | 1 | 1 |
| 4 | 0x4a1480 | 0x4a14ac | 2 | 2 |
| 5 | 0x4a14ac | 0x4a14ac | 1 | 1 |
| 6 | 0x4a14ac | 0x4a14bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1438\n0x4a14bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a1438 | 0x4a14bf | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pB | CColSphere * |
| parameter | pA | CColSphere * |
| parameter | pBox | CColBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetBoundingBoxFromTwoSpheres["GetBoundingBoxFromTwoSpheres"]
    None_callee[""]
    GetBoundingBoxFromTwoSpheres -->|"call"| None_callee
    None_callee[""]
    GetBoundingBoxFromTwoSpheres -->|"call"| None_callee
    None_callee[""]
    GetBoundingBoxFromTwoSpheres -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a1448` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a1474` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a149c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e70` | — | — | INDIRECTION | No | Yes |
| `0x8b1258` | — | — | DATA | No | Yes |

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

