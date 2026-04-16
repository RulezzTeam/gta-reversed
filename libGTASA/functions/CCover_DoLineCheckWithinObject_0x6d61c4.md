# Function: `DoLineCheckWithinObject`

> **Qualified Name:** `CCover::DoLineCheckWithinObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d61c4` |
| **Signature** | `bool DoLineCheckWithinObject(CColTriangle * pTriangles, Int32 NumTriangles, CVector * pVertices, CVector * pNormals, CVector Point1, CVector Point2)` |
| **Return Type** | `bool` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x6d61c4` .. `0x6d6473` |

## Function Metadata

**Comment:**

cover.cpp:786
DWARF DIE: e6fba7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d61c4
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: bool DoLineCheckWithinObject(CColTriangle * pTriangles, Int32 NumTriangles, CVector * pVertices, CVector * pNormals, CVector Point1, CVector Point2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: int32 * | int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* cover.cpp:786
   DWARF DIE: e6fba7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCover::DoLineCheckWithinObject
               (CColTriangle *pTriangles,Int32 NumTriangles,CVector *pVertices,CVector *pNormals,
               CVector Point1,CVector Point2)

{
  CVector *pCVar1;
  long lVar2;
  int32 *piVar3;
  RwReal *pRVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: float Dot1@[???]
                       Unresolved local var: float Dot2@[???]
                       Unresolved local var: float W@[???]
                       Unresolved local var: float Side1@[???]
                       Unresolved local var: float Side2@[???]
                       Unresolved local var: float Side3@[???]
                       Unresolved local var: CVector Point@[???]
                       Unresolved local var: CVector Cross1@[???]
                       Unresolved local var: CVector Cross2@[???]
                       Unresolved local var: CVector Cross3@[???]
                       Unresolved local var: CColTriangle * pTriangle@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (0 < NumTriangles) {
    lVar2 = 0;
    piVar3 = &pTriangles->m_nIndex2;
    pRVar4 = &(pNormals->super_RwV3d).y;
    do {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = pVertices + ((CColTriangle *)(piVar3 + -1))->m_nIndex1;
      local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x;
      local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y;
      local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar6 = (Point1.super_RwV3d.y - local_a0.super_RwV3d.y) * *pRVar4 +
              ((RwV3d *)(pRVar4 + -1))->x * (Point1.super_RwV3d.x - local_a0.super_RwV3d.x) +
              pRVar4[1] * (Point1.super_RwV3d.z - local_a0.super_RwV3d.z);
      fVar5 = (Point2.super_RwV3d.y - local_a0.super_RwV3d.y) * *pRVar4 +
              ((RwV3d *)(pRVar4 + -1))->x * (Point2.super_RwV3d.x - local_a0.super_RwV3d.x) +
              pRVar4[1] * (Point2.super_RwV3d.z - local_a0.super_RwV3d.z);
      if (fVar6 * fVar5 < 0.0) {
        fVar6 = ABS(fVar6);
        fVar6 = fVar6 / (fVar6 + ABS(fVar5));
        fVar5 = 1.0 - fVar6;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar8 = Point1.super_RwV3d.x * fVar5 + fVar6 * Point2.super_RwV3d.x;
        fVar7 = Point1.super_RwV3d.y * fVar5 + fVar6 * Point2.super_RwV3d.y;
        fVar5 = Point1.super_RwV3d.z * fVar5 + fVar6 * Point2.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.super_RwV3d.x = fVar8 - local_a0.super_RwV3d.x;
        local_90.super_RwV3d.y = fVar7 - local_a0.super_RwV3d.y;
        local_90.super_RwV3d.z = fVar5 - local_a0.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = pVertices + *piVar3;
        local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x - local_a0.super_RwV3d.x;
        local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y - local_a0.super_RwV3d.y;
        local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z - local_a0.super_RwV3d.z;
        CVar9 = CrossProduct(&local_90,&local_a0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = pVertices + *piVar3;
        local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x;
        local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y;
        local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z;
        local_90.super_RwV3d.x = fVar8 - local_a0.super_RwV3d.x;
        local_90.super_RwV3d.y = fVar7 - local_a0.super_RwV3d.y;
        local_90.super_RwV3d.z = fVar5 - local_a0.super_RwV3d.z;
        fVar6 = CVar9.super_RwV3d.y * *pRVar4 + ((RwV3d *)(pRVar4 + -1))->x * CVar9.super_RwV3d.x +
                pRVar4[1] * CVar9.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = pVertices + piVar3[1];
        local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x - local_a0.super_RwV3d.x;
        local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y - local_a0.super_RwV3d.y;
        local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z - local_a0.super_RwV3d.z;
        CVar9 = CrossProduct(&local_90,&local_a0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (0.0 < fVar6 * (CVar9.super_RwV3d.y * *pRVar4 +
                           ((RwV3d *)(pRVar4 + -1))->x * CVar9.super_RwV3d.x +
                          pRVar4[1] * CVar9.super_RwV3d.z)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar1 = pVertices + piVar3[1];
          local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x;
          local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y;
          local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z;
          local_90.super_RwV3d.x = fVar8 - local_a0.super_RwV3d.x;
          local_90.super_RwV3d.y = fVar7 - local_a0.super_RwV3d.y;
          local_90.super_RwV3d.z = fVar5 - local_a0.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar1 = pVertices + ((CColTriangle *)(piVar3 + -1))->m_nIndex1;
          local_a0.super_RwV3d.x = (pCVar1->super_RwV3d).x - local_a0.super_RwV3d.x;
          local_a0.super_RwV3d.y = (pCVar1->super_RwV3d).y - local_a0.super_RwV3d.y;
          local_a0.super_RwV3d.z = (pCVar1->super_RwV3d).z - local_a0.super_RwV3d.z;
          CVar9 = CrossProduct(&local_90,&local_a0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.0 < fVar6 * (CVar9.super_RwV3d.y * *pRVar4 +
                             ((RwV3d *)(pRVar4 + -1))->x * CVar9.super_RwV3d.x +
                            pRVar4[1] * CVar9.super_RwV3d.z)) {
            return true;
          }
        }
      }
      lVar2 = lVar2 + 1;
      piVar3 = piVar3 + 4;
      pRVar4 = pRVar4 + 3;
    } while (lVar2 < NumTriangles);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d61c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d61c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d61c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d61c4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6d61c4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6d61c4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6d6208` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 7 | `0x6d6208` | **CBRANCH** | `` | `(ram, 0x6d6440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d620c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6d6210` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6d6214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d6218` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d6224` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 14 | `0x6d6224` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6d6224` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6d6224` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d6224` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d6224` | **PTRADD** | `(unique, 0x10000334, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6d6224` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d6224` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 21 | `0x6d6228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 22 | `0x6d6228` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 23 | `0x6d6228` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6d6228` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d6228` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 26 | `0x6d622c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6d622c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d6234` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d6238` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 30 | `0x6d6238` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x6d6238` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6238` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d6238` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d6238` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d623c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6d623c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d623c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d6240` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x6d6244` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x6d6248` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x6d624c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 42 | `0x6d6250` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 43 | `0x6d6254` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 44 | `0x6d6258` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 45 | `0x6d625c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 46 | `0x6d625c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x6d6260` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 48 | `0x6d6264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 49 | `0x6d6264` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x6d6268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 51 | `0x6d6268` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x6d626c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 53 | `0x6d626c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x6d6270` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 55 | `0x6d6274` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 56 | `0x6d6278` | **CBRANCH** | `` | `(ram, 0x6d642c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d627c` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 58 | `0x6d6280` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 59 | `0x6d6284` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 60 | `0x6d6288` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 61 | `0x6d6290` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x6d6294` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 63 | `0x6d6298` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 64 | `0x6d629c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 65 | `0x6d62a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 66 | `0x6d62a0` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x6d62a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 68 | `0x6d62a4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x6d62a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 70 | `0x6d62a8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x6d62ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 72 | `0x6d62b0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 73 | `0x6d62b4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 74 | `0x6d62c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 75 | `0x6d62c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6d62c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d62c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d62d0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6d62d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 80 | `0x6d62d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x6d62d4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d62d4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d62d4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d62d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d62d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x6d62d8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d62d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d62e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 89 | `0x6d62e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x6d62ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 91 | `0x6d62fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6d62fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x6d62fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x6d62fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5080, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d62fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50c0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d6300` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 102 | `0x6d6300` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x6d6304` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 104 | `0x6d6304` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 105 | `0x6d6304` | **PTRADD** | `(unique, 0x10000344, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d6304` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d6304` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 108 | `0x6d6308` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6d6308` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6d630c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d6310` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6d6314` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 113 | `0x6d6314` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x6d6314` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d6314` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d6314` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d6314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d6318` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6d6318` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d6318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d631c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 122 | `0x6d6320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x6d6320` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x6d6324` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 125 | `0x6d632c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x51c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 126 | `0x6d6334` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5100, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 127 | `0x6d633c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6d633c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x6d633c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6d6340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 131 | `0x6d6340` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x6d6344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d6348` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6d634c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 135 | `0x6d634c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 136 | `0x6d634c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d634c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d634c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d634c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d6350` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6d6350` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6d6350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6d6354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 144 | `0x6d6358` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 145 | `0x6d635c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 146 | `0x6d6368` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x6d6368` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x6d6368` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x6d6368` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5220, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5220, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d6368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5220, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d636c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 157 | `0x6d636c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 158 | `0x6d636c` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6d636c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d636c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 161 | `0x6d6370` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x6d6370` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6d637c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 164 | `0x6d6380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x6d6380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x6d6384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 167 | `0x6d6384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x6d6388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 169 | `0x6d639c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 170 | `0x6d639c` | **CBRANCH** | `` | `(ram, 0x6d642c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6d63a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6d63a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x6d63a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6d63a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6d63a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6d63ac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6d63b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 178 | `0x6d63b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x6d63b0` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6d63b0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6d63b0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d63b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000214, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d63b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6d63b4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6d63b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6d63b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 187 | `0x6d63bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 188 | `0x6d63c0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 189 | `0x6d63cc` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 190 | `0x6d63cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6d63cc` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6d63cc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6d63cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 194 | `0x6d63d4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6d63d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 196 | `0x6d63d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 197 | `0x6d63d8` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d63d8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6d63d8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6d63d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6d63dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x6d63dc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6d63dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6d63e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 205 | `0x6d63e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 206 | `0x6d63e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 207 | `0x6d63f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 208 | `0x6d63f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x6d63f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x6d63f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5080, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6d63f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6d63f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 218 | `0x6d63f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 219 | `0x6d63f8` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6d63f8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6d63f8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 222 | `0x6d63fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x6d63fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6d6408` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 225 | `0x6d640c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 226 | `0x6d640c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x6d6410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 228 | `0x6d6410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x6d6414` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 230 | `0x6d6428` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 231 | `0x6d6428` | **CBRANCH** | `` | `(ram, 0x6d646c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6d642c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 233 | `0x6d6430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6d6438` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6d643c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 236 | `0x6d643c` | **CBRANCH** | `` | `(ram, 0x6d6224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6d6468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 238 | `0x6d6468` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x6d6468` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x6d6468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point2 | (VARIABLE, 0x10, 12) | ? | — | 864 | 867 | 3 |
| local_a0 | (register, 0x5000, 4) | ? | — | 636 | 2029 | 1393 |
| local_a0 | (register, 0x5000, 4) | ? | — | 460 | 2028 | 1568 |
| local_a0 | (register, 0x5000, 4) | ? | — | 326 | 2027 | 1701 |
| local_a0 | (register, 0x5000, 4) | ? | — | 123 | 326 | 203 |
| local_a0 | (register, 0x5000, 4) | ? | — | 575 | 636 | 61 |
| local_a0 | (register, 0x5080, 4) | ? | — | 383 | 460 | 77 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2027 | 2027 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2028 | 2028 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2029 | 2029 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2198 | 2202 | 4 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2206 | 2210 | 4 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2216 | 2220 | 4 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2224 | 2228 | 4 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2236 | 2240 | 4 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2244 | 2248 | 4 |
| local_90 | (register, 0x5060, 4) | ? | — | 592 | 2050 | 1458 |
| local_90 | (register, 0x5060, 4) | ? | — | 259 | 2048 | 1789 |
| local_90 | (register, 0x5220, 4) | ? | — | 407 | 2049 | 1642 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2048 | 2048 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2049 | 2049 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2050 | 2050 | 0 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 1129 | 2255 | 1126 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 1129 | 2254 | 1125 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 109 | 2254 | 2145 |
| fVar5 | (register, 0x5060, 4) | ? | — | 187 | 213 | 26 |
| fVar5 | (register, 0x5080, 4) | ? | — | 233 | 248 | 15 |
| fVar5 | (register, 0x5100, 4) | ? | — | 258 | 602 | 344 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 735 | 1121 | 386 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 735 | 1121 | 386 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 76 | 1121 | 1045 |
| pTriangles | (register, 0x4000, 8) | ? | — | 2190 | 2190 | 0 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 1126 | 2190 | 1064 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 1126 | 2253 | 1127 |
| piVar3 | (register, 0x40b0, 8) | ? | — | 281 | 2253 | 1972 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 254 | 592 | 338 |
| pVertices | (register, 0x4010, 8) | ? | — | 2198 | 2244 | 46 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 351 | 855 | 504 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 482 | 859 | 377 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 658 | 863 | 205 |
| NumTriangles | (register, 0x4008, 4) | ? | — | 74 | 77 | 3 |
| Point1 | (VARIABLE, 0x0, 12) | ? | — | 848 | 851 | 3 |
| fVar6 | (register, 0x5060, 4) | ? | — | 223 | 257 | 34 |
| fVar6 | (register, 0x5080, 4) | ? | — | 208 | 223 | 15 |
| fVar6 | (register, 0x5080, 4) | ? | — | 185 | 208 | 23 |
| fVar6 | (register, 0x5120, 4) | ? | — | 432 | 701 | 269 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 256 | 597 | 341 |
| pNormals | (register, 0x4018, 8) | ? | — | 2191 | 2191 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTriangles | CColTriangle * | 1 |
| pVertices | CVector * | 1 |
| NumTriangles | typedef Int32 sdword | 1 |
| Point1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNormals | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x40b8, 8) | 0x6d6224 | PTRADD@0x6d6228, LOAD@0x6d6228, PTRADD@0x6d622c, PTRADD@0x6d6304, LOAD@0x6d6304, PTRADD... |
| lVar2 | (register, 0x40a0, 8) | 0x6d6224 | INT_ADD@0x6d642c |
| piVar3 | (register, 0x40b0, 8) | 0x6d6224 | PTRADD@0x6d6224, LOAD@0x6d62c0, LOAD@0x6d6300, PTRADD@0x6d633c, PTRADD@0x6d63a0, PTRADD... |

### SSA Def-Use Graph

Nodes: 48 | Edges: 151

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d61c4 | — |
| block_1 | BlockNode | B1 | 0x6d620c | — |
| block_2 | BlockNode | B2 | 0x6d6224 | — |
| block_3 | BlockNode | B3 | 0x6d627c | — |
| block_4 | BlockNode | B4 | 0x6d63a0 | — |
| block_5 | BlockNode | B5 | 0x6d6444 | — |
| block_6 | BlockNode | B6 | 0x6d642c | — |
| block_7 | BlockNode | B7 | 0x6d6440 | — |
| stmt_0 | StmtNode | assignment | 0x6d61c4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d61c4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d61c4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d61c4 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d61c4 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d61c4 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6208 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d6208 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d6440, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d620c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6210 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d6214 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6218 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6218 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d6224 | 13 |
| expr_27 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6224 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6224 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d6224 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6224 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6224 | 18 |
| expr_37 | ExprNode | (unique, 0x10000334, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6224 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6224 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000334, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d6228 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d6228 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d6228 | 23 |
| expr_47 | ExprNode | (unique, 0x1000033c, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6228 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6228 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6d622c | 26 |
| expr_53 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d622c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d6234 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x6d6238 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d6238 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6238 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6238 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6238 | 33 |
| expr_67 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d6238 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d623c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d623c | 36 |
| expr_73 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d623c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d6240 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6244 | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6248 | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d624c | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d6250 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6254 | 43 |
| expr_87 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6258 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d625c | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d625c | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6260 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6264 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6264 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d6268 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6268 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d626c | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d626c | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d6270 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6274 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d6278 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d642c, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d627c | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d6280 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d6284 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6288 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6290 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d6294 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6298 | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d629c | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d62a0 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d62a0 | 66 |
| expr_133 | ExprNode | (register, 0x51e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d62a4 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d62a4 | 68 |
| expr_137 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d62a8 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d62a8 | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d62ac | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d62b0 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d62b4 | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | load | 0x6d62c0 | 74 |
| expr_149 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d62c0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d62c4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d62c8 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d62d0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | load | 0x6d62d4 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6d62d4 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d62d4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d62d4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d62d4 | 83 |
| expr_167 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d62d4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6d62d8 | 85 |
| expr_171 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d62d8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000134, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d62d8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d62e4 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d62e8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d62ec | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | call | 0x6d62fc | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_184 | StmtNode | assignment | 0x6d62fc | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d62fc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d62fc | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d62fc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x15f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d62fc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x15f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d62fc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x15f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d62fc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5060, 4), (const, 0x15f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d62fc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5080, 4), (const, 0x15f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d62fc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x50c0, 4), (const, 0x15f, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6d6300 | 101 |
| expr_203 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d6300 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6d6304 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6d6304 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d6304 | 105 |
| expr_211 | ExprNode | (unique, 0x10000344, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6d6304 | 106 |
| expr_213 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d6304 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000344, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6d6308 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d6308 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d630c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d6310 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | load | 0x6d6314 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6d6314 | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d6314 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d6314 | 115 |
| expr_231 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d6314 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d6314 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6d6318 | 118 |
| expr_237 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d6318 | 119 |
| expr_239 | ExprNode | (unique, 0x10000184, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d6318 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d631c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d6320 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d6320 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d6324 | 124 |
| expr_249 | ExprNode | (register, 0x5220, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d632c | 125 |
| expr_251 | ExprNode | (register, 0x5220, 4) (register, 0x51c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d6334 | 126 |
| expr_253 | ExprNode | (register, 0x5220, 4) (register, 0x5100, 4), (register, 0x5200, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6d633c | 127 |
| expr_255 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d633c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d633c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d6340 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d6340 | 131 |
| expr_263 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d6344 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d6348 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x6d634c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6d634c | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d634c | 136 |
| expr_273 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d634c | 137 |
| expr_275 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d634c | 138 |
| expr_277 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d634c | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b4, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6d6350 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d6350 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d6350 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d6354 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d6358 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d635c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6d6368 | 146 |
| expr_293 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_294 | StmtNode | assignment | 0x6d6368 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d6368 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d6368 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d6368 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x1e2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d6368 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x1e2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d6368 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x1e2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d6368 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5220, 4), (const, 0x1e2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d6368 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5220, 4), (const, 0x1e2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d6368 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5220, 4), (const, 0x1e2, 4) | — | — |
| stmt_312 | StmtNode | load | 0x6d636c | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6d636c | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d636c | 158 |
| expr_317 | ExprNode | (unique, 0x1000034c, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x6d636c | 159 |
| expr_319 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d636c | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6d6370 | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d6370 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d637c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d6380 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d6380 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d6384 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d6384 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d6388 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d639c | 169 |
| expr_339 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6d639c | 170 |
| expr_341 | ExprNode | None (ram, 0x6d642c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6d63a0 | 171 |
| expr_343 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d63a0 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d63a0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d63a4 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d63a8 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d63ac | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x6d63b0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000304, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6d63b0 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d63b0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d63b0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d63b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d63b0 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000214, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6d63b4 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d63b4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d63b4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d63b8 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d63bc | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d63c0 | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6d63cc | 189 |
| expr_379 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d63cc | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d63cc | 191 |
| expr_383 | ExprNode | (unique, 0x10000354, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_384 | StmtNode | assignment | 0x6d63cc | 192 |
| expr_385 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d63cc | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000354, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d63d4 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | load | 0x6d63d8 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6d63d8 | 196 |
| expr_393 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d63d8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d63d8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000254, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d63d8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d63d8 | 200 |
| expr_401 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | load | 0x6d63dc | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d63dc | 202 |
| expr_405 | ExprNode | (unique, 0x10000264, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d63dc | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d63e0 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d63e4 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d63e8 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | call | 0x6d63f4 | 207 |
| expr_415 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_416 | StmtNode | assignment | 0x6d63f4 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d63f4 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d63f4 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d63f4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x292, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d63f4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x292, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d63f4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x292, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d63f4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5060, 4), (const, 0x292, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d63f4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5080, 4), (const, 0x292, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d63f4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x50a0, 4), (const, 0x292, 4) | — | — |
| stmt_434 | StmtNode | load | 0x6d63f8 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_436 | StmtNode | load | 0x6d63f8 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d63f8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000035c, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x6d63f8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d63f8 | 221 |
| expr_443 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_444 | StmtNode | load | 0x6d63fc | 222 |
| expr_445 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d63fc | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d6408 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d640c | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6d640c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d6410 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d6410 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d6414 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d6428 | 230 |
| expr_461 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x6d6428 | 231 |
| expr_463 | ExprNode | None (ram, 0x6d646c, 1), (unique, 0x2800, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6d642c | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6d6430 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6d6438 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6d643c | 235 |
| expr_471 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_472 | StmtNode | branch | 0x6d643c | 236 |
| expr_473 | ExprNode | None (ram, 0x6d6224, 1), (unique, 0x2400, 1) | — | — |
| stmt_474 | StmtNode | return | 0x6d6468 | 237 |
| expr_475 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x6d6468 | 238 |
| expr_477 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x6d6468 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_480 | StmtNode | return | 0x6d6468 | 240 |
| expr_481 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d61c4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6d61c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6d61c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6d61c4 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x6d61c4 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x6d61c4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x6d6208 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x6d6208 | if ((unique, 0x2400, 1)) goto (ram, 0x6d6440, 1) |  | (ram, 0x6d6440, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6d620c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6d6210 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x6d6214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6d6218 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d6218 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6d6224 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 14 | 0x6d6224 | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 15 | 0x6d6224 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6d6224 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6d6224 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6d6224 | (unique, 0x10000334, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000334, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6d6224 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d6224 | (unique, 0xcb00, 8) = cast((unique, 0x10000334, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000334, 8) | inferred |
| 21 | 0x6d6228 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 22 | 0x6d6228 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 23 | 0x6d6228 | (unique, 0x1000033c, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000033c, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6d6228 | (unique, 0x100000c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d6228 | (unique, 0xef00, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000033c, 8) | inferred |
| 26 | 0x6d622c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6d622c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6d6234 | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 29 | 0x6d6238 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 30 | 0x6d6238 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x6d6238 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d6238 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d6238 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d6238 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6d623c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6d623c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d623c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6d6240 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6d6244 | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x6d6248 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x6d624c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x6d6250 | (register, 0x5080, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x6d6254 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x6d6258 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x6d625c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 46 | 0x6d625c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x6d6260 | (register, 0x50e0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x6d6264 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 49 | 0x6d6264 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x6d6268 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 51 | 0x6d6268 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x6d626c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 53 | 0x6d626c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x6d6270 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x6d6274 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6d6278 | if ((register, 0x100, 1)) goto (ram, 0x6d642c, 1) |  | (ram, 0x6d642c, 1), (register, 0x100, 1) | inferred |
| 57 | 0x6d627c | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 58 | 0x6d6280 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 59 | 0x6d6284 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x6d6288 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x6d6290 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x6d6294 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x6d6298 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x6d629c | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x6d62a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x6d62a0 | (register, 0x51e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x6d62a4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x6d62a4 | (register, 0x51c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x6d62a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x6d62a8 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x6d62ac | (register, 0x5060, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x6d62b0 | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x6d62b4 | (register, 0x50c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x6d62c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 75 | 0x6d62c0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x6d62c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 77 | 0x6d62c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 78 | 0x6d62d0 | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 79 | 0x6d62d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 80 | 0x6d62d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x6d62d4 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6d62d4 | (unique, 0x10000124, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d62d4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6d62d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6d62d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x6d62d8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6d62d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6d62e4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x6d62e8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x6d62ec | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x6d62fc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6d62fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 93 | 0x6d62fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 94 | 0x6d62fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 95 | 0x6d62fc | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x15f, 4) | inferred |
| 96 | 0x6d62fc | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x15f, 4) | inferred |
| 97 | 0x6d62fc | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x15f, 4) | inferred |
| 98 | 0x6d62fc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5060, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5060, 4), (const, 0x15f, 4) | inferred |
| 99 | 0x6d62fc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5080, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5080, 4), (const, 0x15f, 4) | inferred |
| 100 | 0x6d62fc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x50c0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50c0, 4), (const, 0x15f, 4) | inferred |
| 101 | 0x6d6300 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 102 | 0x6d6300 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 103 | 0x6d6304 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 104 | 0x6d6304 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 105 | 0x6d6304 | (unique, 0x10000344, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000344, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6d6304 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d6304 | (unique, 0xef00, 8) = cast((unique, 0x10000344, 8)) | (unique, 0xef00, 8) | (unique, 0x10000344, 8) | inferred |
| 108 | 0x6d6308 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6d6308 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6d630c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 111 | 0x6d6310 | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 112 | 0x6d6314 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 113 | 0x6d6314 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x6d6314 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d6314 | (unique, 0x10000174, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d6314 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6d6314 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 118 | 0x6d6318 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6d6318 | (unique, 0x10000184, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d6318 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6d631c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 122 | 0x6d6320 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x6d6320 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x6d6324 | (register, 0x5220, 4) = float_sub((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 125 | 0x6d632c | (register, 0x5220, 4) = float_sub((register, 0x51c0, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x51c0, 4), (register, 0x50e0, 4) | inferred |
| 126 | 0x6d6334 | (register, 0x5220, 4) = float_sub((register, 0x5100, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5100, 4), (register, 0x5200, 4) | inferred |
| 127 | 0x6d633c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6d633c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 129 | 0x6d633c | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6d6340 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x6d6340 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x6d6344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 133 | 0x6d6348 | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 134 | 0x6d634c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 135 | 0x6d634c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 136 | 0x6d634c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d634c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6d634c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6d634c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b4, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6d6350 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6d6350 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6d6350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6d6354 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 144 | 0x6d6358 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 145 | 0x6d635c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 146 | 0x6d6368 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x6d6368 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 148 | 0x6d6368 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 149 | 0x6d6368 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 150 | 0x6d6368 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1e2, 4) | inferred |
| 151 | 0x6d6368 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x1e2, 4) | inferred |
| 152 | 0x6d6368 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1e2, 4) | inferred |
| 153 | 0x6d6368 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5220, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5220, 4), (const, 0x1e2, 4) | inferred |
| 154 | 0x6d6368 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5220, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5220, 4), (const, 0x1e2, 4) | inferred |
| 155 | 0x6d6368 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5220, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5220, 4), (const, 0x1e2, 4) | inferred |
| 156 | 0x6d636c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 157 | 0x6d636c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 158 | 0x6d636c | (unique, 0x1000034c, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000034c, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 159 | 0x6d636c | (unique, 0x100001dc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6d636c | (unique, 0xef00, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000034c, 8) | inferred |
| 161 | 0x6d6370 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x6d6370 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6d637c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 164 | 0x6d6380 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x6d6380 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x6d6384 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x6d6384 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x6d6388 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x6d639c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x6d639c | if ((unique, 0x2b00, 1)) goto (ram, 0x6d642c, 1) |  | (ram, 0x6d642c, 1), (unique, 0x2b00, 1) | inferred |
| 171 | 0x6d63a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6d63a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 173 | 0x6d63a0 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 174 | 0x6d63a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 175 | 0x6d63a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 176 | 0x6d63ac | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 177 | 0x6d63b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 178 | 0x6d63b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x6d63b0 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6d63b0 | (unique, 0x10000214, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6d63b0 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6d63b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000214, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6d63b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6d63b4 | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6d63b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6d63b8 | (register, 0x5060, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6d63bc | (register, 0x5080, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x6d63c0 | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x6d63cc | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 190 | 0x6d63cc | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 191 | 0x6d63cc | (unique, 0x10000354, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000354, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6d63cc | (unique, 0x1000023c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6d63cc | (unique, 0xcb00, 8) = cast((unique, 0x10000354, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000354, 8) | inferred |
| 194 | 0x6d63d4 | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 195 | 0x6d63d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 196 | 0x6d63d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 197 | 0x6d63d8 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6d63d8 | (unique, 0x10000254, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6d63d8 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6d63d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6d63dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x6d63dc | (unique, 0x10000264, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6d63dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6d63e0 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x6d63e4 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x6d63e8 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 207 | 0x6d63f4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x6d63f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 209 | 0x6d63f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 210 | 0x6d63f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 211 | 0x6d63f4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x292, 4) | inferred |
| 212 | 0x6d63f4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x292, 4) | inferred |
| 213 | 0x6d63f4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x292, 4) | inferred |
| 214 | 0x6d63f4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5060, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5060, 4), (const, 0x292, 4) | inferred |
| 215 | 0x6d63f4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5080, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5080, 4), (const, 0x292, 4) | inferred |
| 216 | 0x6d63f4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x50a0, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50a0, 4), (const, 0x292, 4) | inferred |
| 217 | 0x6d63f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 218 | 0x6d63f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 219 | 0x6d63f8 | (unique, 0x1000035c, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000035c, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 220 | 0x6d63f8 | (unique, 0x1000027c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6d63f8 | (unique, 0xef00, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000035c, 8) | inferred |
| 222 | 0x6d63fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x6d63fc | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 224 | 0x6d6408 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x6d640c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x6d640c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x6d6410 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 228 | 0x6d6410 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x6d6414 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x6d6428 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x6d6428 | if ((unique, 0x2800, 1)) goto (ram, 0x6d646c, 1) |  | (ram, 0x6d646c, 1), (unique, 0x2800, 1) | inferred |
| 232 | 0x6d642c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 233 | 0x6d6430 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 234 | 0x6d6438 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 235 | 0x6d643c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 236 | 0x6d643c | if ((unique, 0x2400, 1)) goto (ram, 0x6d6224, 1) |  | (ram, 0x6d6224, 1), (unique, 0x2400, 1) | inferred |
| 237 | 0x6d6468 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 238 | 0x6d6468 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x6d6468 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 240 | 0x6d6468 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d61c4\n0x6d6208"]
    BB1["Block 1\n0x6d620c\n0x6d6220"]
    BB2["Block 2\n0x6d6224\n0x6d6278"]
    BB3["Block 3\n0x6d627c\n0x6d639c"]
    BB4["Block 4\n0x6d63a0\n0x6d6428"]
    BB5["Block 5\n0x6d6444\n0x6d6470"]
    BB6["Block 6\n0x6d642c\n0x6d643c"]
    BB7["Block 7\n0x6d6440\n0x6d6468"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d61c4 | 0x6d6208 | 0 | 2 |
| 1 | 0x6d620c | 0x6d6220 | 1 | 1 |
| 2 | 0x6d6224 | 0x6d6278 | 2 | 2 |
| 3 | 0x6d627c | 0x6d639c | 1 | 2 |
| 4 | 0x6d63a0 | 0x6d6428 | 1 | 2 |
| 5 | 0x6d6444 | 0x6d6470 | 1 | 0 |
| 6 | 0x6d642c | 0x6d643c | 3 | 2 |
| 7 | 0x6d6440 | 0x6d6468 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d61c4\n0x6d620b"]
    BB1["Block 1\n0x6d620c\n0x6d6223"]
    BB2["Block 2\n0x6d6224\n0x6d627b"]
    BB3["Block 3\n0x6d627c\n0x6d639f"]
    BB4["Block 4\n0x6d63a0\n0x6d642b"]
    BB5["Block 5\n0x6d642c\n0x6d643f"]
    BB6["Block 6\n0x6d6440\n0x6d6443"]
    BB7["Block 7\n0x6d6444\n0x6d646b"]
    BB8["Block 8\n0x6d646c\n0x6d6473"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d61c4 | 0x6d620b | 18 |
| 1 | 0x6d620c | 0x6d6223 | 6 |
| 2 | 0x6d6224 | 0x6d627b | 22 |
| 3 | 0x6d627c | 0x6d639f | 73 |
| 4 | 0x6d63a0 | 0x6d642b | 35 |
| 5 | 0x6d642c | 0x6d643f | 5 |
| 6 | 0x6d6440 | 0x6d6443 | 1 |
| 7 | 0x6d6444 | 0x6d646b | 10 |
| 8 | 0x6d646c | 0x6d6473 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTriangles | CColTriangle * |
| parameter | pVertices | CVector * |
| parameter | NumTriangles | typedef Int32 sdword |
| parameter | Point1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNormals | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoLineCheckWithinObject["DoLineCheckWithinObject"]
    CrossProduct_callee["CrossProduct"]
    DoLineCheckWithinObject -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    DoLineCheckWithinObject -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    DoLineCheckWithinObject -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x6d62fc` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x6d6368` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x6d63f4` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e980` | — | — | INDIRECTION | No | Yes |
| `0x8e9e70` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

