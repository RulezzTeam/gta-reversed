# Function: `CalculateColPointInsideBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c7a4` |
| **Signature** | `void CalculateColPointInsideBox(CBox * box, CVector * vec, CColPoint * colPoint)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x49c7a4` .. `0x49c8b7` |

## Function Metadata

**Comment:**

Collision.cpp:1138
DWARF DIE: 49ddaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c7a4
 * Signature: void CalculateColPointInsideBox(CBox * box, CVector * vec, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBox * | CBox
 * TYPE: CColPoint * | CColPoint
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* Collision.cpp:1138
   DWARF DIE: 49ddaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CalculateColPointInsideBox(CBox *box,CVector *vec,CColPoint *colPoint)

{
  CVector *pCVar1;
  CBox *pCVar2;
  float fVar3;
  float fVar4;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: CVector vecDistanceAlt@[???]
                       Unresolved local var: float fDepthX@[???]
                       Unresolved local var: float fDepthY@[???]
                       Unresolved local var: float fDepthZ@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar9 = (box->m_vecMax).super_RwV3d.y;
  fVar10 = (box->m_vecMax).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = (vec->super_RwV3d).y;
  fVar12 = (vec->super_RwV3d).z;
  fVar8 = (vec->super_RwV3d).x -
          ((box->m_vecMax).super_RwV3d.x + (box->m_vecMin).super_RwV3d.x) * 0.5;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
  fVar6 = fVar11 - (fVar9 + (box->m_vecMin).super_RwV3d.y) * 0.5;
  pCVar1 = &box->m_vecMax;
  if (fVar8 <= 0.0) {
    pCVar1 = vec;
  }
  fVar4 = fVar12 - (fVar10 + (box->m_vecMin).super_RwV3d.z) * 0.5;
  fVar3 = (pCVar1->super_RwV3d).x;
  pCVar2 = (CBox *)vec;
  if (fVar8 <= 0.0) {
    pCVar2 = box;
  }
  fVar7 = (pCVar2->m_vecMin).super_RwV3d.x;
  pCVar2 = (CBox *)vec;
  if (fVar6 <= 0.0) {
    fVar9 = fVar11;
    pCVar2 = box;
  }
  fVar11 = (pCVar2->m_vecMin).super_RwV3d.y;
  pCVar2 = (CBox *)vec;
  if (fVar4 <= 0.0) {
    fVar10 = fVar12;
    pCVar2 = box;
  }
  fVar12 = (pCVar2->m_vecMin).super_RwV3d.z;
  (colPoint->m_vecPosition).super_RwV3d.z = (vec->super_RwV3d).z;
  RVar5 = (vec->super_RwV3d).y;
  fVar3 = fVar3 - fVar7;
  fVar9 = fVar9 - fVar11;
  fVar10 = fVar10 - fVar12;
  (colPoint->m_vecPosition).super_RwV3d.x = (vec->super_RwV3d).x;
  (colPoint->m_vecPosition).super_RwV3d.y = RVar5;
  if ((fVar3 < fVar9) && (fVar3 < fVar10)) {
    RVar5 = 1.0;
    if (fVar8 <= 0.0) {
      RVar5 = -1.0;
    }
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.x = RVar5;
    (colPoint->m_vecNormal).super_RwV3d.y = 0.0;
    (colPoint->m_vecNormal).super_RwV3d.z = 0.0;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
    colPoint->m_fDepth = fVar3;
    return;
  }
  (colPoint->m_vecNormal).super_RwV3d.x = 0.0;
  if ((fVar9 < fVar3) && (fVar9 < fVar10)) {
    RVar5 = 1.0;
    if (fVar6 <= 0.0) {
      RVar5 = -1.0;
    }
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.y = RVar5;
    (colPoint->m_vecNormal).super_RwV3d.z = 0.0;
    colPoint->m_fDepth = fVar9;
    return;
  }
  RVar5 = 1.0;
  if (fVar4 <= 0.0) {
    RVar5 = -1.0;
  }
  (colPoint->m_vecNormal).super_RwV3d.y = 0.0;
  (colPoint->m_vecNormal).super_RwV3d.z = RVar5;
  colPoint->m_fDepth = fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c7a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 1 | `0x49c7a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c7a8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c7a8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c7ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 5 | `0x49c7ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x49c7ac` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c7ac` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c7ac` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c7ac` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c7ac` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c7ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c7b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x49c7b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x49c7b0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c7b0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c7b0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c7b0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c7b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x49c7b4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c7b4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c7b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 25 | `0x49c7b8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x49c7b8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c7b8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c7b8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c7b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c7c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 31 | `0x49c7c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x49c7c4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49c7c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 35 | `0x49c7cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 36 | `0x49c7d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x49c7d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x49c7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x49c7d8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c7dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 42 | `0x49c7dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 43 | `0x49c7e0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 44 | `0x49c7e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x49c7e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000419, 8), (unique, 0x10000421, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x49c7e0` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 47 | `0x49c7e0` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 48 | `0x49c7e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x49c7e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 50 | `0x49c7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 51 | `0x49c7e8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c7e8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c7ec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 54 | `0x49c7ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x49c7ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x49c7ec` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x49c7ec` | **COPY** | `(unique, 0x10000411, 8)` | `(unique, 0x10000459, 8)` | Direct copy/assignment of a value |
| 58 | `0x49c7ec` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x49c7f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 60 | `0x49c7f4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x49c7f4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49c7f4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49c7f8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x49c7f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x49c7f8` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 66 | `0x49c7f8` | **COPY** | `(unique, 0x10000441, 8)` | `(unique, 0x10000461, 8)` | Direct copy/assignment of a value |
| 67 | `0x49c7f8` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x49c7fc` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 69 | `0x49c7fc` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x49c800` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x49c800` | **MULTIEQUAL** | `(unique, 0x10000064, 8)` | `(unique, 0x10000441, 8), (unique, 0x10000439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x49c804` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x49c804` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49c804` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49c804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49c808` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x49c808` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x49c808` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 79 | `0x49c808` | **COPY** | `(unique, 0x10000451, 8)` | `(unique, 0x10000469, 8)` | Direct copy/assignment of a value |
| 80 | `0x49c808` | **CAST** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x49c80c` | **COPY** | `(unique, 0x1000042d, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 82 | `0x49c80c` | **COPY** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x49c810` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x49c810` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x49c810` | **MULTIEQUAL** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000451, 8), (unique, 0x10000449, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x49c810` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49c810` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49c810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49c814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x49c814` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49c814` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49c814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49c818` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49c818` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x49c818` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x49c818` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49c818` | **LOAD** | `(unique, 0x100003a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 98 | `0x49c818` | **LOAD** | `(unique, 0x100003a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 99 | `0x49c81c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 100 | `0x49c820` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 101 | `0x49c824` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 102 | `0x49c828` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 103 | `0x49c82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a1, 4)` | Store value to memory address |
| 104 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49c82c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x49c82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x100003a5, 4)` | Store value to memory address |
| 111 | `0x49c830` | **CBRANCH** | `` | `(ram, 0x49c860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x49c834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 113 | `0x49c838` | **CBRANCH** | `` | `(ram, 0x49c860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49c848` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 115 | `0x49c848` | **CBRANCH** | `` | `(ram, 0x49c84c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x49c848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 117 | `0x49c848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 118 | `0x49c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x49c84c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x49c84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x49c84c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x49c84c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x49c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x49c854` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x49c854` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x49c854` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49c854` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x49c854` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x49c854` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49c854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x49c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 132 | `0x49c858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49c85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x49c860` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 135 | `0x49c864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x49c864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49c864` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49c864` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49c868` | **CBRANCH** | `` | `(ram, 0x49c898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x49c86c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 141 | `0x49c870` | **CBRANCH** | `` | `(ram, 0x49c898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x49c880` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 143 | `0x49c880` | **CBRANCH** | `` | `(ram, 0x49c884, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x49c880` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 145 | `0x49c880` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 146 | `0x49c884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x49c884` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x49c884` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x49c884` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49c884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x49c88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x49c88c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x49c88c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49c88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49c890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 156 | `0x49c890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x49c894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x49c8a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 159 | `0x49c8a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 160 | `0x49c8a4` | **CBRANCH** | `` | `(ram, 0x49c8a8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 161 | `0x49c8a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 162 | `0x49c8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x49c8a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x49c8a8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x49c8a8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x49c8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x49c8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 168 | `0x49c8ac` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x49c8ac` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x49c8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x49c8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x49c8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49c8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| box | (register, 0x4000, 8) | ? | — | 729 | 853 | 124 |
| colPoint | (register, 0x4010, 8) | ? | — | 753 | 839 | 86 |
| vec | (register, 0x4008, 8) | ? | — | 740 | 857 | 117 |
| fVar6 | (register, 0x5040, 4) | ? | — | 94 | 361 | 267 |
| RVar5 | (unique, 0x100003a5, 4) | ? | — | 828 | 835 | 7 |
| RVar5 | (register, 0x5000, 4) | ? | — | 293 | 653 | 360 |
| RVar5 | (register, 0x5000, 4) | ? | — | 543 | 653 | 110 |
| RVar5 | (register, 0x5000, 4) | ? | — | 653 | 654 | 1 |
| RVar5 | (register, 0x5000, 4) | ? | — | 375 | 680 | 305 |
| RVar5 | (register, 0x5000, 4) | ? | — | 549 | 680 | 131 |
| RVar5 | (register, 0x5000, 4) | ? | — | 680 | 681 | 1 |
| RVar5 | (register, 0x5020, 4) | ? | — | 428 | 561 | 133 |
| RVar5 | (register, 0x5020, 4) | ? | — | 413 | 561 | 148 |
| RVar5 | (register, 0x5020, 4) | ? | — | 419 | 561 | 142 |
| fVar8 | (register, 0x5080, 4) | ? | — | 76 | 279 | 203 |
| fVar7 | (register, 0x5060, 4) | ? | — | 131 | 209 | 78 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 447 | 748 | 301 |
| pCVar2 | (unique, 0x10000064, 8) | ? | — | 698 | 749 | 51 |
| pCVar2 | (unique, 0x1000006c, 8) | ? | — | 699 | 751 | 52 |
| pCVar2 | (unique, 0x10000409, 8) | ? | — | 447 | 843 | 396 |
| pCVar2 | (unique, 0x10000411, 8) | ? | — | 447 | 844 | 397 |
| pCVar2 | (unique, 0x10000439, 8) | ? | — | 698 | 851 | 153 |
| pCVar2 | (unique, 0x10000441, 8) | ? | — | 698 | 852 | 154 |
| pCVar2 | (unique, 0x10000449, 8) | ? | — | 699 | 853 | 154 |
| pCVar2 | (unique, 0x10000451, 8) | ? | — | 699 | 854 | 155 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 448 | 747 | 299 |
| pCVar1 | (unique, 0x10000419, 8) | ? | — | 448 | 845 | 397 |
| pCVar1 | (unique, 0x10000421, 8) | ? | — | 448 | 846 | 398 |
| fVar4 | (register, 0x5020, 4) | ? | — | 103 | 411 | 308 |
| fVar3 | (register, 0x5000, 4) | ? | — | 105 | 209 | 104 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 209 | 660 | 451 |
| fVar10 | (unique, 0x10000429, 4) | ? | — | 568 | 847 | 279 |
| fVar10 | (unique, 0x1000042d, 4) | ? | — | 568 | 848 | 280 |
| fVar10 | (register, 0x5000, 4) | ? | — | 219 | 664 | 445 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 219 | 568 | 349 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 26 | 847 | 821 |
| fVar9 | (unique, 0x10000431, 4) | ? | — | 573 | 849 | 276 |
| fVar9 | (unique, 0x10000435, 4) | ? | — | 573 | 850 | 277 |
| fVar9 | (register, 0x5060, 4) | ? | — | 214 | 664 | 450 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 20 | 849 | 829 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 214 | 573 | 359 |
| fVar12 | (register, 0x5220, 4) | ? | — | 60 | 848 | 788 |
| fVar12 | (register, 0x5220, 4) | ? | — | 200 | 219 | 19 |
| fVar11 | (register, 0x5200, 4) | ? | — | 44 | 850 | 806 |
| fVar11 | (register, 0x5200, 4) | ? | — | 172 | 214 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| box | CBox * | 1 |
| colPoint | CColPoint * | 1 |
| vec | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (register, 0x5000, 4) | 0x49c84c | STORE@0x49c84c |
| RVar5 | (register, 0x5000, 4) | 0x49c884 | STORE@0x49c884 |
| RVar5 | (register, 0x5020, 4) | 0x49c8a8 | STORE@0x49c8ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x49c7ec | PTRSUB@0x49c7f4 |
| pCVar2 | (unique, 0x10000064, 8) | 0x49c800 | PTRSUB@0x49c804 |
| pCVar2 | (unique, 0x1000006c, 8) | 0x49c810 | PTRSUB@0x49c810 |
| pCVar1 | (unique, 0x3b500, 8) | 0x49c7e0 | PTRSUB@0x49c7e8 |
| fVar10 | (register, 0x50c0, 4) | 0x49c810 | FLOAT_SUB@0x49c824 |
| fVar9 | (register, 0x50e0, 4) | 0x49c800 | FLOAT_SUB@0x49c820 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 133

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c7a4 | — |
| block_1 | BlockNode | B1 | 0x49c7e0 | — |
| block_2 | BlockNode | B2 | 0x49c7e0 | — |
| block_3 | BlockNode | B3 | 0x49c7ec | — |
| block_4 | BlockNode | B4 | 0x49c7ec | — |
| block_5 | BlockNode | B5 | 0x49c7f8 | — |
| block_6 | BlockNode | B6 | 0x49c800 | — |
| block_7 | BlockNode | B7 | 0x49c808 | — |
| block_8 | BlockNode | B8 | 0x49c810 | — |
| block_9 | BlockNode | B9 | 0x49c834 | — |
| block_10 | BlockNode | B10 | 0x49c83c | — |
| block_11 | BlockNode | B11 | 0x49c848 | — |
| block_12 | BlockNode | B12 | 0x49c84c | — |
| block_13 | BlockNode | B13 | 0x49c860 | — |
| block_14 | BlockNode | B14 | 0x49c86c | — |
| block_15 | BlockNode | B15 | 0x49c874 | — |
| block_16 | BlockNode | B16 | 0x49c880 | — |
| block_17 | BlockNode | B17 | 0x49c884 | — |
| block_18 | BlockNode | B18 | 0x49c898 | — |
| block_19 | BlockNode | B19 | 0x49c8a4 | — |
| block_20 | BlockNode | B20 | 0x49c8a8 | — |
| stmt_0 | StmtNode | load | 0x49c7a8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c7a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c7a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c7a8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49c7ac | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_10 | StmtNode | load | 0x49c7ac | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c7ac | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c7ac | 7 |
| expr_15 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c7ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c7ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c7ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c7ac | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49c7b0 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49c7b0 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c7b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c7b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c7b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c7b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c7b0 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c7b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x49c7b4 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c7b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c7b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c7b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49c7b8 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49c7b8 | 25 |
| expr_51 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c7b8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c7b8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c7b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c7b8 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c7c0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x49c7c4 | 31 |
| expr_63 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c7c4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c7c4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c7c8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c7cc | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c7d0 | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c7d0 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x49c7d8 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c7d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c7d8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c7dc | 41 |
| expr_83 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c7dc | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x190f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c7e0 | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x49c7e0 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c7e0 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000419, 8), (unique, 0x10000421, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c7e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000419, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c7e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000421, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c7e4 | 48 |
| expr_97 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c7e4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (unique, 0x190f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x49c7e8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c7e8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c7e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c7ec | 53 |
| expr_107 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x49c7ec | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c7ec | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000411, 8), (unique, 0x10000409, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c7ec | 56 |
| expr_113 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c7ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000459, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c7ec | 58 |
| expr_117 | ExprNode | (unique, 0x10000459, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | load | 0x49c7f4 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49c7f4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000129, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c7f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c7f4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c7f8 | 63 |
| expr_127 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x49c7f8 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x49c7f8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000431, 4) (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c7f8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000461, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c7f8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000461, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c7fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000435, 4) (register, 0x5200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c7fc | 69 |
| expr_139 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49c800 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000431, 4), (unique, 0x10000435, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49c800 | 71 |
| expr_143 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000441, 8), (unique, 0x10000439, 8) | — | — |
| stmt_144 | StmtNode | load | 0x49c804 | 72 |
| expr_145 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c804 | 73 |
| expr_147 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c804 | 74 |
| expr_149 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49c804 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49c808 | 76 |
| expr_153 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x49c808 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x49c808 | 78 |
| expr_157 | ExprNode | (unique, 0x10000429, 4) (register, 0x50c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49c808 | 79 |
| expr_159 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000469, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49c808 | 80 |
| expr_161 | ExprNode | (unique, 0x10000469, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49c80c | 81 |
| expr_163 | ExprNode | (unique, 0x1000042d, 4) (register, 0x5220, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49c80c | 82 |
| expr_165 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | load | 0x49c810 | 83 |
| expr_167 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49c810 | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000429, 4), (unique, 0x1000042d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49c810 | 85 |
| expr_171 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000451, 8), (unique, 0x10000449, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49c810 | 86 |
| expr_173 | ExprNode | (unique, 0x10000141, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49c810 | 87 |
| expr_175 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49c810 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x49c814 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49c814 | 90 |
| expr_181 | ExprNode | (unique, 0x10000151, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49c814 | 91 |
| expr_183 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49c814 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49c818 | 93 |
| expr_187 | ExprNode | (unique, 0x10000381, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49c818 | 94 |
| expr_189 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49c818 | 95 |
| expr_191 | ExprNode | (unique, 0x10000391, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49c818 | 96 |
| expr_193 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x49c818 | 97 |
| expr_195 | ExprNode | (unique, 0x100003a1, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_196 | StmtNode | load | 0x49c818 | 98 |
| expr_197 | ExprNode | (unique, 0x100003a5, 4) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49c81c | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49c820 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49c824 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49c828 | 102 |
| expr_205 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | store | 0x49c82c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49c82c | 104 |
| expr_209 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49c82c | 105 |
| expr_211 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49c82c | 106 |
| expr_213 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49c82c | 107 |
| expr_215 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49c82c | 108 |
| expr_217 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49c82c | 109 |
| expr_219 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x49c82c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x100003a5, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x49c830 | 111 |
| expr_223 | ExprNode | None (ram, 0x49c860, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x49c834 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x49c838 | 113 |
| expr_227 | ExprNode | None (ram, 0x49c860, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49c848 | 114 |
| expr_229 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x49c848 | 115 |
| expr_231 | ExprNode | None (ram, 0x49c84c, 1), (unique, 0x4100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x49c848 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49c848 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x49c84c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49c84c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49c84c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49c84c | 121 |
| expr_243 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x49c84c | 122 |
| expr_245 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x49c854 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49c854 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49c854 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49c854 | 126 |
| expr_253 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100003e1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49c854 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x49c854 | 128 |
| expr_257 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49c854 | 129 |
| expr_259 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x49c854 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | store | 0x49c858 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49c858 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | return | 0x49c85c | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49c860 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_270 | StmtNode | store | 0x49c864 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49c864 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49c864 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49c864 | 138 |
| expr_277 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x49c868 | 139 |
| expr_279 | ExprNode | None (ram, 0x49c898, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x49c86c | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x49c870 | 141 |
| expr_283 | ExprNode | None (ram, 0x49c898, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x49c880 | 142 |
| expr_285 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x49c880 | 143 |
| expr_287 | ExprNode | None (ram, 0x49c884, 1), (unique, 0x4100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49c880 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49c880 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_292 | StmtNode | store | 0x49c884 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49c884 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49c884 | 148 |
| expr_297 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49c884 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49c884 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | store | 0x49c88c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49c88c | 152 |
| expr_305 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49c88c | 153 |
| expr_307 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49c88c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | store | 0x49c890 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49c890 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | return | 0x49c894 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49c8a4 | 158 |
| expr_317 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49c8a4 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x49c8a4 | 160 |
| expr_321 | ExprNode | None (ram, 0x49c8a8, 1), (unique, 0x4100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49c8a4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_324 | StmtNode | store | 0x49c8a8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49c8a8 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49c8a8 | 164 |
| expr_329 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x49c8a8 | 165 |
| expr_331 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49c8a8 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | store | 0x49c8ac | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49c8ac | 168 |
| expr_337 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49c8ac | 169 |
| expr_339 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49c8ac | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x49c8b0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49c8b0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | return | 0x49c8b4 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c7a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 1 | 0x49c7a8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x49c7a8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c7a8 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c7ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 5 | 0x49c7ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x49c7ac | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c7ac | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c7ac | (unique, 0x10000201, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c7ac | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c7ac | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c7ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 12 | 0x49c7b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x49c7b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x49c7b0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 15 | 0x49c7b0 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x49c7b0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c7b0 | (unique, 0x10000229, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c7b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 19 | 0x49c7b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 20 | 0x49c7b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x49c7b4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49c7b4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c7b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49c7b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 25 | 0x49c7b8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x49c7b8 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49c7b8 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49c7b8 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49c7b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x49c7c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x49c7c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x49c7c4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49c7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 34 | 0x49c7c8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x49c7cc | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x49c7d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x49c7d0 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x49c7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x49c7d8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49c7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 41 | 0x49c7dc | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 42 | 0x49c7dc | (register, 0x5040, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 43 | 0x49c7e0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 44 | 0x49c7e0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x49c7e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000419, 8), (unique, 0x10000421, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000419, 8), (unique, 0x10000421, 8) | inferred |
| 46 | 0x49c7e0 | (unique, 0x10000419, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000419, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x49c7e0 | (unique, 0x10000421, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000421, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x49c7e4 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x49c7e4 | (register, 0x5020, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 50 | 0x49c7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 51 | 0x49c7e8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49c7e8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49c7ec | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 54 | 0x49c7ec | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 55 | 0x49c7ec | (unique, 0x3b500, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000409, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000411, 8), (unique, 0x10000409, 8) | inferred |
| 56 | 0x49c7ec | (unique, 0x10000409, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x49c7ec | (unique, 0x10000411, 8) = copy((unique, 0x10000459, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000459, 8) | inferred |
| 58 | 0x49c7ec | (unique, 0x10000459, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000459, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x49c7f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 60 | 0x49c7f4 | (unique, 0x10000129, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x49c7f4 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 62 | 0x49c7f4 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49c7f8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 64 | 0x49c7f8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 65 | 0x49c7f8 | (unique, 0x10000431, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000431, 4) | (register, 0x50a0, 4) | inferred |
| 66 | 0x49c7f8 | (unique, 0x10000441, 8) = copy((unique, 0x10000461, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000461, 8) | inferred |
| 67 | 0x49c7f8 | (unique, 0x10000461, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000461, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x49c7fc | (unique, 0x10000435, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000435, 4) | (register, 0x5200, 4) | inferred |
| 69 | 0x49c7fc | (unique, 0x10000439, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x49c800 | (register, 0x50e0, 4) = phi((unique, 0x10000431, 4), (unique, 0x10000435, 4)) | (register, 0x50e0, 4) | (unique, 0x10000431, 4), (unique, 0x10000435, 4) | inferred |
| 71 | 0x49c800 | (unique, 0x10000064, 8) = phi((unique, 0x10000441, 8), (unique, 0x10000439, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000441, 8), (unique, 0x10000439, 8) | inferred |
| 72 | 0x49c804 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x49c804 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 74 | 0x49c804 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 75 | 0x49c804 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 76 | 0x49c808 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 77 | 0x49c808 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 78 | 0x49c808 | (unique, 0x10000429, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000429, 4) | (register, 0x50c0, 4) | inferred |
| 79 | 0x49c808 | (unique, 0x10000451, 8) = copy((unique, 0x10000469, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000469, 8) | inferred |
| 80 | 0x49c808 | (unique, 0x10000469, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000469, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x49c80c | (unique, 0x1000042d, 4) = copy((register, 0x5220, 4)) | (unique, 0x1000042d, 4) | (register, 0x5220, 4) | inferred |
| 82 | 0x49c80c | (unique, 0x10000449, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x49c810 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x49c810 | (register, 0x50c0, 4) = phi((unique, 0x10000429, 4), (unique, 0x1000042d, 4)) | (register, 0x50c0, 4) | (unique, 0x10000429, 4), (unique, 0x1000042d, 4) | inferred |
| 85 | 0x49c810 | (unique, 0x1000006c, 8) = phi((unique, 0x10000451, 8), (unique, 0x10000449, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000451, 8), (unique, 0x10000449, 8) | inferred |
| 86 | 0x49c810 | (unique, 0x10000141, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x49c810 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49c810 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 89 | 0x49c814 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x49c814 | (unique, 0x10000151, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 91 | 0x49c814 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 92 | 0x49c814 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 93 | 0x49c818 | (unique, 0x10000381, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x49c818 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 95 | 0x49c818 | (unique, 0x10000391, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x49c818 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 97 | 0x49c818 | (unique, 0x100003a1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a1, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 98 | 0x49c818 | (unique, 0x100003a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a5, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 99 | 0x49c81c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x49c820 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 101 | 0x49c824 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 102 | 0x49c828 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x49c82c | *((unique, 0x100003b9, 8)) = (unique, 0x100003a1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a1, 4) | exact |
| 104 | 0x49c82c | (unique, 0x100003a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 105 | 0x49c82c | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49c82c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x49c82c | (unique, 0x100003c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49c82c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 109 | 0x49c82c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 110 | 0x49c82c | *((unique, 0x100003d1, 8)) = (unique, 0x100003a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x100003a5, 4) | exact |
| 111 | 0x49c830 | if ((register, 0x100, 1)) goto (ram, 0x49c860, 1) |  | (ram, 0x49c860, 1), (register, 0x100, 1) | inferred |
| 112 | 0x49c834 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x49c838 | if ((register, 0x100, 1)) goto (ram, 0x49c860, 1) |  | (ram, 0x49c860, 1), (register, 0x100, 1) | inferred |
| 114 | 0x49c848 | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 115 | 0x49c848 | if ((unique, 0x4100, 1)) goto (ram, 0x49c84c, 1) |  | (ram, 0x49c84c, 1), (unique, 0x4100, 1) | inferred |
| 116 | 0x49c848 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 117 | 0x49c848 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 118 | 0x49c84c | *((unique, 0x100002b1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x5000, 4) | exact |
| 119 | 0x49c84c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x49c84c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 121 | 0x49c84c | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x49c84c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 123 | 0x49c854 | *((unique, 0x100003e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 4) | exact |
| 124 | 0x49c854 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100003d9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 125 | 0x49c854 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 126 | 0x49c854 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x49c854 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100003f1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 128 | 0x49c854 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 129 | 0x49c854 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 130 | 0x49c854 | *((unique, 0x10000401, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 4) | exact |
| 131 | 0x49c858 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 132 | 0x49c858 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 133 | 0x49c85c | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x49c860 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 135 | 0x49c864 | *((unique, 0x100002c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 4) | exact |
| 136 | 0x49c864 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 137 | 0x49c864 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x49c864 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 139 | 0x49c868 | if ((register, 0x100, 1)) goto (ram, 0x49c898, 1) |  | (ram, 0x49c898, 1), (register, 0x100, 1) | inferred |
| 140 | 0x49c86c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x49c870 | if ((register, 0x100, 1)) goto (ram, 0x49c898, 1) |  | (ram, 0x49c898, 1), (register, 0x100, 1) | inferred |
| 142 | 0x49c880 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 143 | 0x49c880 | if ((unique, 0x4100, 1)) goto (ram, 0x49c884, 1) |  | (ram, 0x49c884, 1), (unique, 0x4100, 1) | inferred |
| 144 | 0x49c880 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 145 | 0x49c880 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 146 | 0x49c884 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 147 | 0x49c884 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x49c884 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 149 | 0x49c884 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 150 | 0x49c884 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 151 | 0x49c88c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 152 | 0x49c88c | (unique, 0x100001b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 153 | 0x49c88c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 154 | 0x49c88c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 155 | 0x49c890 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 156 | 0x49c890 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 157 | 0x49c894 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x49c8a4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 159 | 0x49c8a4 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 160 | 0x49c8a4 | if ((unique, 0x4100, 1)) goto (ram, 0x49c8a8, 1) |  | (ram, 0x49c8a8, 1), (unique, 0x4100, 1) | inferred |
| 161 | 0x49c8a4 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 162 | 0x49c8a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 163 | 0x49c8a8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x49c8a8 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001d1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 165 | 0x49c8a8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 166 | 0x49c8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 167 | 0x49c8ac | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 168 | 0x49c8ac | (unique, 0x100001e1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001e1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 169 | 0x49c8ac | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 170 | 0x49c8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 171 | 0x49c8b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 172 | 0x49c8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 173 | 0x49c8b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x49c7a4\n0x49c7e0"]
    BB1["Block 1\n0x49c7e0\n0x49c7e0"]
    BB2["Block 2\n0x49c7e0\n0x49c7ec"]
    BB3["Block 3\n0x49c7ec\n0x49c7ec"]
    BB4["Block 4\n0x49c7ec\n0x49c7f8"]
    BB5["Block 5\n0x49c7f8\n0x49c7fc"]
    BB6["Block 6\n0x49c800\n0x49c808"]
    BB7["Block 7\n0x49c808\n0x49c80c"]
    BB8["Block 8\n0x49c810\n0x49c830"]
    BB9["Block 9\n0x49c834\n0x49c838"]
    BB10["Block 10\n0x49c83c\n0x49c848"]
    BB11["Block 11\n0x49c848\n0x49c848"]
    BB12["Block 12\n0x49c84c\n0x49c85c"]
    BB13["Block 13\n0x49c860\n0x49c868"]
    BB14["Block 14\n0x49c86c\n0x49c870"]
    BB15["Block 15\n0x49c874\n0x49c880"]
    BB16["Block 16\n0x49c880\n0x49c880"]
    BB17["Block 17\n0x49c884\n0x49c894"]
    BB18["Block 18\n0x49c898\n0x49c8a4"]
    BB19["Block 19\n0x49c8a4\n0x49c8a4"]
    BB20["Block 20\n0x49c8a8\n0x49c8b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c7a4 | 0x49c7e0 | 0 | 2 |
| 1 | 0x49c7e0 | 0x49c7e0 | 1 | 1 |
| 2 | 0x49c7e0 | 0x49c7ec | 2 | 2 |
| 3 | 0x49c7ec | 0x49c7ec | 1 | 1 |
| 4 | 0x49c7ec | 0x49c7f8 | 2 | 2 |
| 5 | 0x49c7f8 | 0x49c7fc | 1 | 1 |
| 6 | 0x49c800 | 0x49c808 | 2 | 2 |
| 7 | 0x49c808 | 0x49c80c | 1 | 1 |
| 8 | 0x49c810 | 0x49c830 | 2 | 2 |
| 9 | 0x49c834 | 0x49c838 | 1 | 2 |
| 10 | 0x49c83c | 0x49c848 | 1 | 2 |
| 11 | 0x49c848 | 0x49c848 | 1 | 1 |
| 12 | 0x49c84c | 0x49c85c | 2 | 0 |
| 13 | 0x49c860 | 0x49c868 | 2 | 2 |
| 14 | 0x49c86c | 0x49c870 | 1 | 2 |
| 15 | 0x49c874 | 0x49c880 | 1 | 2 |
| 16 | 0x49c880 | 0x49c880 | 1 | 1 |
| 17 | 0x49c884 | 0x49c894 | 2 | 0 |
| 18 | 0x49c898 | 0x49c8a4 | 2 | 2 |
| 19 | 0x49c8a4 | 0x49c8a4 | 1 | 1 |
| 20 | 0x49c8a8 | 0x49c8b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49c7a4\n0x49c833"]
    BB1["Block 1\n0x49c834\n0x49c83b"]
    BB2["Block 2\n0x49c83c\n0x49c85f"]
    BB3["Block 3\n0x49c860\n0x49c86b"]
    BB4["Block 4\n0x49c86c\n0x49c873"]
    BB5["Block 5\n0x49c874\n0x49c897"]
    BB6["Block 6\n0x49c898\n0x49c8b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c7a4 | 0x49c833 | 36 |
| 1 | 0x49c834 | 0x49c83b | 2 |
| 2 | 0x49c83c | 0x49c85f | 9 |
| 3 | 0x49c860 | 0x49c86b | 3 |
| 4 | 0x49c86c | 0x49c873 | 2 |
| 5 | 0x49c874 | 0x49c897 | 9 |
| 6 | 0x49c898 | 0x49c8b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | box | CBox * |
| parameter | colPoint | CColPoint * |
| parameter | vec | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateColPointInsideBox["CalculateColPointInsideBox"]
    ProcessSphereBox_caller["ProcessSphereBox"]
    ProcessSphereBox_caller --> CalculateColPointInsideBox
    ProcessLineBox_caller["ProcessLineBox"]
    ProcessLineBox_caller --> CalculateColPointInsideBox
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSphereBox` | `CCollision` | `0x49c960` |
| `ProcessLineBox` | `CCollision` | `0x49dd7c` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870d98` | — | — | INDIRECTION | No | Yes |
| `0x8b0eb0` | — | — | DATA | No | Yes |
| `0x49cd24` | CCollision::ProcessSphereBox | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49de4c` | CCollision::ProcessLineBox | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
