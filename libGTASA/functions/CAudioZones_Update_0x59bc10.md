# Function: `Update`

> **Qualified Name:** `CAudioZones::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bc10` |
| **Signature** | `void Update(bool bForceUpdate, CVector TestCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x59bc10` .. `0x59be07` |

## Function Metadata

**Comment:**

audiozones.cpp:57
DWARF DIE: 9413be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bc10
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void Update(bool bForceUpdate, CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int16 * | Int16
 * TYPE: CVector * | CVector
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
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 */

/* audiozones.cpp:57
   DWARF DIE: 9413be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAudioZones::Update(bool bForceUpdate,CVector TestCoors)

{
  float fVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  Int16 *pIVar5;
  CVector *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar9 = TestCoors.super_RwV3d.z;
  fVar8 = TestCoors.super_RwV3d.y;
  fVar7 = TestCoors.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (((bForceUpdate) || ((CTimer::m_FrameCounter & 0xf) == 6)) ||
     (20.0 <= SQRT((fVar8 - LastUpdateCoors.super_RwV3d.y) * (fVar8 - LastUpdateCoors.super_RwV3d.y)
                   + (fVar7 - LastUpdateCoors.super_RwV3d.x) *
                     (fVar7 - LastUpdateCoors.super_RwV3d.x) +
                   (fVar9 - LastUpdateCoors.super_RwV3d.z) * (fVar9 - LastUpdateCoors.super_RwV3d.z)
                  ))) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 s@[???] */
    lVar2 = (long)m_NumSpheres;
    m_NumActiveSpheres = 0;
    m_NumActiveBoxes = 0;
    LastUpdateCoors.super_RwV3d.x = fVar7;
    LastUpdateCoors.super_RwV3d.y = fVar8;
    LastUpdateCoors.super_RwV3d.z = fVar9;
    if (0 < m_NumSpheres) {
      iVar4 = 0;
      lVar3 = 0;
      pCVar6 = &m_aSpheres[0].m_Coors;
      do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
        if (((((((CAudioSphere *)(pCVar6 + -1))->super_CAudioZoneData).field_0xa & 1) != 0) &&
            (iVar4 < 10)) &&
           (fVar1 = fVar8 - (pCVar6->super_RwV3d).y, fVar10 = fVar7 - (pCVar6->super_RwV3d).x,
           fVar11 = fVar9 - (pCVar6->super_RwV3d).z,
           SQRT(fVar1 * fVar1 + fVar10 * fVar10 + fVar11 * fVar11) < *(float *)(pCVar6 + 1))) {
          m_aActiveSpheres[iVar4] = (Int32)lVar3;
          iVar4 = iVar4 + 1;
          m_NumActiveSpheres = iVar4;
        }
        lVar3 = lVar3 + 1;
        pCVar6 = (CVector *)((long)(pCVar6 + 2) + 4);
      } while (lVar3 < lVar2);
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 b@[???] */
    lVar2 = (long)m_NumBoxes;
    if (0 < m_NumBoxes) {
      iVar4 = 0;
      lVar3 = 0;
      pIVar5 = &m_aBoxes[0].m_iMaxZ;
      do {
                    /* Begin: inline float GetMinX(CAudioBox * this) */
                    /* Begin: inline float GetMaxX(CAudioBox * this) */
                    /* Begin: inline float GetMinY(CAudioBox * this) */
                    /* Begin: inline float GetMaxY(CAudioBox * this) */
                    /* Begin: inline float GetMinZ(CAudioBox * this) */
                    /* Begin: inline float GetMaxZ(CAudioBox * this) */
        if ((((*(byte *)(pIVar5 + -6) & 1) != 0) && ((float)(int)pIVar5[-5] * 0.125 < fVar7)) &&
           ((fVar7 < (float)(int)pIVar5[-2] * 0.125 &&
            (((((float)(int)pIVar5[-4] * 0.125 < fVar8 && (fVar8 < (float)(int)pIVar5[-1] * 0.125))
              && ((float)(int)pIVar5[-3] * 0.125 < fVar9)) &&
             ((iVar4 < 10 && (fVar9 < (float)(int)*pIVar5 * 0.125)))))))) {
          m_aActiveBoxes[iVar4] = (Int32)lVar3;
          iVar4 = iVar4 + 1;
          m_NumActiveBoxes = iVar4;
        }
        lVar3 = lVar3 + 1;
        pIVar5 = pIVar5 + 0xc;
      } while (lVar3 < lVar2);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bc10` | **CBRANCH** | `` | `(ram, 0x59bc64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x59bc10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x59bc10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x59bc10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x59bc20` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0xf, 4)` | Bitwise AND |
| 5 | `0x59bc24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 6 | `0x59bc28` | **CBRANCH** | `` | `(ram, 0x59bc64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x59bc3c` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(register, 0x5020, 4), (ram, 0xcba4dc, 4)` | Floating-point subtraction |
| 8 | `0x59bc40` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (ram, 0xcba4d8, 4)` | Floating-point subtraction |
| 9 | `0x59bc44` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| 10 | `0x59bc48` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (ram, 0xcba4e0, 4)` | Floating-point subtraction |
| 11 | `0x59bc4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 12 | `0x59bc4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000118, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x59bc50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 14 | `0x59bc50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x59bc54` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 16 | `0x59bc5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41a00000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 17 | `0x59bc60` | **CBRANCH** | `` | `(ram, 0x59be04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x59bc80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba474, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x59bc90` | **COPY** | `(ram, 0xcba47c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x59bc98` | **COPY** | `(ram, 0xcba480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x59bc9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xcba474, 4)` | Signed integer less-than (<) |
| 22 | `0x59bc9c` | **CBRANCH** | `` | `(ram, 0x59bd14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x59bc9c` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 24 | `0x59bc9c` | **COPY** | `(unique, 0x1000037c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x59bc9c` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 26 | `0x59bcb0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x59bcb4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x59bcb8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59bcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000225, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59bcbc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x59bcbc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x59bcbc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x1000030d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x59bcbc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(unique, 0x10000374, 4), (ram, 0xcba4d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(unique, 0x1000037c, 4), (ram, 0xcba4dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(unique, 0x10000384, 4), (ram, 0xcba4e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x59bcbc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x59bcbc` | **PTRADD** | `(unique, 0x1000038c, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x59bcbc` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59bcbc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002c5, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59bcbc` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 46 | `0x59bcc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x59bcc0` | **CBRANCH** | `` | `(ram, 0x59bd04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x59bcc0` | **INT_AND** | `(unique, 0x100001f6, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x59bcc0` | **COPY** | `(unique, 0x10000340, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 50 | `0x59bcc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 51 | `0x59bcc8` | **CBRANCH** | `` | `(ram, 0x59bd04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x59bcc8` | **COPY** | `(unique, 0x10000344, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 53 | `0x59bccc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 54 | `0x59bccc` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x59bccc` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59bccc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59bccc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x59bccc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59bcd0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x59bcd0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 61 | `0x59bcd0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x59bcd0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x59bcd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59bcd0` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 65 | `0x59bcd4` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(register, 0x5020, 4), (unique, 0x10000120, 4)` | Floating-point subtraction |
| 66 | `0x59bcd8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x59bcdc` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| 68 | `0x59bce0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 69 | `0x59bce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 70 | `0x59bce4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000128, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x59bce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 72 | `0x59bce8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x59bcec` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 74 | `0x59bcf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 75 | `0x59bcf4` | **CBRANCH** | `` | `(ram, 0x59bd04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x59bcf4` | **COPY** | `(unique, 0x10000348, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 77 | `0x59bcf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x59bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 4)` | Store value to memory address |
| 79 | `0x59bcf8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59bcf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59bcf8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcba484, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x59bcf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000235, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x59bcfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x59bd00` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x59bd04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x59bd04` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4), (unique, 0x10000348...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x59bd04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x59bd0c` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x59bd0c` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x59bd0c` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 104 | `0x59bd0c` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 105 | `0x59bd10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 106 | `0x59bd10` | **CBRANCH** | `` | `(ram, 0x59bcbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(unique, 0x10000374, 4), (ram, 0xcba4d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(unique, 0x1000037c, 4), (ram, 0xcba4dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(unique, 0x10000384, 4), (ram, 0xcba4e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x59bd14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x59bd1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba478, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x59bd24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xcba478, 4)` | Signed integer less-than (<) |
| 117 | `0x59bd24` | **CBRANCH** | `` | `(ram, 0x59be04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x59bd38` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x59bd3c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x59bd44` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x59bd44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x59bd48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 123 | `0x59bd48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x59bd48` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x59bd48` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x59bd48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x59bd48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x59bd48` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 136 | `0x59bd4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x59bd4c` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x59bd4c` | **INT_AND** | `(unique, 0x100001f7, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Bitwise AND |
| 139 | `0x59bd4c` | **COPY** | `(unique, 0x10000350, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 140 | `0x59bd50` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 141 | `0x59bd50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x59bd58` | **INT2FLOAT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000038, 4)` | P-code operation |
| 143 | `0x59bd58` | **INT_SEXT** | `(unique, 0x10000038, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x59bd5c` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 145 | `0x59bd64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000134, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 146 | `0x59bd64` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x59bd64` | **COPY** | `(unique, 0x10000354, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 148 | `0x59bd68` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 149 | `0x59bd68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x59bd70` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 151 | `0x59bd70` | **INT_SEXT** | `(unique, 0x10000050, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 152 | `0x59bd74` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x1000013c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 153 | `0x59bd78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000140, 4)` | Floating-point less-than |
| 154 | `0x59bd7c` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 155 | `0x59bd7c` | **COPY** | `(unique, 0x10000358, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 156 | `0x59bd80` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 157 | `0x59bd80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x59bd88` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000068, 4)` | P-code operation |
| 159 | `0x59bd88` | **INT_SEXT** | `(unique, 0x10000068, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x59bd8c` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 161 | `0x59bd94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000014c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 162 | `0x59bd94` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x59bd94` | **COPY** | `(unique, 0x1000035c, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 164 | `0x59bd98` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 165 | `0x59bd98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x59bda0` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000080, 4)` | P-code operation |
| 167 | `0x59bda0` | **INT_SEXT** | `(unique, 0x10000080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x59bda4` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 169 | `0x59bda8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x10000158, 4)` | Floating-point less-than |
| 170 | `0x59bdac` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 171 | `0x59bdac` | **COPY** | `(unique, 0x10000360, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 172 | `0x59bdb0` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 173 | `0x59bdb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x59bdb8` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000098, 4)` | P-code operation |
| 175 | `0x59bdb8` | **INT_SEXT** | `(unique, 0x10000098, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x59bdbc` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 177 | `0x59bdc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000164, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 178 | `0x59bdc4` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x59bdc4` | **COPY** | `(unique, 0x10000364, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 180 | `0x59bdcc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 181 | `0x59bdcc` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 182 | `0x59bdcc` | **COPY** | `(unique, 0x10000368, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 183 | `0x59bdd0` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 184 | `0x59bdd8` | **INT2FLOAT** | `(unique, 0x1000016c, 4)` | `(unique, 0x100000b0, 4)` | P-code operation |
| 185 | `0x59bdd8` | **INT_SEXT** | `(unique, 0x100000b0, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x59bddc` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 187 | `0x59bde0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000170, 4)` | Floating-point less-than |
| 188 | `0x59bde4` | **CBRANCH** | `` | `(ram, 0x59bdf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x59bde4` | **COPY** | `(unique, 0x1000036c, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 190 | `0x59bde8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x59bde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 192 | `0x59bde8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x59bde8` | **INDIRECT** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x59bde8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x59bde8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xcba4ac, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x59bde8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x59bdec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x59bdf0` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 204 | `0x59bdf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x59bdf4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique, 0x10000358...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x59bdf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x59bdfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x59be00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 216 | `0x59be00` | **CBRANCH** | `` | `(ram, 0x59bd48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x59be04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 218 | `0x59be04` | **COPY** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4)` | Direct copy/assignment of a value |
| 219 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x59be04` | **COPY** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4)` | Direct copy/assignment of a value |
| 221 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba478, 4)` | `(ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x59be04` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 223 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x59be04` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 225 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x59be04` | **COPY** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4)` | Direct copy/assignment of a value |
| 227 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba4d8, 4)` | `(ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x59be04` | **COPY** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4)` | Direct copy/assignment of a value |
| 229 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba4dc, 4)` | `(ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x59be04` | **COPY** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4)` | Direct copy/assignment of a value |
| 231 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcba4e0, 4)` | `(ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x59be04` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 233 | `0x59be04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 926 | 1441 | 515 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 926 | 1449 | 523 |
| pIVar5 | (register, 0x4060, 8) | ? | — | 527 | 1449 | 922 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 930 | 1435 | 505 |
| pCVar6 | (unique, 0x1000030d, 8) | ? | — | 930 | 1491 | 561 |
| pCVar6 | (register, 0x4068, 8) | ? | — | 930 | 1459 | 529 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 606 | 609 | 3 |
| fVar7 | (register, 0x5000, 4) | ? | — | 50 | 1482 | 1432 |
| bForceUpdate | (register, 0x4000, 1) | ? | — | 4 | 4 | 0 |
| fVar8 | (register, 0x5020, 4) | ? | — | 45 | 1484 | 1439 |
| fVar1 | (unique, 0x10000124, 4) | ? | — | 194 | 204 | 10 |
| lVar2 | (register, 0x4048, 8) | ? | — | 108 | 275 | 167 |
| lVar2 | (register, 0x4048, 8) | ? | — | 282 | 601 | 319 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 255 | 915 | 660 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 581 | 901 | 320 |
| lVar3 | (register, 0x4050, 8) | ? | — | 581 | 901 | 320 |
| lVar3 | (register, 0x4050, 8) | ? | — | 303 | 901 | 598 |
| lVar3 | (register, 0x4058, 8) | ? | — | 255 | 915 | 660 |
| lVar3 | (register, 0x4058, 8) | ? | — | 140 | 915 | 775 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 246 | 1472 | 1226 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 572 | 1481 | 909 |
| iVar4 | (register, 0x4058, 4) | ? | — | 524 | 1249 | 725 |
| iVar4 | (register, 0x4058, 4) | ? | — | 1247 | 1248 | 1 |
| iVar4 | (register, 0x4058, 4) | ? | — | 1248 | 1249 | 1 |
| iVar4 | (register, 0x4060, 4) | ? | — | 168 | 1237 | 1069 |
| iVar4 | (register, 0x4060, 4) | ? | — | 1235 | 1236 | 1 |
| iVar4 | (register, 0x4060, 4) | ? | — | 1236 | 1237 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 60 | 1486 | 1426 |
| fVar10 | (register, 0x5060, 4) | ? | — | 199 | 214 | 15 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 209 | 216 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bForceUpdate | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar5 | (register, 0x4060, 8) | 0x59bd48 | PTRADD@0x59bd48, PTRADD@0x59bd50, PTRADD@0x59bd68, PTRADD@0x59bd80, PTRADD@0x59bd98, PT... |
| pCVar6 | (register, 0x4068, 8) | 0x59bcbc | PTRADD@0x59bcbc, PTRSUB@0x59bccc, PTRSUB@0x59bccc, PTRSUB@0x59bcd0, PTRADD@0x59bcd0, PT... |
| lVar3 | (register, 0x4050, 8) | 0x59bd48 | SUBPIECE@0x59bde8, INT_ADD@0x59bdf4 |
| lVar3 | (register, 0x4058, 8) | 0x59bcbc | SUBPIECE@0x59bcf8, INT_ADD@0x59bd04 |
| iVar4 | (register, 0x4058, 4) | 0x59bd48 | INT_SLESS@0x59bdcc, INT_SEXT@0x59bde8, INT_ADD@0x59bdec, MULTIEQUAL@0x59bdf4, MULTIEQUA... |
| iVar4 | (register, 0x4058, 4) | 0x59bdf4 | MULTIEQUAL@0x59bd48 |
| iVar4 | (register, 0x4060, 4) | 0x59bcbc | INT_SLESS@0x59bcc8, INT_SEXT@0x59bcf8, INT_ADD@0x59bcfc, MULTIEQUAL@0x59bd04, MULTIEQUA... |
| iVar4 | (register, 0x4060, 4) | 0x59bd04 | MULTIEQUAL@0x59bcbc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 108

## Decompiler AST

Nodes: 492 | Edges: 491

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bc10 | — |
| block_1 | BlockNode | B1 | 0x59bc14 | — |
| block_2 | BlockNode | B2 | 0x59bc2c | — |
| block_3 | BlockNode | B3 | 0x59bc64 | — |
| block_4 | BlockNode | B4 | 0x59bca0 | — |
| block_5 | BlockNode | B5 | 0x59bcbc | — |
| block_6 | BlockNode | B6 | 0x59bcc4 | — |
| block_7 | BlockNode | B7 | 0x59bccc | — |
| block_8 | BlockNode | B8 | 0x59bcf8 | — |
| block_9 | BlockNode | B9 | 0x59bd04 | — |
| block_10 | BlockNode | B10 | 0x59bd14 | — |
| block_11 | BlockNode | B11 | 0x59bd28 | — |
| block_12 | BlockNode | B12 | 0x59bd48 | — |
| block_13 | BlockNode | B13 | 0x59bd50 | — |
| block_14 | BlockNode | B14 | 0x59bd68 | — |
| block_15 | BlockNode | B15 | 0x59bd80 | — |
| block_16 | BlockNode | B16 | 0x59bd98 | — |
| block_17 | BlockNode | B17 | 0x59bdb0 | — |
| block_18 | BlockNode | B18 | 0x59bdc8 | — |
| block_19 | BlockNode | B19 | 0x59bdd0 | — |
| block_20 | BlockNode | B20 | 0x59bde8 | — |
| block_21 | BlockNode | B21 | 0x59bdf4 | — |
| block_22 | BlockNode | B22 | 0x59be04 | — |
| stmt_0 | StmtNode | branch | 0x59bc10 | 0 |
| expr_1 | ExprNode | None (ram, 0x59bc64, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59bc10 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59bc10 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59bc10 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59bc20 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59bc24 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x59bc28 | 6 |
| expr_13 | ExprNode | None (ram, 0x59bc64, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59bc3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000114, 4) (register, 0x5020, 4), (ram, 0xcba4dc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59bc40 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (ram, 0xcba4d8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59bc44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000118, 4) (unique, 0x10000114, 4), (unique, 0x10000114, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59bc48 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (ram, 0xcba4e0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59bc4c | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59bc4c | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (unique, 0x10000118, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59bc50 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59bc50 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59bc54 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59bc5c | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0x41a00000, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x59bc60 | 17 |
| expr_35 | ExprNode | None (ram, 0x59be04, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x59bc80 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (ram, 0xcba474, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59bc90 | 19 |
| expr_39 | ExprNode | (ram, 0xcba47c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59bc98 | 20 |
| expr_41 | ExprNode | (ram, 0xcba480, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59bc9c | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xcba474, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x59bc9c | 22 |
| expr_45 | ExprNode | None (ram, 0x59bd14, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x59bc9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000374, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x59bc9c | 24 |
| expr_49 | ExprNode | (unique, 0x1000037c, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59bc9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000384, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59bcb0 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59bcb4 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59bcb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000225, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59bcb8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000225, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | load | 0x59bcbc | 30 |
| expr_61 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59bcbc | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59bcbc | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59bcbc | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59bcbc | 34 |
| expr_69 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59bcbc | 35 |
| expr_71 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59bcbc | 36 |
| expr_73 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59bcbc | 37 |
| expr_75 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59bcbc | 38 |
| expr_77 | ExprNode | (ram, 0xcba4d8, 4) (unique, 0x10000374, 4), (ram, 0xcba4d8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59bcbc | 39 |
| expr_79 | ExprNode | (ram, 0xcba4dc, 4) (unique, 0x1000037c, 4), (ram, 0xcba4dc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x59bcbc | 40 |
| expr_81 | ExprNode | (ram, 0xcba4e0, 4) (unique, 0x10000384, 4), (ram, 0xcba4e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59bcbc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59bcbc | 42 |
| expr_85 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x59bcbc | 43 |
| expr_87 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59bcbc | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002c5, 8), (const, 0xa, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59bcbc | 45 |
| expr_91 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59bcc0 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f6, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x59bcc0 | 47 |
| expr_95 | ExprNode | None (ram, 0x59bd04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x59bcc0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f6, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x59bcc0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000340, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59bcc8 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x4060, 4), (const, 0xa, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x59bcc8 | 51 |
| expr_103 | ExprNode | None (ram, 0x59bd04, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x59bcc8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000344, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_106 | StmtNode | load | 0x59bccc | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_108 | StmtNode | load | 0x59bccc | 54 |
| expr_109 | ExprNode | (unique, 0x10000120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59bccc | 55 |
| expr_111 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59bccc | 56 |
| expr_113 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59bccc | 57 |
| expr_115 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59bccc | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002dd, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x59bcd0 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x59bcd0 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59bcd0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59bcd0 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59bcd0 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ed, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59bcd0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59bcd4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000124, 4) (register, 0x5020, 4), (unique, 0x10000120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59bcd8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59bcdc | 67 |
| expr_135 | ExprNode | (unique, 0x10000128, 4) (unique, 0x10000124, 4), (unique, 0x10000124, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x59bce0 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x59bce4 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x59bce4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (unique, 0x10000128, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59bce8 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59bce8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x59bcec | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x59bcf0 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x59bcf4 | 75 |
| expr_151 | ExprNode | None (ram, 0x59bd04, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x59bcf4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000348, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x59bcf8 | 77 |
| expr_155 | ExprNode | (unique, 0xb700, 8) (register, 0x4060, 4) | — | — |
| stmt_156 | StmtNode | store | 0x59bcf8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59bcf8 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59bcf8 | 80 |
| expr_161 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0xf2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59bcf8 | 81 |
| expr_163 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (const, 0xf2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x59bcf8 | 82 |
| expr_165 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0xf2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59bcf8 | 83 |
| expr_167 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (const, 0xf2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x59bcf8 | 84 |
| expr_169 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (const, 0xf2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59bcf8 | 85 |
| expr_171 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (const, 0xf2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59bcf8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59bcf8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000235, 8) (const, 0x0, 8), (const, 0xcba484, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59bcf8 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000235, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_178 | StmtNode | assignment | 0x59bcfc | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x59bd00 | 90 |
| expr_181 | ExprNode | (unique, 0x1000034c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x59bd04 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59bd04 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x59bd04 | 93 |
| expr_187 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x59bd04 | 94 |
| expr_189 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)... | — | — |
| stmt_190 | StmtNode | assignment | 0x59bd04 | 95 |
| expr_191 | ExprNode | (ram, 0xcba47c, 4) (unique, 0x10000340, 4), (unique, 0x10000344, 4), (unique,... | — | — |
| stmt_192 | StmtNode | assignment | 0x59bd04 | 96 |
| expr_193 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x59bd04 | 97 |
| expr_195 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x59bd04 | 98 |
| expr_197 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x59bd04 | 99 |
| expr_199 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x59bd04 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x59bd0c | 101 |
| expr_203 | ExprNode | (unique, 0x10000305, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x59bd0c | 102 |
| expr_205 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x59bd0c | 103 |
| expr_207 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000305, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x59bd0c | 104 |
| expr_209 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x59bd10 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x59bd10 | 106 |
| expr_213 | ExprNode | None (ram, 0x59bcbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x59bd14 | 107 |
| expr_215 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x59bd14 | 108 |
| expr_217 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59bd14 | 109 |
| expr_219 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59bd14 | 110 |
| expr_221 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x59bd14 | 111 |
| expr_223 | ExprNode | (ram, 0xcba4d8, 4) (unique, 0x10000374, 4), (ram, 0xcba4d8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x59bd14 | 112 |
| expr_225 | ExprNode | (ram, 0xcba4dc, 4) (unique, 0x1000037c, 4), (ram, 0xcba4dc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x59bd14 | 113 |
| expr_227 | ExprNode | (ram, 0xcba4e0, 4) (unique, 0x10000384, 4), (ram, 0xcba4e0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x59bd14 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x59bd1c | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (ram, 0xcba478, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59bd24 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xcba478, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x59bd24 | 117 |
| expr_235 | ExprNode | None (ram, 0x59be04, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x59bd38 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x59bd3c | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59bd44 | 120 |
| expr_241 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59bd44 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022d, 8), (const, 0x16, 8) | — | — |
| stmt_244 | StmtNode | load | 0x59bd48 | 122 |
| expr_245 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x59bd48 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59bd48 | 124 |
| expr_249 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x59bd48 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x59bd48 | 126 |
| expr_253 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x59bd48 | 127 |
| expr_255 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x59bd48 | 128 |
| expr_257 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x59bd48 | 129 |
| expr_259 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x59bd48 | 130 |
| expr_261 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x59bd48 | 131 |
| expr_263 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x59bd48 | 132 |
| expr_265 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59bd48 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x59bd48 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x59bd48 | 135 |
| expr_271 | ExprNode | (unique, 0x100003ac, 8) (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59bd4c | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f7, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x59bd4c | 137 |
| expr_275 | ExprNode | None (ram, 0x59bdf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x59bd4c | 138 |
| expr_277 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x59bd4c | 139 |
| expr_279 | ExprNode | (unique, 0x10000350, 4) (ram, 0xcba480, 4) | — | — |
| stmt_280 | StmtNode | load | 0x59bd50 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59bd50 | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_284 | StmtNode | assignment | 0x59bd58 | 142 |
| expr_285 | ExprNode | (unique, 0x10000130, 4) (unique, 0x10000038, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x59bd58 | 143 |
| expr_287 | ExprNode | (unique, 0x10000038, 4) (register, 0x5080, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x59bd5c | 144 |
| expr_289 | ExprNode | (unique, 0x10000134, 4) (unique, 0x10000130, 4), (const, 0x3e000000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x59bd64 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000134, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x59bd64 | 146 |
| expr_293 | ExprNode | None (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x59bd64 | 147 |
| expr_295 | ExprNode | (unique, 0x10000354, 4) (ram, 0xcba480, 4) | — | — |
| stmt_296 | StmtNode | load | 0x59bd68 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x59bd68 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_300 | StmtNode | assignment | 0x59bd70 | 150 |
| expr_301 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x10000050, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x59bd70 | 151 |
| expr_303 | ExprNode | (unique, 0x10000050, 4) (register, 0x5080, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x59bd74 | 152 |
| expr_305 | ExprNode | (unique, 0x10000140, 4) (unique, 0x1000013c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x59bd78 | 153 |
| expr_307 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000140, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x59bd7c | 154 |
| expr_309 | ExprNode | None (ram, 0x59bdf4, 1), (register, 0x100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x59bd7c | 155 |
| expr_311 | ExprNode | (unique, 0x10000358, 4) (ram, 0xcba480, 4) | — | — |
| stmt_312 | StmtNode | load | 0x59bd80 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59bd80 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_316 | StmtNode | assignment | 0x59bd88 | 158 |
| expr_317 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000068, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59bd88 | 159 |
| expr_319 | ExprNode | (unique, 0x10000068, 4) (register, 0x5080, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x59bd8c | 160 |
| expr_321 | ExprNode | (unique, 0x1000014c, 4) (unique, 0x10000148, 4), (const, 0x3e000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59bd94 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000014c, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x59bd94 | 162 |
| expr_325 | ExprNode | None (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x59bd94 | 163 |
| expr_327 | ExprNode | (unique, 0x1000035c, 4) (ram, 0xcba480, 4) | — | — |
| stmt_328 | StmtNode | load | 0x59bd98 | 164 |
| expr_329 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x59bd98 | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_332 | StmtNode | assignment | 0x59bda0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000154, 4) (unique, 0x10000080, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x59bda0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000080, 4) (register, 0x5080, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x59bda4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000158, 4) (unique, 0x10000154, 4), (const, 0x3e000000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x59bda8 | 169 |
| expr_339 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x10000158, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x59bdac | 170 |
| expr_341 | ExprNode | None (ram, 0x59bdf4, 1), (register, 0x100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x59bdac | 171 |
| expr_343 | ExprNode | (unique, 0x10000360, 4) (ram, 0xcba480, 4) | — | — |
| stmt_344 | StmtNode | load | 0x59bdb0 | 172 |
| expr_345 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x59bdb0 | 173 |
| expr_347 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_348 | StmtNode | assignment | 0x59bdb8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000160, 4) (unique, 0x10000098, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x59bdb8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000098, 4) (register, 0x5080, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x59bdbc | 176 |
| expr_353 | ExprNode | (unique, 0x10000164, 4) (unique, 0x10000160, 4), (const, 0x3e000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x59bdc4 | 177 |
| expr_355 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000164, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x59bdc4 | 178 |
| expr_357 | ExprNode | None (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x59bdc4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000364, 4) (ram, 0xcba480, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x59bdcc | 180 |
| expr_361 | ExprNode | (unique, 0x2800, 1) (register, 0x4058, 4), (const, 0xa, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x59bdcc | 181 |
| expr_363 | ExprNode | None (ram, 0x59bdf4, 1), (unique, 0x2800, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x59bdcc | 182 |
| expr_365 | ExprNode | (unique, 0x10000368, 4) (ram, 0xcba480, 4) | — | — |
| stmt_366 | StmtNode | load | 0x59bdd0 | 183 |
| expr_367 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x59bdd8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x100000b0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x59bdd8 | 185 |
| expr_371 | ExprNode | (unique, 0x100000b0, 4) (register, 0x5080, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x59bddc | 186 |
| expr_373 | ExprNode | (unique, 0x10000170, 4) (unique, 0x1000016c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x59bde0 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000170, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x59bde4 | 188 |
| expr_377 | ExprNode | None (ram, 0x59bdf4, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x59bde4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000036c, 4) (ram, 0xcba480, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x59bde8 | 190 |
| expr_381 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_382 | StmtNode | store | 0x59bde8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x59bde8 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x59bde8 | 193 |
| expr_387 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x238, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x59bde8 | 194 |
| expr_389 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (const, 0x238, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x59bde8 | 195 |
| expr_391 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x238, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x59bde8 | 196 |
| expr_393 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (const, 0x238, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x59bde8 | 197 |
| expr_395 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (const, 0x238, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x59bde8 | 198 |
| expr_397 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (const, 0x238, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x59bde8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x238, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x59bde8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000023d, 8) (const, 0x0, 8), (const, 0xcba4ac, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x59bde8 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_404 | StmtNode | assignment | 0x59bdec | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x59bdf0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000370, 4) (unique, 0x22f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x59bdf4 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x59bdf4 | 205 |
| expr_411 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x59bdf4 | 206 |
| expr_413 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)... | — | — |
| stmt_414 | StmtNode | assignment | 0x59bdf4 | 207 |
| expr_415 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x59bdf4 | 208 |
| expr_417 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x59bdf4 | 209 |
| expr_419 | ExprNode | (ram, 0xcba480, 4) (unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique,... | — | — |
| stmt_420 | StmtNode | assignment | 0x59bdf4 | 210 |
| expr_421 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x59bdf4 | 211 |
| expr_423 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x59bdf4 | 212 |
| expr_425 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x59bdf4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x59bdfc | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x59be00 | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x59be00 | 216 |
| expr_433 | ExprNode | None (ram, 0x59bd48, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | return | 0x59be04 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x59be04 | 218 |
| expr_437 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x59be04 | 219 |
| expr_439 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x59be04 | 220 |
| expr_441 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x59be04 | 221 |
| expr_443 | ExprNode | (ram, 0xcba478, 4) (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x59be04 | 222 |
| expr_445 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x59be04 | 223 |
| expr_447 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x59be04 | 224 |
| expr_449 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x59be04 | 225 |
| expr_451 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x59be04 | 226 |
| expr_453 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x59be04 | 227 |
| expr_455 | ExprNode | (ram, 0xcba4d8, 4) (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x59be04 | 228 |
| expr_457 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x59be04 | 229 |
| expr_459 | ExprNode | (ram, 0xcba4dc, 4) (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x59be04 | 230 |
| expr_461 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x59be04 | 231 |
| expr_463 | ExprNode | (ram, 0xcba4e0, 4) (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x59be04 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x59be04 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bc10 | if ((register, 0x4000, 1)) goto (ram, 0x59bc64, 1) |  | (ram, 0x59bc64, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x59bc10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x59bc10 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x59bc10 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x59bc20 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0xf, 4) | inferred |
| 5 | 0x59bc24 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 6 | 0x59bc28 | if ((register, 0x108, 1)) goto (ram, 0x59bc64, 1) |  | (ram, 0x59bc64, 1), (register, 0x108, 1) | inferred |
| 7 | 0x59bc3c | (unique, 0x10000114, 4) = float_sub((register, 0x5020, 4), (ram, 0xcba4dc, 4)) | (unique, 0x10000114, 4) | (register, 0x5020, 4), (ram, 0xcba4dc, 4) | inferred |
| 8 | 0x59bc40 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (ram, 0xcba4d8, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (ram, 0xcba4d8, 4) | inferred |
| 9 | 0x59bc44 | (unique, 0x10000118, 4) = float_mult((unique, 0x10000114, 4), (unique, 0x10000114, 4)) | (unique, 0x10000118, 4) | (unique, 0x10000114, 4), (unique, 0x10000114, 4) | inferred |
| 10 | 0x59bc48 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (ram, 0xcba4e0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (ram, 0xcba4e0, 4) | inferred |
| 11 | 0x59bc4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x59bc4c | (register, 0x5060, 4) = float_add((unique, 0x10000118, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x10000118, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x59bc50 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 14 | 0x59bc50 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x59bc54 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 16 | 0x59bc5c | (register, 0x100, 1) = float_lessequal((const, 0x41a00000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x41a00000, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x59bc60 | if ((register, 0x100, 1)) goto (ram, 0x59be04, 1) |  | (ram, 0x59be04, 1), (register, 0x100, 1) | inferred |
| 18 | 0x59bc80 | (register, 0x4048, 8) = int_sext((ram, 0xcba474, 4)) | (register, 0x4048, 8) | (ram, 0xcba474, 4) | inferred |
| 19 | 0x59bc90 | (ram, 0xcba47c, 4) = copy((const, 0x0, 4)) | (ram, 0xcba47c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x59bc98 | (ram, 0xcba480, 4) = copy((const, 0x0, 4)) | (ram, 0xcba480, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x59bc9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xcba474, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xcba474, 4) | inferred |
| 22 | 0x59bc9c | if ((unique, 0x2400, 1)) goto (ram, 0x59bd14, 1) |  | (ram, 0x59bd14, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x59bc9c | (unique, 0x10000374, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000374, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x59bc9c | (unique, 0x1000037c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000037c, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x59bc9c | (unique, 0x10000384, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000384, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x59bcb0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x59bcb4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x59bcb8 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 29 | 0x59bcb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000225, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000225, 8), (const, 0xc, 8) | inferred |
| 30 | 0x59bcbc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x59bcbc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x59bcbc | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x1000030d, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x1000030d, 8) | inferred |
| 33 | 0x59bcbc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 34 | 0x59bcbc | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 35 | 0x59bcbc | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4) | inferred |
| 36 | 0x59bcbc | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 37 | 0x59bcbc | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 38 | 0x59bcbc | (ram, 0xcba4d8, 4) = phi((unique, 0x10000374, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (unique, 0x10000374, 4), (ram, 0xcba4d8, 4) | inferred |
| 39 | 0x59bcbc | (ram, 0xcba4dc, 4) = phi((unique, 0x1000037c, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (unique, 0x1000037c, 4), (ram, 0xcba4dc, 4) | inferred |
| 40 | 0x59bcbc | (ram, 0xcba4e0, 4) = phi((unique, 0x10000384, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (unique, 0x10000384, 4), (ram, 0xcba4e0, 4) | inferred |
| 41 | 0x59bcbc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 42 | 0x59bcbc | (unique, 0x1000038c, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x1000038c, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 43 | 0x59bcbc | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 44 | 0x59bcbc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0xa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002c5, 8), (const, 0xa, 8) | inferred |
| 45 | 0x59bcbc | (unique, 0x100002bd, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000038c, 8) | inferred |
| 46 | 0x59bcc0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001f6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f6, 1), (const, 0x0, 1) | inferred |
| 47 | 0x59bcc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x59bd04, 1) |  | (ram, 0x59bd04, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x59bcc0 | (unique, 0x100001f6, 1) = int_and((unique, 0x4d400, 1), (const, 0x1, 1)) | (unique, 0x100001f6, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 49 | 0x59bcc0 | (unique, 0x10000340, 4) = copy((ram, 0xcba47c, 4)) | (unique, 0x10000340, 4) | (ram, 0xcba47c, 4) | inferred |
| 50 | 0x59bcc8 | (unique, 0x2800, 1) = int_sless((register, 0x4060, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (register, 0x4060, 4), (const, 0xa, 4) | inferred |
| 51 | 0x59bcc8 | if ((unique, 0x2800, 1)) goto (ram, 0x59bd04, 1) |  | (ram, 0x59bd04, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x59bcc8 | (unique, 0x10000344, 4) = copy((ram, 0xcba47c, 4)) | (unique, 0x10000344, 4) | (ram, 0xcba47c, 4) | inferred |
| 53 | 0x59bccc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 54 | 0x59bccc | (unique, 0x10000120, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x59bccc | (unique, 0x100002d5, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 56 | 0x59bccc | (unique, 0x100002dd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 57 | 0x59bccc | (unique, 0x10000328, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x59bccc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002dd, 8), (const, 0x4, 8) | inferred |
| 59 | 0x59bcd0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x59bcd0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 61 | 0x59bcd0 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 62 | 0x59bcd0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 63 | 0x59bcd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 64 | 0x59bcd0 | (unique, 0x10000394, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000394, 8) | (unique, 0x1a2300, 8) | inferred |
| 65 | 0x59bcd4 | (unique, 0x10000124, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000120, 4)) | (unique, 0x10000124, 4) | (register, 0x5020, 4), (unique, 0x10000120, 4) | inferred |
| 66 | 0x59bcd8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x59bcdc | (unique, 0x10000128, 4) = float_mult((unique, 0x10000124, 4), (unique, 0x10000124, 4)) | (unique, 0x10000128, 4) | (unique, 0x10000124, 4), (unique, 0x10000124, 4) | inferred |
| 68 | 0x59bce0 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 69 | 0x59bce4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x59bce4 | (register, 0x5060, 4) = float_add((unique, 0x10000128, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x10000128, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x59bce8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x59bce8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x59bcec | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 74 | 0x59bcf0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 75 | 0x59bcf4 | if ((register, 0x100, 1)) goto (ram, 0x59bd04, 1) |  | (ram, 0x59bd04, 1), (register, 0x100, 1) | inferred |
| 76 | 0x59bcf4 | (unique, 0x10000348, 4) = copy((ram, 0xcba47c, 4)) | (unique, 0x10000348, 4) | (ram, 0xcba47c, 4) | inferred |
| 77 | 0x59bcf8 | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 78 | 0x59bcf8 | *((unique, 0xe300, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 4) | exact |
| 79 | 0x59bcf8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 80 | 0x59bcf8 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0xf2, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0xf2, 4) | inferred |
| 81 | 0x59bcf8 | (ram, 0xcba478, 4) = indirect((ram, 0xcba478, 4), (const, 0xf2, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (const, 0xf2, 4) | inferred |
| 82 | 0x59bcf8 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0xf2, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0xf2, 4) | inferred |
| 83 | 0x59bcf8 | (ram, 0xcba4d8, 4) = indirect((ram, 0xcba4d8, 4), (const, 0xf2, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (const, 0xf2, 4) | inferred |
| 84 | 0x59bcf8 | (ram, 0xcba4dc, 4) = indirect((ram, 0xcba4dc, 4), (const, 0xf2, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (const, 0xf2, 4) | inferred |
| 85 | 0x59bcf8 | (ram, 0xcba4e0, 4) = indirect((ram, 0xcba4e0, 4), (const, 0xf2, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (const, 0xf2, 4) | inferred |
| 86 | 0x59bcf8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf2, 4) | inferred |
| 87 | 0x59bcf8 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xcba484, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xcba484, 8) | inferred |
| 88 | 0x59bcf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000235, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000235, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 89 | 0x59bcfc | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 90 | 0x59bd00 | (unique, 0x1000034c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000034c, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x59bd04 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 92 | 0x59bd04 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 93 | 0x59bd04 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0... | inferred |
| 94 | 0x59bd04 | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0... | inferred |
| 95 | 0x59bd04 | (ram, 0xcba47c, 4) = phi((unique, 0x10000340, 4), (unique, 0x10000344, 4), (unique, 0x10000348, 4), (unique, 0x1000034c, 4)) | (ram, 0xcba47c, 4) | (unique, 0x10000340, 4), (unique, 0x10000344, 4), (unique, 0x100003... | inferred |
| 96 | 0x59bd04 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0... | inferred |
| 97 | 0x59bd04 | (ram, 0xcba4d8, 4) = phi((ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0... | inferred |
| 98 | 0x59bd04 | (ram, 0xcba4dc, 4) = phi((ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0... | inferred |
| 99 | 0x59bd04 | (ram, 0xcba4e0, 4) = phi((ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0... | inferred |
| 100 | 0x59bd04 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 101 | 0x59bd0c | (unique, 0x10000305, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000305, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 102 | 0x59bd0c | (unique, 0x100003a4, 8) = (unique, 0x1000039c, 8) + (const, 0x4, 8) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x4, 8) | exact |
| 103 | 0x59bd0c | (unique, 0x1000039c, 8) = cast((unique, 0x10000305, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000305, 8) | inferred |
| 104 | 0x59bd0c | (unique, 0x1000030d, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100003a4, 8) | inferred |
| 105 | 0x59bd10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 106 | 0x59bd10 | if ((unique, 0x2400, 1)) goto (ram, 0x59bcbc, 1) |  | (ram, 0x59bcbc, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x59bd14 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 108 | 0x59bd14 | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4) | inferred |
| 109 | 0x59bd14 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 110 | 0x59bd14 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 111 | 0x59bd14 | (ram, 0xcba4d8, 4) = phi((unique, 0x10000374, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (unique, 0x10000374, 4), (ram, 0xcba4d8, 4) | inferred |
| 112 | 0x59bd14 | (ram, 0xcba4dc, 4) = phi((unique, 0x1000037c, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (unique, 0x1000037c, 4), (ram, 0xcba4dc, 4) | inferred |
| 113 | 0x59bd14 | (ram, 0xcba4e0, 4) = phi((unique, 0x10000384, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (unique, 0x10000384, 4), (ram, 0xcba4e0, 4) | inferred |
| 114 | 0x59bd14 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 115 | 0x59bd1c | (register, 0x4048, 8) = int_sext((ram, 0xcba478, 4)) | (register, 0x4048, 8) | (ram, 0xcba478, 4) | inferred |
| 116 | 0x59bd24 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xcba478, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xcba478, 4) | inferred |
| 117 | 0x59bd24 | if ((unique, 0x2400, 1)) goto (ram, 0x59be04, 1) |  | (ram, 0x59be04, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x59bd38 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x59bd3c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x59bd44 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 121 | 0x59bd44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x16, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022d, 8), (const, 0x16, 8) | inferred |
| 122 | 0x59bd48 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 123 | 0x59bd48 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x59bd48 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x59bd48 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 126 | 0x59bd48 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 127 | 0x59bd48 | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4) | inferred |
| 128 | 0x59bd48 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 129 | 0x59bd48 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 130 | 0x59bd48 | (ram, 0xcba4d8, 4) = phi((ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4) | inferred |
| 131 | 0x59bd48 | (ram, 0xcba4dc, 4) = phi((ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4) | inferred |
| 132 | 0x59bd48 | (ram, 0xcba4e0, 4) = phi((ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4) | inferred |
| 133 | 0x59bd48 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 134 | 0x59bd48 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 135 | 0x59bd48 | (unique, 0x100003ac, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003ac, 8) | (unique, 0xcb00, 8) | inferred |
| 136 | 0x59bd4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001f7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f7, 1), (const, 0x0, 1) | inferred |
| 137 | 0x59bd4c | if ((unique, 0x30c00, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x59bd4c | (unique, 0x100001f7, 1) = int_and((unique, 0x4d400, 1), (const, 0x1, 1)) | (unique, 0x100001f7, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 139 | 0x59bd4c | (unique, 0x10000350, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000350, 4) | (ram, 0xcba480, 4) | inferred |
| 140 | 0x59bd50 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 141 | 0x59bd50 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 142 | 0x59bd58 | (unique, 0x10000130, 4) = int2float((unique, 0x10000038, 4)) | (unique, 0x10000130, 4) | (unique, 0x10000038, 4) | inferred |
| 143 | 0x59bd58 | (unique, 0x10000038, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000038, 4) | (register, 0x5080, 2) | inferred |
| 144 | 0x59bd5c | (unique, 0x10000134, 4) = float_mult((unique, 0x10000130, 4), (const, 0x3e000000, 4)) | (unique, 0x10000134, 4) | (unique, 0x10000130, 4), (const, 0x3e000000, 4) | inferred |
| 145 | 0x59bd64 | (unique, 0x2b00, 1) = float_less((unique, 0x10000134, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000134, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x59bd64 | if ((unique, 0x2b00, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x59bd64 | (unique, 0x10000354, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000354, 4) | (ram, 0xcba480, 4) | inferred |
| 148 | 0x59bd68 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 149 | 0x59bd68 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 150 | 0x59bd70 | (unique, 0x1000013c, 4) = int2float((unique, 0x10000050, 4)) | (unique, 0x1000013c, 4) | (unique, 0x10000050, 4) | inferred |
| 151 | 0x59bd70 | (unique, 0x10000050, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000050, 4) | (register, 0x5080, 2) | inferred |
| 152 | 0x59bd74 | (unique, 0x10000140, 4) = float_mult((unique, 0x1000013c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000140, 4) | (unique, 0x1000013c, 4), (const, 0x3e000000, 4) | inferred |
| 153 | 0x59bd78 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x10000140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000140, 4) | inferred |
| 154 | 0x59bd7c | if ((register, 0x100, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (register, 0x100, 1) | inferred |
| 155 | 0x59bd7c | (unique, 0x10000358, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000358, 4) | (ram, 0xcba480, 4) | inferred |
| 156 | 0x59bd80 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 157 | 0x59bd80 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 158 | 0x59bd88 | (unique, 0x10000148, 4) = int2float((unique, 0x10000068, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000068, 4) | inferred |
| 159 | 0x59bd88 | (unique, 0x10000068, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000068, 4) | (register, 0x5080, 2) | inferred |
| 160 | 0x59bd8c | (unique, 0x1000014c, 4) = float_mult((unique, 0x10000148, 4), (const, 0x3e000000, 4)) | (unique, 0x1000014c, 4) | (unique, 0x10000148, 4), (const, 0x3e000000, 4) | inferred |
| 161 | 0x59bd94 | (unique, 0x2b00, 1) = float_less((unique, 0x1000014c, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000014c, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x59bd94 | if ((unique, 0x2b00, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x59bd94 | (unique, 0x1000035c, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x1000035c, 4) | (ram, 0xcba480, 4) | inferred |
| 164 | 0x59bd98 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 165 | 0x59bd98 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 166 | 0x59bda0 | (unique, 0x10000154, 4) = int2float((unique, 0x10000080, 4)) | (unique, 0x10000154, 4) | (unique, 0x10000080, 4) | inferred |
| 167 | 0x59bda0 | (unique, 0x10000080, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000080, 4) | (register, 0x5080, 2) | inferred |
| 168 | 0x59bda4 | (unique, 0x10000158, 4) = float_mult((unique, 0x10000154, 4), (const, 0x3e000000, 4)) | (unique, 0x10000158, 4) | (unique, 0x10000154, 4), (const, 0x3e000000, 4) | inferred |
| 169 | 0x59bda8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (unique, 0x10000158, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x10000158, 4) | inferred |
| 170 | 0x59bdac | if ((register, 0x100, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (register, 0x100, 1) | inferred |
| 171 | 0x59bdac | (unique, 0x10000360, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000360, 4) | (ram, 0xcba480, 4) | inferred |
| 172 | 0x59bdb0 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 173 | 0x59bdb0 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 174 | 0x59bdb8 | (unique, 0x10000160, 4) = int2float((unique, 0x10000098, 4)) | (unique, 0x10000160, 4) | (unique, 0x10000098, 4) | inferred |
| 175 | 0x59bdb8 | (unique, 0x10000098, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000098, 4) | (register, 0x5080, 2) | inferred |
| 176 | 0x59bdbc | (unique, 0x10000164, 4) = float_mult((unique, 0x10000160, 4), (const, 0x3e000000, 4)) | (unique, 0x10000164, 4) | (unique, 0x10000160, 4), (const, 0x3e000000, 4) | inferred |
| 177 | 0x59bdc4 | (unique, 0x2b00, 1) = float_less((unique, 0x10000164, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000164, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x59bdc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (unique, 0x2b00, 1) | inferred |
| 179 | 0x59bdc4 | (unique, 0x10000364, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000364, 4) | (ram, 0xcba480, 4) | inferred |
| 180 | 0x59bdcc | (unique, 0x2800, 1) = int_sless((register, 0x4058, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (register, 0x4058, 4), (const, 0xa, 4) | inferred |
| 181 | 0x59bdcc | if ((unique, 0x2800, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (unique, 0x2800, 1) | inferred |
| 182 | 0x59bdcc | (unique, 0x10000368, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x10000368, 4) | (ram, 0xcba480, 4) | inferred |
| 183 | 0x59bdd0 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 184 | 0x59bdd8 | (unique, 0x1000016c, 4) = int2float((unique, 0x100000b0, 4)) | (unique, 0x1000016c, 4) | (unique, 0x100000b0, 4) | inferred |
| 185 | 0x59bdd8 | (unique, 0x100000b0, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b0, 4) | (register, 0x5080, 2) | inferred |
| 186 | 0x59bddc | (unique, 0x10000170, 4) = float_mult((unique, 0x1000016c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000170, 4) | (unique, 0x1000016c, 4), (const, 0x3e000000, 4) | inferred |
| 187 | 0x59bde0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000170, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000170, 4) | inferred |
| 188 | 0x59bde4 | if ((register, 0x100, 1)) goto (ram, 0x59bdf4, 1) |  | (ram, 0x59bdf4, 1), (register, 0x100, 1) | inferred |
| 189 | 0x59bde4 | (unique, 0x1000036c, 4) = copy((ram, 0xcba480, 4)) | (unique, 0x1000036c, 4) | (ram, 0xcba480, 4) | inferred |
| 190 | 0x59bde8 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 191 | 0x59bde8 | *((unique, 0xe300, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | exact |
| 192 | 0x59bde8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 193 | 0x59bde8 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x238, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x238, 4) | inferred |
| 194 | 0x59bde8 | (ram, 0xcba478, 4) = indirect((ram, 0xcba478, 4), (const, 0x238, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (const, 0x238, 4) | inferred |
| 195 | 0x59bde8 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x238, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x238, 4) | inferred |
| 196 | 0x59bde8 | (ram, 0xcba4d8, 4) = indirect((ram, 0xcba4d8, 4), (const, 0x238, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (const, 0x238, 4) | inferred |
| 197 | 0x59bde8 | (ram, 0xcba4dc, 4) = indirect((ram, 0xcba4dc, 4), (const, 0x238, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (const, 0x238, 4) | inferred |
| 198 | 0x59bde8 | (ram, 0xcba4e0, 4) = indirect((ram, 0xcba4e0, 4), (const, 0x238, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (const, 0x238, 4) | inferred |
| 199 | 0x59bde8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x238, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x238, 4) | inferred |
| 200 | 0x59bde8 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4ac, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xcba4ac, 8) | inferred |
| 201 | 0x59bde8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 202 | 0x59bdec | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 203 | 0x59bdf0 | (unique, 0x10000370, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000370, 4) | (unique, 0x22f00, 4) | inferred |
| 204 | 0x59bdf4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 205 | 0x59bdf4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)... | inferred |
| 206 | 0x59bdf4 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0... | inferred |
| 207 | 0x59bdf4 | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0... | inferred |
| 208 | 0x59bdf4 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0... | inferred |
| 209 | 0x59bdf4 | (ram, 0xcba480, 4) = phi((unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique, 0x10000358, 4), (unique, 0x1000035c, 4), (unique, 0x10000360, 4), (unique, 0x10000364, 4), (unique, 0x10000368, 4), (unique, 0x1000036c, 4), (unique, 0x10000370, 4)) | (ram, 0xcba480, 4) | (unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique, 0x100003... | inferred |
| 210 | 0x59bdf4 | (ram, 0xcba4d8, 4) = phi((ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0... | inferred |
| 211 | 0x59bdf4 | (ram, 0xcba4dc, 4) = phi((ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0... | inferred |
| 212 | 0x59bdf4 | (ram, 0xcba4e0, 4) = phi((ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0... | inferred |
| 213 | 0x59bdf4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 214 | 0x59bdfc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 215 | 0x59be00 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 216 | 0x59be00 | if ((unique, 0x2400, 1)) goto (ram, 0x59bd48, 1) |  | (ram, 0x59bd48, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x59be04 | return  |  | (const, 0x0, 8) | inferred |
| 218 | 0x59be04 | (ram, 0xcba474, 4) = copy((ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4) | inferred |
| 219 | 0x59be04 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 220 | 0x59be04 | (ram, 0xcba478, 4) = copy((ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4) | inferred |
| 221 | 0x59be04 | (ram, 0xcba478, 4) = phi((ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4)) | (ram, 0xcba478, 4) | (ram, 0xcba478, 4), (ram, 0xcba478, 4), (ram, 0xcba478, 4) | inferred |
| 222 | 0x59be04 | (ram, 0xcba47c, 4) = copy((ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4) | inferred |
| 223 | 0x59be04 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 224 | 0x59be04 | (ram, 0xcba480, 4) = copy((ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4) | inferred |
| 225 | 0x59be04 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 226 | 0x59be04 | (ram, 0xcba4d8, 4) = copy((ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4) | inferred |
| 227 | 0x59be04 | (ram, 0xcba4d8, 4) = phi((ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4)) | (ram, 0xcba4d8, 4) | (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4), (ram, 0xcba4d8, 4) | inferred |
| 228 | 0x59be04 | (ram, 0xcba4dc, 4) = copy((ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4) | inferred |
| 229 | 0x59be04 | (ram, 0xcba4dc, 4) = phi((ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4)) | (ram, 0xcba4dc, 4) | (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4), (ram, 0xcba4dc, 4) | inferred |
| 230 | 0x59be04 | (ram, 0xcba4e0, 4) = copy((ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4) | inferred |
| 231 | 0x59be04 | (ram, 0xcba4e0, 4) = phi((ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4)) | (ram, 0xcba4e0, 4) | (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4), (ram, 0xcba4e0, 4) | inferred |
| 232 | 0x59be04 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 233 | 0x59be04 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x59bc10\n0x59bc10"]
    BB1["Block 1\n0x59bc14\n0x59bc28"]
    BB2["Block 2\n0x59bc2c\n0x59bc60"]
    BB3["Block 3\n0x59bc64\n0x59bc9c"]
    BB4["Block 4\n0x59bca0\n0x59bcb8"]
    BB5["Block 5\n0x59bcbc\n0x59bcc0"]
    BB6["Block 6\n0x59bcc4\n0x59bcc8"]
    BB7["Block 7\n0x59bccc\n0x59bcf4"]
    BB8["Block 8\n0x59bcf8\n0x59bd00"]
    BB9["Block 9\n0x59bd04\n0x59bd10"]
    BB10["Block 10\n0x59bd14\n0x59bd24"]
    BB11["Block 11\n0x59bd28\n0x59bd44"]
    BB12["Block 12\n0x59bd48\n0x59bd4c"]
    BB13["Block 13\n0x59bd50\n0x59bd64"]
    BB14["Block 14\n0x59bd68\n0x59bd7c"]
    BB15["Block 15\n0x59bd80\n0x59bd94"]
    BB16["Block 16\n0x59bd98\n0x59bdac"]
    BB17["Block 17\n0x59bdb0\n0x59bdc4"]
    BB18["Block 18\n0x59bdc8\n0x59bdcc"]
    BB19["Block 19\n0x59bdd0\n0x59bde4"]
    BB20["Block 20\n0x59bde8\n0x59bdf0"]
    BB21["Block 21\n0x59bdf4\n0x59be00"]
    BB22["Block 22\n0x59be04\n0x59be04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bc10 | 0x59bc10 | 0 | 2 |
| 1 | 0x59bc14 | 0x59bc28 | 1 | 2 |
| 2 | 0x59bc2c | 0x59bc60 | 1 | 2 |
| 3 | 0x59bc64 | 0x59bc9c | 3 | 2 |
| 4 | 0x59bca0 | 0x59bcb8 | 1 | 1 |
| 5 | 0x59bcbc | 0x59bcc0 | 2 | 2 |
| 6 | 0x59bcc4 | 0x59bcc8 | 1 | 2 |
| 7 | 0x59bccc | 0x59bcf4 | 1 | 2 |
| 8 | 0x59bcf8 | 0x59bd00 | 1 | 1 |
| 9 | 0x59bd04 | 0x59bd10 | 4 | 2 |
| 10 | 0x59bd14 | 0x59bd24 | 2 | 2 |
| 11 | 0x59bd28 | 0x59bd44 | 1 | 1 |
| 12 | 0x59bd48 | 0x59bd4c | 2 | 2 |
| 13 | 0x59bd50 | 0x59bd64 | 1 | 2 |
| 14 | 0x59bd68 | 0x59bd7c | 1 | 2 |
| 15 | 0x59bd80 | 0x59bd94 | 1 | 2 |
| 16 | 0x59bd98 | 0x59bdac | 1 | 2 |
| 17 | 0x59bdb0 | 0x59bdc4 | 1 | 2 |
| 18 | 0x59bdc8 | 0x59bdcc | 1 | 2 |
| 19 | 0x59bdd0 | 0x59bde4 | 1 | 2 |
| 20 | 0x59bde8 | 0x59bdf0 | 1 | 1 |
| 21 | 0x59bdf4 | 0x59be00 | 9 | 2 |
| 22 | 0x59be04 | 0x59be04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x59bc10\n0x59bc13"]
    BB1["Block 1\n0x59bc14\n0x59bc2b"]
    BB2["Block 2\n0x59bc2c\n0x59bc63"]
    BB3["Block 3\n0x59bc64\n0x59bc9f"]
    BB4["Block 4\n0x59bca0\n0x59bcbb"]
    BB5["Block 5\n0x59bcbc\n0x59bcc3"]
    BB6["Block 6\n0x59bcc4\n0x59bccb"]
    BB7["Block 7\n0x59bccc\n0x59bcf7"]
    BB8["Block 8\n0x59bcf8\n0x59bd03"]
    BB9["Block 9\n0x59bd04\n0x59bd13"]
    BB10["Block 10\n0x59bd14\n0x59bd27"]
    BB11["Block 11\n0x59bd28\n0x59bd47"]
    BB12["Block 12\n0x59bd48\n0x59bd4f"]
    BB13["Block 13\n0x59bd50\n0x59bd67"]
    BB14["Block 14\n0x59bd68\n0x59bd7f"]
    BB15["Block 15\n0x59bd80\n0x59bd97"]
    BB16["Block 16\n0x59bd98\n0x59bdaf"]
    BB17["Block 17\n0x59bdb0\n0x59bdc7"]
    BB18["Block 18\n0x59bdc8\n0x59bdcf"]
    BB19["Block 19\n0x59bdd0\n0x59bde7"]
    BB20["Block 20\n0x59bde8\n0x59bdf3"]
    BB21["Block 21\n0x59bdf4\n0x59be03"]
    BB22["Block 22\n0x59be04\n0x59be07"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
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
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bc10 | 0x59bc13 | 1 |
| 1 | 0x59bc14 | 0x59bc2b | 6 |
| 2 | 0x59bc2c | 0x59bc63 | 14 |
| 3 | 0x59bc64 | 0x59bc9f | 15 |
| 4 | 0x59bca0 | 0x59bcbb | 7 |
| 5 | 0x59bcbc | 0x59bcc3 | 2 |
| 6 | 0x59bcc4 | 0x59bccb | 2 |
| 7 | 0x59bccc | 0x59bcf7 | 11 |
| 8 | 0x59bcf8 | 0x59bd03 | 3 |
| 9 | 0x59bd04 | 0x59bd13 | 4 |
| 10 | 0x59bd14 | 0x59bd27 | 5 |
| 11 | 0x59bd28 | 0x59bd47 | 8 |
| 12 | 0x59bd48 | 0x59bd4f | 2 |
| 13 | 0x59bd50 | 0x59bd67 | 6 |
| 14 | 0x59bd68 | 0x59bd7f | 6 |
| 15 | 0x59bd80 | 0x59bd97 | 6 |
| 16 | 0x59bd98 | 0x59bdaf | 6 |
| 17 | 0x59bdb0 | 0x59bdc7 | 6 |
| 18 | 0x59bdc8 | 0x59bdcf | 2 |
| 19 | 0x59bdd0 | 0x59bde7 | 6 |
| 20 | 0x59bde8 | 0x59bdf3 | 3 |
| 21 | 0x59bdf4 | 0x59be03 | 4 |
| 22 | 0x59be04 | 0x59be07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 12 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bForceUpdate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAudioZones` | `0x31ebb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940688` | — | — | DATA | No | Yes |
| `0x31ebbc` | CAudioZones::Update | CAudioZones | COMPUTED_CALL | Yes | Yes |
| `0x877790` | — | — | INDIRECTION | No | Yes |
| `0x8cbb60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x59bc64` | CAudioZones::Update | CAudioZones::Update | CAudioZones | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

