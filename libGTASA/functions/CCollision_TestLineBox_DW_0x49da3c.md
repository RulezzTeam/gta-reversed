# Function: `TestLineBox_DW`

> **Qualified Name:** `CCollision::TestLineBox_DW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49da3c` |
| **Signature** | `bool TestLineBox_DW(CColLine * line, CBox * box)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x49da3c` .. `0x49dcdb` |

## Function Metadata

**Comment:**

Collision.cpp:2204
DWARF DIE: 49f90b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49da3c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineBox_DW(CColLine * line, CBox * box)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColLine * | CColLine
 * TYPE: CBox * | CBox
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* Collision.cpp:2204
   DWARF DIE: 49f90b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestLineBox_DW(CColLine *line,CBox *box)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: CVector[4] d@[???]
                       Unresolved local var: int32 s@[???]
                       Unresolved local var: int32 e@[???]
                       Unresolved local var: int32 b@[???]
                       Unresolved local var: CVector rd@[???]
                       Unresolved local var: float recip@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: uint32 * p@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (box->m_vecMin).super_RwV3d.z;
  fVar6 = (box->m_vecMax).super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (line->m_vecStart).super_RwV3d.x;
  fVar4 = (line->m_vecStart).super_RwV3d.y;
  fVar3 = (box->m_vecMax).super_RwV3d.y;
  fVar9 = (box->m_vecMax).super_RwV3d.z;
  fVar11 = (line->m_vecStart).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar12 = (line->m_vecEnd).super_RwV3d.x;
  fVar16 = (line->m_vecEnd).super_RwV3d.y;
  fVar8 = (box->m_vecMin).super_RwV3d.x;
  fVar5 = (box->m_vecMin).super_RwV3d.y;
  fVar14 = (line->m_vecEnd).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar1 = (uint)(fVar3 - fVar4) >> 0x1c & 8 | (uint)(fVar6 - fVar7) >> 0x1e & 2 |
          (uint)(fVar9 - fVar11) >> 0x1a & 0x20 | (uint)(fVar7 - fVar8) >> 0x1f |
          (uint)(fVar4 - fVar5) >> 0x1d & 4 | (uint)(fVar11 - fVar10) >> 0x1b & 0x10;
  uVar2 = (uint)(CONCAT44((uint)(fVar6 - fVar12) >> 0x1f,fVar12 - fVar8) >> 0x1f) |
          (uint)(fVar3 - fVar16) >> 0x1c & 8 | (uint)(fVar16 - fVar5) >> 0x1d & 4 |
          (uint)(fVar9 - fVar14) >> 0x1a & 0x20 | (uint)(fVar14 - fVar10) >> 0x1b & 0x10;
  if ((uVar2 & uVar1) == 0) {
    if (uVar2 * uVar1 == 0) {
      return true;
    }
    uVar2 = uVar2 | uVar1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = fVar12 - fVar7;
    fVar16 = fVar16 - fVar4;
    fVar14 = fVar14 - fVar11;
    if ((uVar2 & 3) != 0) {
      if ((uVar2 & 1) != 0) {
        fVar13 = (fVar7 - fVar8) * (1.0 / fVar12);
        fVar15 = fVar4 - fVar13 * fVar16;
        if ((((fVar5 < fVar15) && (fVar15 < fVar3)) &&
            (fVar13 = fVar11 - fVar13 * fVar14, fVar10 < fVar13)) && (fVar13 < fVar9)) {
          return true;
        }
      }
      if ((uVar2 >> 1 & 1) != 0) {
        fVar13 = (fVar6 - fVar7) * (1.0 / fVar12);
        fVar15 = fVar4 + fVar13 * fVar16;
        if (((fVar5 < fVar15) && (fVar15 < fVar3)) &&
           ((fVar13 = fVar11 + fVar13 * fVar14, fVar10 < fVar13 && (fVar13 < fVar9)))) {
          return true;
        }
      }
    }
    if ((uVar2 & 0xc) != 0) {
      if ((uVar2 >> 2 & 1) != 0) {
        fVar13 = (fVar4 - fVar5) * (1.0 / fVar16);
        fVar15 = fVar7 - fVar13 * fVar12;
        if (((fVar8 < fVar15) && (fVar15 < fVar6)) &&
           ((fVar13 = fVar11 - fVar13 * fVar14, fVar10 < fVar13 && (fVar13 < fVar9)))) {
          return true;
        }
      }
      if ((uVar2 >> 3 & 1) != 0) {
        fVar13 = (fVar3 - fVar4) * (1.0 / fVar16);
        fVar15 = fVar7 + fVar13 * fVar12;
        if ((((fVar8 < fVar15) && (fVar15 < fVar6)) &&
            (fVar13 = fVar11 + fVar13 * fVar14, fVar10 < fVar13)) && (fVar13 < fVar9)) {
          return true;
        }
      }
    }
    if ((uVar2 & 0x30) != 0) {
      if ((uVar2 >> 4 & 1) != 0) {
        fVar10 = (fVar11 - fVar10) * (1.0 / fVar14);
        fVar13 = fVar7 - fVar10 * fVar12;
        if (((fVar8 < fVar13) && (fVar13 < fVar6)) &&
           ((fVar10 = fVar4 - fVar10 * fVar16, fVar5 < fVar10 && (fVar10 < fVar3)))) {
          return true;
        }
      }
      if (uVar2 >> 5 != 0) {
        fVar9 = (fVar9 - fVar11) * (1.0 / fVar14);
        fVar7 = fVar7 + fVar9 * fVar12;
        if (((fVar8 < fVar7) && (fVar7 < fVar6)) &&
           ((fVar4 = fVar4 + fVar9 * fVar16, fVar5 < fVar4 && (fVar4 < fVar3)))) {
          return true;
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49da3c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x49da3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 2 | `0x49da3c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49da3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49da3c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49da3c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49da3c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49da3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49da40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 9 | `0x49da40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x49da40` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49da40` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49da40` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49da40` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49da40` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49da40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49da44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x49da44` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x49da44` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49da44` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49da44` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49da44` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49da44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49da44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49da48` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x49da48` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49da48` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49da48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49da4c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 29 | `0x49da4c` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x49da4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49da4c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49da4c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49da4c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49da4c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49da4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49da50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 37 | `0x49da50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x49da50` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49da50` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49da50` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49da50` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49da50` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49da50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000205, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49da54` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x49da54` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49da54` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49da54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49da58` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 49 | `0x49da5c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x49da60` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 51 | `0x49da64` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 52 | `0x49da68` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5000, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 53 | `0x49da74` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 54 | `0x49da78` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x5340, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x49da88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000275, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x49da88` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x5300, 4)` | Type cast without changing bit representation |
| 57 | `0x49da8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000279, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x49da8c` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 59 | `0x49da90` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x49da94` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5200, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 61 | `0x49daa0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000027d, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x49daa0` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 63 | `0x49daa4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000281, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x49daa4` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x52a0, 4)` | Type cast without changing bit representation |
| 65 | `0x49daa8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000285, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x49daa8` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x5360, 4)` | Type cast without changing bit representation |
| 67 | `0x49daac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Bitwise AND |
| 68 | `0x49dab0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Bitwise AND |
| 69 | `0x49dab4` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 70 | `0x49dab8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 71 | `0x49dabc` | **FLOAT_SUB** | `(register, 0x53e0, 4)` | `(register, 0x52e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 72 | `0x49dac8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000289, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x49dac8` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x53c0, 4)` | Type cast without changing bit representation |
| 74 | `0x49dacc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x20, 4)` | Bitwise AND |
| 75 | `0x49dad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Bitwise AND |
| 76 | `0x49dad4` | **PIECE** | `(unique, 0x40b00, 8)` | `(unique, 0x50c00, 4), (register, 0x53a0, 4)` | Concatenate two values into a larger one |
| 77 | `0x49dad4` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 78 | `0x49dad8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 79 | `0x49dae8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000028d, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x49dae8` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x52c0, 4)` | Type cast without changing bit representation |
| 81 | `0x49daec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000291, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x49daec` | **CAST** | `(unique, 0x10000291, 4)` | `(register, 0x5380, 4)` | Type cast without changing bit representation |
| 83 | `0x49daf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Bitwise AND |
| 84 | `0x49daf4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 85 | `0x49daf4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x40b00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x49daf8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 87 | `0x49dafc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000295, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x49dafc` | **CAST** | `(unique, 0x10000295, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 89 | `0x49db00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000299, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x49db00` | **CAST** | `(unique, 0x10000299, 4)` | `(register, 0x53e0, 4)` | Type cast without changing bit representation |
| 91 | `0x49db04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Bitwise AND |
| 92 | `0x49db08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x20, 4)` | Bitwise AND |
| 93 | `0x49db0c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 94 | `0x49db10` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x1000029d, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x49db10` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x5a100, 4), (unique, 0x2a200, 4)` | Bitwise OR |
| 96 | `0x49db10` | **CAST** | `(unique, 0x1000029d, 4)` | `(register, 0x5320, 4)` | Type cast without changing bit representation |
| 97 | `0x49db14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x10, 4)` | Bitwise AND |
| 98 | `0x49db18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x10, 4)` | Bitwise AND |
| 99 | `0x49db1c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 100 | `0x49db20` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 101 | `0x49db24` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 102 | `0x49db28` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 103 | `0x49db2c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | Bitwise AND |
| 104 | `0x49db30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x49db30` | **CBRANCH** | `` | `(ram, 0x49db3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x49db38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x49db38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x49db3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | Integer multiplication |
| 109 | `0x49db40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x49db40` | **CBRANCH** | `` | `(ram, 0x49dbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x49db44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | Bitwise OR |
| 112 | `0x49db48` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 113 | `0x49db4c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 114 | `0x49db50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 115 | `0x49db54` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 116 | `0x49db58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x49db58` | **CBRANCH** | `` | `(ram, 0x49db6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x49db60` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4), (register, 0x52a0, 4)` | Floating-point division |
| 119 | `0x49db64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Bitwise AND |
| 120 | `0x49db64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x49db64` | **CBRANCH** | `` | `(ram, 0x49dc0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x49db68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x49db68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 124 | `0x49db68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x49db68` | **CBRANCH** | `` | `(ram, 0x49dc40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x49db6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0xc, 4)` | Bitwise AND |
| 127 | `0x49db70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x49db70` | **CBRANCH** | `` | `(ram, 0x49dbc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x49db78` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(const, 0x3f800000, 4), (register, 0x5260, 4)` | Floating-point division |
| 130 | `0x49db7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x49db7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x49db7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x49db7c` | **CBRANCH** | `` | `(ram, 0x49dbbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x49db80` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 135 | `0x49db84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 136 | `0x49db84` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 137 | `0x49db8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5320, 4)` | Floating-point less-than |
| 138 | `0x49db8c` | **CBRANCH** | `` | `(ram, 0x49dbbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x49db90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 140 | `0x49db94` | **CBRANCH** | `` | `(ram, 0x49dbbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x49db98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 142 | `0x49db98` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 143 | `0x49dba0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point less-than |
| 144 | `0x49dba0` | **CBRANCH** | `` | `(ram, 0x49dbbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x49dba4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 146 | `0x49dba8` | **CBRANCH** | `` | `(ram, 0x49dbbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x49dbb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x49dbb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x49dbb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x49dbb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x49dbbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x49dbbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 153 | `0x49dbbc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x49dbbc` | **CBRANCH** | `` | `(ram, 0x49dc74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x49dbc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x30, 4)` | Bitwise AND |
| 156 | `0x49dbc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x49dbc4` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x49dbcc` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x52e0, 4)` | Floating-point division |
| 159 | `0x49dbd0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x49dbd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 161 | `0x49dbd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x49dbd0` | **CBRANCH** | `` | `(ram, 0x49dca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x49dbd4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x49dbd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x49dbd4` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x49dbd8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 167 | `0x49dbdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 168 | `0x49dbdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x49dbe4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 170 | `0x49dbe4` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x49dbe8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 172 | `0x49dbec` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x49dbf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 174 | `0x49dbf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x49dbf8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 176 | `0x49dbf8` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x49dbfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 178 | `0x49dc00` | **CBRANCH** | `` | `(ram, 0x49db34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x49dc08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x49dc08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x49dc0c` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 182 | `0x49dc10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 183 | `0x49dc10` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 184 | `0x49dc18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5360, 4)` | Floating-point less-than |
| 185 | `0x49dc18` | **CBRANCH** | `` | `(ram, 0x49db68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x49dc1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5360, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 187 | `0x49dc20` | **CBRANCH** | `` | `(ram, 0x49db68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 188 | `0x49dc24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 189 | `0x49dc24` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 190 | `0x49dc2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5320, 4)` | Floating-point less-than |
| 191 | `0x49dc2c` | **CBRANCH** | `` | `(ram, 0x49db68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x49dc30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 193 | `0x49dc34` | **CBRANCH** | `` | `(ram, 0x49db68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x49dc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 195 | `0x49dc3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 196 | `0x49dc40` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 197 | `0x49dc44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 198 | `0x49dc44` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x49dc4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5320, 4)` | Floating-point less-than |
| 200 | `0x49dc4c` | **CBRANCH** | `` | `(ram, 0x49db6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x49dc50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 202 | `0x49dc54` | **CBRANCH** | `` | `(ram, 0x49db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x49dc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 204 | `0x49dc58` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x49dc60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5300, 4)` | Floating-point less-than |
| 206 | `0x49dc60` | **CBRANCH** | `` | `(ram, 0x49db6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x49dc64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 208 | `0x49dc68` | **CBRANCH** | `` | `(ram, 0x49db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x49dc70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x49dc70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x49dc74` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 212 | `0x49dc78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 213 | `0x49dc78` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x49dc80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point less-than |
| 215 | `0x49dc80` | **CBRANCH** | `` | `(ram, 0x49dbc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x49dc84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 217 | `0x49dc88` | **CBRANCH** | `` | `(ram, 0x49dbc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x49dc8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 219 | `0x49dc8c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x49dc94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 221 | `0x49dc94` | **CBRANCH** | `` | `(ram, 0x49dbc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x49dc98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 223 | `0x49dc9c` | **CBRANCH** | `` | `(ram, 0x49dbc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x49dca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 225 | `0x49dca4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 226 | `0x49dca8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 227 | `0x49dcac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 228 | `0x49dcac` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 229 | `0x49dcb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 230 | `0x49dcb4` | **CBRANCH** | `` | `(ram, 0x49dbd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x49dcb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 232 | `0x49dcbc` | **CBRANCH** | `` | `(ram, 0x49dbd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x49dcc0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 234 | `0x49dcc0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 235 | `0x49dcc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 236 | `0x49dcc8` | **CBRANCH** | `` | `(ram, 0x49dbd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x49dccc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 238 | `0x49dcd0` | **CBRANCH** | `` | `(ram, 0x49dbd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x49dcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 240 | `0x49dcd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| line | (register, 0x4000, 8) | ? | — | 1454 | 1470 | 16 |
| box | (register, 0x4008, 8) | ? | — | 1450 | 1468 | 18 |
| fVar15 | (register, 0x52c0, 4) | ? | — | 541 | 1310 | 769 |
| fVar15 | (register, 0x5320, 4) | ? | — | 611 | 1286 | 675 |
| fVar15 | (register, 0x5320, 4) | ? | — | 302 | 1213 | 911 |
| fVar15 | (register, 0x5360, 4) | ? | — | 681 | 1262 | 581 |
| fVar16 | (register, 0x5260, 4) | ? | — | 243 | 680 | 437 |
| fVar16 | (register, 0x5340, 4) | ? | — | 49 | 243 | 194 |
| fVar13 | (register, 0x5220, 4) | ? | — | 471 | 1334 | 863 |
| fVar13 | (register, 0x5240, 4) | ? | — | 572 | 1322 | 750 |
| fVar13 | (register, 0x5280, 4) | ? | — | 535 | 571 | 36 |
| fVar13 | (register, 0x52c0, 4) | ? | — | 296 | 332 | 36 |
| fVar13 | (register, 0x52c0, 4) | ? | — | 333 | 1225 | 892 |
| fVar13 | (register, 0x5300, 4) | ? | — | 605 | 641 | 36 |
| fVar13 | (register, 0x5300, 4) | ? | — | 642 | 1298 | 656 |
| fVar13 | (register, 0x5320, 4) | ? | — | 675 | 711 | 36 |
| fVar13 | (register, 0x5320, 4) | ? | — | 712 | 1274 | 562 |
| fVar14 | (register, 0x52e0, 4) | ? | — | 250 | 711 | 461 |
| fVar14 | (register, 0x52e0, 4) | ? | — | 67 | 250 | 183 |
| fVar11 | (register, 0x5240, 4) | ? | — | 37 | 712 | 675 |
| fVar12 | (register, 0x5260, 4) | ? | — | 43 | 238 | 195 |
| fVar12 | (register, 0x52a0, 4) | ? | — | 238 | 540 | 302 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 395 | 431 | 36 |
| fVar9 | (register, 0x5200, 4) | ? | — | 31 | 1322 | 1291 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 465 | 501 | 36 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 502 | 1346 | 844 |
| fVar10 | (register, 0x5220, 4) | ? | — | 1 | 726 | 725 |
| fVar7 | (register, 0x5080, 4) | ? | — | 401 | 1238 | 837 |
| fVar7 | (register, 0x5080, 4) | ? | — | 13 | 541 | 528 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 55 | 555 | 500 |
| fVar5 | (register, 0x5040, 4) | ? | — | 61 | 695 | 634 |
| fVar6 | (register, 0x5060, 4) | ? | — | 7 | 1334 | 1327 |
| fVar3 | (register, 0x5000, 4) | ? | — | 25 | 1346 | 1321 |
| fVar4 | (register, 0x5020, 4) | ? | — | 432 | 1250 | 818 |
| fVar4 | (register, 0x5020, 4) | ? | — | 19 | 681 | 662 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 220 | 236 | 16 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 236 | 390 | 154 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 222 | 236 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| box | CBox * | 1 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 180

## Decompiler AST

Nodes: 526 | Edges: 525

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49da3c | — |
| block_1 | BlockNode | B1 | 0x49db3c | — |
| block_2 | BlockNode | B2 | 0x49dbb4 | — |
| block_3 | BlockNode | B3 | 0x49db44 | — |
| block_4 | BlockNode | B4 | 0x49db5c | — |
| block_5 | BlockNode | B5 | 0x49dc0c | — |
| block_6 | BlockNode | B6 | 0x49dc1c | — |
| block_7 | BlockNode | B7 | 0x49dc24 | — |
| block_8 | BlockNode | B8 | 0x49dc30 | — |
| block_9 | BlockNode | B9 | 0x49dc38 | — |
| block_10 | BlockNode | B10 | 0x49db68 | — |
| block_11 | BlockNode | B11 | 0x49dc40 | — |
| block_12 | BlockNode | B12 | 0x49dc50 | — |
| block_13 | BlockNode | B13 | 0x49dc58 | — |
| block_14 | BlockNode | B14 | 0x49dc64 | — |
| block_15 | BlockNode | B15 | 0x49dc6c | — |
| block_16 | BlockNode | B16 | 0x49db6c | — |
| block_17 | BlockNode | B17 | 0x49db74 | — |
| block_18 | BlockNode | B18 | 0x49db80 | — |
| block_19 | BlockNode | B19 | 0x49db90 | — |
| block_20 | BlockNode | B20 | 0x49db98 | — |
| block_21 | BlockNode | B21 | 0x49dba4 | — |
| block_22 | BlockNode | B22 | 0x49dbac | — |
| block_23 | BlockNode | B23 | 0x49dbbc | — |
| block_24 | BlockNode | B24 | 0x49dc74 | — |
| block_25 | BlockNode | B25 | 0x49dc84 | — |
| block_26 | BlockNode | B26 | 0x49dc8c | — |
| block_27 | BlockNode | B27 | 0x49dc98 | — |
| block_28 | BlockNode | B28 | 0x49dca0 | — |
| block_29 | BlockNode | B29 | 0x49dbc0 | — |
| block_30 | BlockNode | B30 | 0x49dbc8 | — |
| block_31 | BlockNode | B31 | 0x49dca8 | — |
| block_32 | BlockNode | B32 | 0x49dcb8 | — |
| block_33 | BlockNode | B33 | 0x49dcc0 | — |
| block_34 | BlockNode | B34 | 0x49dccc | — |
| block_35 | BlockNode | B35 | 0x49dcd4 | — |
| block_36 | BlockNode | B36 | 0x49dbd4 | — |
| block_37 | BlockNode | B37 | 0x49dbd8 | — |
| block_38 | BlockNode | B38 | 0x49dbe8 | — |
| block_39 | BlockNode | B39 | 0x49dbf0 | — |
| block_40 | BlockNode | B40 | 0x49dbfc | — |
| block_41 | BlockNode | B41 | 0x49dc04 | — |
| block_42 | BlockNode | B42 | 0x49db34 | — |
| stmt_0 | StmtNode | load | 0x49da3c | 0 |
| expr_1 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49da3c | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49da3c | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49da3c | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49da3c | 4 |
| expr_9 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49da3c | 5 |
| expr_11 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49da3c | 6 |
| expr_13 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49da3c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49da40 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49da40 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49da40 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49da40 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49da40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49da40 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49da40 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49da40 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x49da44 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49da44 | 17 |
| expr_35 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49da44 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49da44 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49da44 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49da44 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49da44 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49da44 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49da48 | 24 |
| expr_49 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49da48 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49da48 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49da48 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x49da4c | 28 |
| expr_57 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_58 | StmtNode | load | 0x49da4c | 29 |
| expr_59 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49da4c | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49da4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000145, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49da4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49da4c | 33 |
| expr_67 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49da4c | 34 |
| expr_69 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49da4c | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x49da50 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_74 | StmtNode | load | 0x49da50 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49da50 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49da50 | 39 |
| expr_79 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49da50 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49da50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49da50 | 42 |
| expr_85 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49da50 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000205, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x49da54 | 44 |
| expr_89 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49da54 | 45 |
| expr_91 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49da54 | 46 |
| expr_93 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49da54 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49da58 | 48 |
| expr_97 | ExprNode | (register, 0x5300, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49da5c | 49 |
| expr_99 | ExprNode | (register, 0x5280, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49da60 | 50 |
| expr_101 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49da64 | 51 |
| expr_103 | ExprNode | (register, 0x52a0, 4) (register, 0x5060, 4), (register, 0x5260, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49da68 | 52 |
| expr_105 | ExprNode | (register, 0x5360, 4) (register, 0x5000, 4), (register, 0x5340, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49da74 | 53 |
| expr_107 | ExprNode | (register, 0x53a0, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49da78 | 54 |
| expr_109 | ExprNode | (register, 0x53c0, 4) (register, 0x5340, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49da88 | 55 |
| expr_111 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000275, 4), (const, 0x1e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49da88 | 56 |
| expr_113 | ExprNode | (unique, 0x10000275, 4) (register, 0x5300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49da8c | 57 |
| expr_115 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000279, 4), (const, 0x1c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49da8c | 58 |
| expr_117 | ExprNode | (unique, 0x10000279, 4) (register, 0x5280, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49da90 | 59 |
| expr_119 | ExprNode | (register, 0x52c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49da94 | 60 |
| expr_121 | ExprNode | (register, 0x5380, 4) (register, 0x5200, 4), (register, 0x52e0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49daa0 | 61 |
| expr_123 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000027d, 4), (const, 0x1a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49daa0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000027d, 4) (register, 0x50c0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49daa4 | 63 |
| expr_127 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000281, 4), (const, 0x1f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49daa4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000281, 4) (register, 0x52a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49daa8 | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000285, 4), (const, 0x1c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49daa8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000285, 4) (register, 0x5360, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49daac | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49dab0 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49dab4 | 69 |
| expr_139 | ExprNode | (register, 0x5320, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49dab8 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49dabc | 71 |
| expr_143 | ExprNode | (register, 0x53e0, 4) (register, 0x52e0, 4), (register, 0x5220, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49dac8 | 72 |
| expr_145 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000289, 4), (const, 0x1d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49dac8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000289, 4) (register, 0x53c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49dacc | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49dad0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49dad4 | 76 |
| expr_153 | ExprNode | (unique, 0x40b00, 8) (unique, 0x50c00, 4), (register, 0x53a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49dad4 | 77 |
| expr_155 | ExprNode | (unique, 0x40b00, 8) (unique, 0x40b00, 8), (const, 0x1f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49dad8 | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49dae8 | 79 |
| expr_159 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000028d, 4), (const, 0x1d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49dae8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000028d, 4) (register, 0x52c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49daec | 81 |
| expr_163 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000291, 4), (const, 0x1a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49daec | 82 |
| expr_165 | ExprNode | (unique, 0x10000291, 4) (register, 0x5380, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49daf0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49daf4 | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49daf4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x40b00, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49daf8 | 86 |
| expr_173 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49dafc | 87 |
| expr_175 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000295, 4), (const, 0x1b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49dafc | 88 |
| expr_177 | ExprNode | (unique, 0x10000295, 4) (register, 0x50e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49db00 | 89 |
| expr_179 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000299, 4), (const, 0x1b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49db00 | 90 |
| expr_181 | ExprNode | (unique, 0x10000299, 4) (register, 0x53e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49db04 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49db08 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49db0c | 93 |
| expr_187 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49db10 | 94 |
| expr_189 | ExprNode | (unique, 0x2a200, 4) (unique, 0x1000029d, 4), (const, 0x1f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49db10 | 95 |
| expr_191 | ExprNode | (unique, 0x2a700, 4) (unique, 0x5a100, 4), (unique, 0x2a200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49db10 | 96 |
| expr_193 | ExprNode | (unique, 0x1000029d, 4) (register, 0x5320, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49db14 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x10, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49db18 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x10, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49db1c | 99 |
| expr_199 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49db20 | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2a700, 4), (unique, 0x24300, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49db24 | 101 |
| expr_203 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49db28 | 102 |
| expr_205 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49db2c | 103 |
| expr_207 | ExprNode | (unique, 0x24900, 4) (unique, 0x5a100, 4), (unique, 0x5a100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49db30 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x49db30 | 105 |
| expr_211 | ExprNode | None (ram, 0x49db3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | return | 0x49db38 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x49db38 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x49db3c | 108 |
| expr_217 | ExprNode | (unique, 0x55e00, 4) (unique, 0x5a100, 4), (unique, 0x5a100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49db40 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x49db40 | 110 |
| expr_221 | ExprNode | None (ram, 0x49dbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x49db44 | 111 |
| expr_223 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x5a100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49db48 | 112 |
| expr_225 | ExprNode | (register, 0x52a0, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49db4c | 113 |
| expr_227 | ExprNode | (register, 0x5260, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49db50 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49db54 | 115 |
| expr_231 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x5240, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49db58 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x49db58 | 117 |
| expr_235 | ExprNode | None (ram, 0x49db6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x49db60 | 118 |
| expr_237 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4), (register, 0x52a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49db64 | 119 |
| expr_239 | ExprNode | (unique, 0x30a00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49db64 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x49db64 | 121 |
| expr_243 | ExprNode | None (ram, 0x49dc0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x49db68 | 122 |
| expr_245 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49db68 | 123 |
| expr_247 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49db68 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x49db68 | 125 |
| expr_251 | ExprNode | None (ram, 0x49dc40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x49db6c | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0xc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49db70 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x49db70 | 128 |
| expr_257 | ExprNode | None (ram, 0x49dbc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x49db78 | 129 |
| expr_259 | ExprNode | (register, 0x5300, 4) (const, 0x3f800000, 4), (register, 0x5260, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49db7c | 130 |
| expr_261 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49db7c | 131 |
| expr_263 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49db7c | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x49db7c | 133 |
| expr_267 | ExprNode | None (ram, 0x49dbbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x49db80 | 134 |
| expr_269 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5300, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49db84 | 135 |
| expr_271 | ExprNode | (unique, 0x190f00, 4) (register, 0x52c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49db84 | 136 |
| expr_273 | ExprNode | (register, 0x5320, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49db8c | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5320, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x49db8c | 138 |
| expr_277 | ExprNode | None (ram, 0x49dbbc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x49db90 | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (register, 0x5320, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x49db94 | 140 |
| expr_281 | ExprNode | None (ram, 0x49dbbc, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x49db98 | 141 |
| expr_283 | ExprNode | (unique, 0x190f00, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49db98 | 142 |
| expr_285 | ExprNode | (register, 0x52c0, 4) (register, 0x5240, 4), (unique, 0x190f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49dba0 | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x52c0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x49dba0 | 144 |
| expr_289 | ExprNode | None (ram, 0x49dbbc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x49dba4 | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (register, 0x52c0, 4), (register, 0x5200, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x49dba8 | 146 |
| expr_293 | ExprNode | None (ram, 0x49dbbc, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | return | 0x49dbb0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x49dbb0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | return | 0x49dbb8 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x49dbb8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x49dbbc | 151 |
| expr_303 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49dbbc | 152 |
| expr_305 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49dbbc | 153 |
| expr_307 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x49dbbc | 154 |
| expr_309 | ExprNode | None (ram, 0x49dc74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x49dbc0 | 155 |
| expr_311 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0x30, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49dbc4 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x49dbc4 | 157 |
| expr_315 | ExprNode | None (ram, 0x49db34, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x49dbcc | 158 |
| expr_317 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (register, 0x52e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49dbd0 | 159 |
| expr_319 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49dbd0 | 160 |
| expr_321 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49dbd0 | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x49dbd0 | 162 |
| expr_325 | ExprNode | None (ram, 0x49dca8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x49dbd4 | 163 |
| expr_327 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49dbd4 | 164 |
| expr_329 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30900, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x49dbd4 | 165 |
| expr_331 | ExprNode | None (ram, 0x49db34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x49dbd8 | 166 |
| expr_333 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49dbdc | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49dbdc | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49dbe4 | 169 |
| expr_339 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x49dbe4 | 170 |
| expr_341 | ExprNode | None (ram, 0x49db34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x49dbe8 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x49dbec | 172 |
| expr_345 | ExprNode | None (ram, 0x49db34, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x49dbf0 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5260, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49dbf0 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49dbf8 | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x49dbf8 | 176 |
| expr_353 | ExprNode | None (ram, 0x49db34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x49dbfc | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x49dc00 | 178 |
| expr_357 | ExprNode | None (ram, 0x49db34, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | return | 0x49dc08 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x49dc08 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x49dc0c | 181 |
| expr_363 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5340, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49dc10 | 182 |
| expr_365 | ExprNode | (unique, 0x190f00, 4) (register, 0x5320, 4), (register, 0x5260, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49dc10 | 183 |
| expr_367 | ExprNode | (register, 0x5360, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49dc18 | 184 |
| expr_369 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5360, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x49dc18 | 185 |
| expr_371 | ExprNode | None (ram, 0x49db68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x49dc1c | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (register, 0x5360, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x49dc20 | 187 |
| expr_375 | ExprNode | None (ram, 0x49db68, 1), (register, 0x100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x49dc24 | 188 |
| expr_377 | ExprNode | (unique, 0x190f00, 4) (register, 0x5320, 4), (register, 0x52e0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49dc24 | 189 |
| expr_379 | ExprNode | (register, 0x5320, 4) (register, 0x5240, 4), (unique, 0x190f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49dc2c | 190 |
| expr_381 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5320, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x49dc2c | 191 |
| expr_383 | ExprNode | None (ram, 0x49db68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x49dc30 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (register, 0x5320, 4), (register, 0x5200, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x49dc34 | 193 |
| expr_387 | ExprNode | None (ram, 0x49db68, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | return | 0x49dc3c | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x49dc3c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x49dc40 | 196 |
| expr_393 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5340, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49dc44 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5260, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49dc44 | 198 |
| expr_397 | ExprNode | (register, 0x5320, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49dc4c | 199 |
| expr_399 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5320, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x49dc4c | 200 |
| expr_401 | ExprNode | None (ram, 0x49db6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49dc50 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (register, 0x5320, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x49dc54 | 202 |
| expr_405 | ExprNode | None (ram, 0x49db6c, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x49dc58 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x52e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49dc58 | 204 |
| expr_409 | ExprNode | (register, 0x5300, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49dc60 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5300, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x49dc60 | 206 |
| expr_413 | ExprNode | None (ram, 0x49db6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x49dc64 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (register, 0x5300, 4), (register, 0x5200, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x49dc68 | 208 |
| expr_417 | ExprNode | None (ram, 0x49db6c, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | return | 0x49dc70 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x49dc70 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x49dc74 | 211 |
| expr_423 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49dc78 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x52a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49dc78 | 213 |
| expr_427 | ExprNode | (register, 0x52c0, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49dc80 | 214 |
| expr_429 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x49dc80 | 215 |
| expr_431 | ExprNode | None (ram, 0x49dbc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x49dc84 | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (register, 0x52c0, 4), (register, 0x5060, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x49dc88 | 217 |
| expr_435 | ExprNode | None (ram, 0x49dbc0, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x49dc8c | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49dc8c | 219 |
| expr_439 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49dc94 | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x49dc94 | 221 |
| expr_443 | ExprNode | None (ram, 0x49dbc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x49dc98 | 222 |
| expr_445 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x49dc9c | 223 |
| expr_447 | ExprNode | None (ram, 0x49dbc0, 1), (register, 0x100, 1) | — | — |
| stmt_448 | StmtNode | return | 0x49dca4 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x49dca4 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x49dca8 | 226 |
| expr_453 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49dcac | 227 |
| expr_455 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (register, 0x52a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49da3c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x49da3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 2 | 0x49da3c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49da3c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x49da3c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49da3c | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49da3c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49da3c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 8 | 0x49da40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 9 | 0x49da40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x49da40 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49da40 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49da40 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49da40 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49da40 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49da40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 16 | 0x49da44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x49da44 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x49da44 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 19 | 0x49da44 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 20 | 0x49da44 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49da44 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49da44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 23 | 0x49da44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49da48 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x49da48 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49da48 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49da48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x49da4c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 29 | 0x49da4c | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x49da4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x49da4c | (unique, 0x10000145, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49da4c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x49da4c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49da4c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49da4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 36 | 0x49da50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 37 | 0x49da50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x49da50 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49da50 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49da50 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49da50 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 42 | 0x49da50 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49da50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000205, 8), (const, 0x4, 8) | inferred |
| 44 | 0x49da54 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x49da54 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x49da54 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49da54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 48 | 0x49da58 | (register, 0x5300, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5300, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x49da5c | (register, 0x5280, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x49da60 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 51 | 0x49da64 | (register, 0x52a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5060, 4), (register, 0x5260, 4) | inferred |
| 52 | 0x49da68 | (register, 0x5360, 4) = float_sub((register, 0x5000, 4), (register, 0x5340, 4)) | (register, 0x5360, 4) | (register, 0x5000, 4), (register, 0x5340, 4) | inferred |
| 53 | 0x49da74 | (register, 0x53a0, 4) = float_sub((register, 0x5260, 4), (register, 0x50a0, 4)) | (register, 0x53a0, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x49da78 | (register, 0x53c0, 4) = float_sub((register, 0x5340, 4), (register, 0x5040, 4)) | (register, 0x53c0, 4) | (register, 0x5340, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x49da88 | (unique, 0x50c00, 4) = int_right((unique, 0x10000275, 4), (const, 0x1e, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000275, 4), (const, 0x1e, 4) | inferred |
| 56 | 0x49da88 | (unique, 0x10000275, 4) = cast((register, 0x5300, 4)) | (unique, 0x10000275, 4) | (register, 0x5300, 4) | inferred |
| 57 | 0x49da8c | (unique, 0x50c00, 4) = int_right((unique, 0x10000279, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000279, 4), (const, 0x1c, 4) | inferred |
| 58 | 0x49da8c | (unique, 0x10000279, 4) = cast((register, 0x5280, 4)) | (unique, 0x10000279, 4) | (register, 0x5280, 4) | inferred |
| 59 | 0x49da90 | (register, 0x52c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x52c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x49da94 | (register, 0x5380, 4) = float_sub((register, 0x5200, 4), (register, 0x52e0, 4)) | (register, 0x5380, 4) | (register, 0x5200, 4), (register, 0x52e0, 4) | inferred |
| 61 | 0x49daa0 | (unique, 0x50c00, 4) = int_right((unique, 0x1000027d, 4), (const, 0x1a, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000027d, 4), (const, 0x1a, 4) | inferred |
| 62 | 0x49daa0 | (unique, 0x1000027d, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000027d, 4) | (register, 0x50c0, 4) | inferred |
| 63 | 0x49daa4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000281, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000281, 4), (const, 0x1f, 4) | inferred |
| 64 | 0x49daa4 | (unique, 0x10000281, 4) = cast((register, 0x52a0, 4)) | (unique, 0x10000281, 4) | (register, 0x52a0, 4) | inferred |
| 65 | 0x49daa8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000285, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000285, 4), (const, 0x1c, 4) | inferred |
| 66 | 0x49daa8 | (unique, 0x10000285, 4) = cast((register, 0x5360, 4)) | (unique, 0x10000285, 4) | (register, 0x5360, 4) | inferred |
| 67 | 0x49daac | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 68 | 0x49dab0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x8, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | inferred |
| 69 | 0x49dab4 | (register, 0x5320, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5320, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x49dab8 | (register, 0x50e0, 4) = float_sub((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 71 | 0x49dabc | (register, 0x53e0, 4) = float_sub((register, 0x52e0, 4), (register, 0x5220, 4)) | (register, 0x53e0, 4) | (register, 0x52e0, 4), (register, 0x5220, 4) | inferred |
| 72 | 0x49dac8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000289, 4), (const, 0x1d, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000289, 4), (const, 0x1d, 4) | inferred |
| 73 | 0x49dac8 | (unique, 0x10000289, 4) = cast((register, 0x53c0, 4)) | (unique, 0x10000289, 4) | (register, 0x53c0, 4) | inferred |
| 74 | 0x49dacc | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x20, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x20, 4) | inferred |
| 75 | 0x49dad0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x8, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | inferred |
| 76 | 0x49dad4 | (unique, 0x40b00, 8) = piece((unique, 0x50c00, 4), (register, 0x53a0, 4)) | (unique, 0x40b00, 8) | (unique, 0x50c00, 4), (register, 0x53a0, 4) | inferred |
| 77 | 0x49dad4 | (unique, 0x40b00, 8) = int_right((unique, 0x40b00, 8), (const, 0x1f, 8)) | (unique, 0x40b00, 8) | (unique, 0x40b00, 8), (const, 0x1f, 8) | inferred |
| 78 | 0x49dad8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 79 | 0x49dae8 | (unique, 0x50c00, 4) = int_right((unique, 0x1000028d, 4), (const, 0x1d, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000028d, 4), (const, 0x1d, 4) | inferred |
| 80 | 0x49dae8 | (unique, 0x1000028d, 4) = cast((register, 0x52c0, 4)) | (unique, 0x1000028d, 4) | (register, 0x52c0, 4) | inferred |
| 81 | 0x49daec | (unique, 0x50c00, 4) = int_right((unique, 0x10000291, 4), (const, 0x1a, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000291, 4), (const, 0x1a, 4) | inferred |
| 82 | 0x49daec | (unique, 0x10000291, 4) = cast((register, 0x5380, 4)) | (unique, 0x10000291, 4) | (register, 0x5380, 4) | inferred |
| 83 | 0x49daf0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x4, 4) | inferred |
| 84 | 0x49daf4 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 85 | 0x49daf4 | (register, 0x4040, 4) = subpiece((unique, 0x40b00, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x40b00, 8), (const, 0x0, 4) | inferred |
| 86 | 0x49daf8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 87 | 0x49dafc | (unique, 0x50c00, 4) = int_right((unique, 0x10000295, 4), (const, 0x1b, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000295, 4), (const, 0x1b, 4) | inferred |
| 88 | 0x49dafc | (unique, 0x10000295, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000295, 4) | (register, 0x50e0, 4) | inferred |
| 89 | 0x49db00 | (unique, 0x50c00, 4) = int_right((unique, 0x10000299, 4), (const, 0x1b, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000299, 4), (const, 0x1b, 4) | inferred |
| 90 | 0x49db00 | (unique, 0x10000299, 4) = cast((register, 0x53e0, 4)) | (unique, 0x10000299, 4) | (register, 0x53e0, 4) | inferred |
| 91 | 0x49db04 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x4, 4) | inferred |
| 92 | 0x49db08 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x20, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x20, 4) | inferred |
| 93 | 0x49db0c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 94 | 0x49db10 | (unique, 0x2a200, 4) = int_right((unique, 0x1000029d, 4), (const, 0x1f, 4)) | (unique, 0x2a200, 4) | (unique, 0x1000029d, 4), (const, 0x1f, 4) | inferred |
| 95 | 0x49db10 | (unique, 0x2a700, 4) = int_or((unique, 0x5a100, 4), (unique, 0x2a200, 4)) | (unique, 0x2a700, 4) | (unique, 0x5a100, 4), (unique, 0x2a200, 4) | inferred |
| 96 | 0x49db10 | (unique, 0x1000029d, 4) = cast((register, 0x5320, 4)) | (unique, 0x1000029d, 4) | (register, 0x5320, 4) | inferred |
| 97 | 0x49db14 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x10, 4) | inferred |
| 98 | 0x49db18 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x10, 4) | inferred |
| 99 | 0x49db1c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 100 | 0x49db20 | (unique, 0x5a100, 4) = int_or((unique, 0x2a700, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x2a700, 4), (unique, 0x24300, 4) | inferred |
| 101 | 0x49db24 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 102 | 0x49db28 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 103 | 0x49db2c | (unique, 0x24900, 4) = int_and((unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (unique, 0x24900, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 104 | 0x49db30 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 105 | 0x49db30 | if ((unique, 0x31500, 1)) goto (ram, 0x49db3c, 1) |  | (ram, 0x49db3c, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x49db38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x49db38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x49db3c | (unique, 0x55e00, 4) = int_mult((unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (unique, 0x55e00, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 109 | 0x49db40 | (unique, 0x31500, 1) = int_equal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x49db40 | if ((unique, 0x31500, 1)) goto (ram, 0x49dbb4, 1) |  | (ram, 0x49dbb4, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x49db44 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 112 | 0x49db48 | (register, 0x52a0, 4) = float_sub((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 113 | 0x49db4c | (register, 0x5260, 4) = float_sub((register, 0x5340, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x49db50 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 115 | 0x49db54 | (register, 0x52e0, 4) = float_sub((register, 0x52e0, 4), (register, 0x5240, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x5240, 4) | inferred |
| 116 | 0x49db58 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 117 | 0x49db58 | if ((unique, 0x31500, 1)) goto (ram, 0x49db6c, 1) |  | (ram, 0x49db6c, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x49db60 | (register, 0x5340, 4) = float_div((const, 0x3f800000, 4), (register, 0x52a0, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4), (register, 0x52a0, 4) | inferred |
| 119 | 0x49db64 | (unique, 0x30a00, 4) = int_and((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 120 | 0x49db64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x49db64 | if ((unique, 0x30c00, 1)) goto (ram, 0x49dc0c, 1) |  | (ram, 0x49dc0c, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x49db68 | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 123 | 0x49db68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 124 | 0x49db68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x49db68 | if ((unique, 0x30c00, 1)) goto (ram, 0x49dc40, 1) |  | (ram, 0x49dc40, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x49db6c | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0xc, 4) | inferred |
| 127 | 0x49db70 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 128 | 0x49db70 | if ((unique, 0x31500, 1)) goto (ram, 0x49dbc0, 1) |  | (ram, 0x49dbc0, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x49db78 | (register, 0x5300, 4) = float_div((const, 0x3f800000, 4), (register, 0x5260, 4)) | (register, 0x5300, 4) | (const, 0x3f800000, 4), (register, 0x5260, 4) | inferred |
| 130 | 0x49db7c | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 131 | 0x49db7c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 132 | 0x49db7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x49db7c | if ((unique, 0x30c00, 1)) goto (ram, 0x49dbbc, 1) |  | (ram, 0x49dbbc, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x49db80 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (register, 0x5300, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5300, 4) | inferred |
| 135 | 0x49db84 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x52a0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x52a0, 4) | inferred |
| 136 | 0x49db84 | (register, 0x5320, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 137 | 0x49db8c | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5320, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5320, 4) | inferred |
| 138 | 0x49db8c | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbbc, 1) |  | (ram, 0x49dbbc, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x49db90 | (register, 0x100, 1) = float_less((register, 0x5320, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x49db94 | if ((register, 0x100, 1)) goto (ram, 0x49dbbc, 1) |  | (ram, 0x49dbbc, 1), (register, 0x100, 1) | inferred |
| 141 | 0x49db98 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x52e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 142 | 0x49db98 | (register, 0x52c0, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x52c0, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 143 | 0x49dba0 | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x52c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 144 | 0x49dba0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbbc, 1) |  | (ram, 0x49dbbc, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x49dba4 | (register, 0x100, 1) = float_less((register, 0x52c0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 146 | 0x49dba8 | if ((register, 0x100, 1)) goto (ram, 0x49dbbc, 1) |  | (ram, 0x49dbbc, 1), (register, 0x100, 1) | inferred |
| 147 | 0x49dbb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x49dbb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x49dbb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x49dbb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x49dbbc | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 152 | 0x49dbbc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 153 | 0x49dbbc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x49dbbc | if ((unique, 0x30c00, 1)) goto (ram, 0x49dc74, 1) |  | (ram, 0x49dc74, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x49dbc0 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x30, 4) | inferred |
| 156 | 0x49dbc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 157 | 0x49dbc4 | if ((unique, 0x31500, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x49dbcc | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x52e0, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x52e0, 4) | inferred |
| 159 | 0x49dbd0 | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 160 | 0x49dbd0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 161 | 0x49dbd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x49dbd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49dca8, 1) |  | (ram, 0x49dca8, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x49dbd4 | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x5, 4) | inferred |
| 164 | 0x49dbd4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30900, 4), (const, 0x0, 4) | inferred |
| 165 | 0x49dbd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (unique, 0x30c00, 1) | inferred |
| 166 | 0x49dbd8 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 167 | 0x49dbdc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x52a0, 4) | inferred |
| 168 | 0x49dbdc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x49dbe4 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 170 | 0x49dbe4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (unique, 0x2b00, 1) | inferred |
| 171 | 0x49dbe8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x49dbec | if ((register, 0x100, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (register, 0x100, 1) | inferred |
| 173 | 0x49dbf0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5260, 4) | inferred |
| 174 | 0x49dbf0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x49dbf8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x49dbf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x49dbfc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x49dc00 | if ((register, 0x100, 1)) goto (ram, 0x49db34, 1) |  | (ram, 0x49db34, 1), (register, 0x100, 1) | inferred |
| 179 | 0x49dc08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x49dc08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x49dc0c | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (register, 0x5340, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 182 | 0x49dc10 | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x5260, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x5260, 4) | inferred |
| 183 | 0x49dc10 | (register, 0x5360, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5360, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 184 | 0x49dc18 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5360, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5360, 4) | inferred |
| 185 | 0x49dc18 | if ((unique, 0x2b00, 1)) goto (ram, 0x49db68, 1) |  | (ram, 0x49db68, 1), (unique, 0x2b00, 1) | inferred |
| 186 | 0x49dc1c | (register, 0x100, 1) = float_less((register, 0x5360, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5360, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x49dc20 | if ((register, 0x100, 1)) goto (ram, 0x49db68, 1) |  | (ram, 0x49db68, 1), (register, 0x100, 1) | inferred |
| 188 | 0x49dc24 | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x52e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x52e0, 4) | inferred |
| 189 | 0x49dc24 | (register, 0x5320, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 190 | 0x49dc2c | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x5320, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5320, 4) | inferred |
| 191 | 0x49dc2c | if ((unique, 0x2b00, 1)) goto (ram, 0x49db68, 1) |  | (ram, 0x49db68, 1), (unique, 0x2b00, 1) | inferred |
| 192 | 0x49dc30 | (register, 0x100, 1) = float_less((register, 0x5320, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (register, 0x5200, 4) | inferred |
| 193 | 0x49dc34 | if ((register, 0x100, 1)) goto (ram, 0x49db68, 1) |  | (ram, 0x49db68, 1), (register, 0x100, 1) | inferred |
| 194 | 0x49dc3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 195 | 0x49dc3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 196 | 0x49dc40 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (register, 0x5340, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5340, 4) | inferred |
| 197 | 0x49dc44 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5260, 4) | inferred |
| 198 | 0x49dc44 | (register, 0x5320, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x49dc4c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5320, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5320, 4) | inferred |
| 200 | 0x49dc4c | if ((unique, 0x2b00, 1)) goto (ram, 0x49db6c, 1) |  | (ram, 0x49db6c, 1), (unique, 0x2b00, 1) | inferred |
| 201 | 0x49dc50 | (register, 0x100, 1) = float_less((register, 0x5320, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x49dc54 | if ((register, 0x100, 1)) goto (ram, 0x49db6c, 1) |  | (ram, 0x49db6c, 1), (register, 0x100, 1) | inferred |
| 203 | 0x49dc58 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x52e0, 4) | inferred |
| 204 | 0x49dc58 | (register, 0x5300, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x49dc60 | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x5300, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5300, 4) | inferred |
| 206 | 0x49dc60 | if ((unique, 0x2b00, 1)) goto (ram, 0x49db6c, 1) |  | (ram, 0x49db6c, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x49dc64 | (register, 0x100, 1) = float_less((register, 0x5300, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 208 | 0x49dc68 | if ((register, 0x100, 1)) goto (ram, 0x49db6c, 1) |  | (ram, 0x49db6c, 1), (register, 0x100, 1) | inferred |
| 209 | 0x49dc70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x49dc70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x49dc74 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 212 | 0x49dc78 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 213 | 0x49dc78 | (register, 0x52c0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x49dc80 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x52c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x52c0, 4) | inferred |
| 215 | 0x49dc80 | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbc0, 1) |  | (ram, 0x49dbc0, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x49dc84 | (register, 0x100, 1) = float_less((register, 0x52c0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x52c0, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x49dc88 | if ((register, 0x100, 1)) goto (ram, 0x49dbc0, 1) |  | (ram, 0x49dbc0, 1), (register, 0x100, 1) | inferred |
| 218 | 0x49dc8c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 219 | 0x49dc8c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x49dc94 | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 221 | 0x49dc94 | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbc0, 1) |  | (ram, 0x49dbc0, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x49dc98 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 223 | 0x49dc9c | if ((register, 0x100, 1)) goto (ram, 0x49dbc0, 1) |  | (ram, 0x49dbc0, 1), (register, 0x100, 1) | inferred |
| 224 | 0x49dca4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 225 | 0x49dca4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 226 | 0x49dca8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 227 | 0x49dcac | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x52a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 228 | 0x49dcac | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 229 | 0x49dcb4 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 230 | 0x49dcb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbd4, 1) |  | (ram, 0x49dbd4, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x49dcb8 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 232 | 0x49dcbc | if ((register, 0x100, 1)) goto (ram, 0x49dbd4, 1) |  | (ram, 0x49dbd4, 1), (register, 0x100, 1) | inferred |
| 233 | 0x49dcc0 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 234 | 0x49dcc0 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 235 | 0x49dcc8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 236 | 0x49dcc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49dbd4, 1) |  | (ram, 0x49dbd4, 1), (unique, 0x2b00, 1) | inferred |
| 237 | 0x49dccc | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x49dcd0 | if ((register, 0x100, 1)) goto (ram, 0x49dbd4, 1) |  | (ram, 0x49dbd4, 1), (register, 0x100, 1) | inferred |
| 239 | 0x49dcd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 240 | 0x49dcd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x49da3c\n0x49db30"]
    BB1["Block 1\n0x49db3c\n0x49db40"]
    BB2["Block 2\n0x49dbb4\n0x49dbb8"]
    BB3["Block 3\n0x49db44\n0x49db58"]
    BB4["Block 4\n0x49db5c\n0x49db64"]
    BB5["Block 5\n0x49dc0c\n0x49dc18"]
    BB6["Block 6\n0x49dc1c\n0x49dc20"]
    BB7["Block 7\n0x49dc24\n0x49dc2c"]
    BB8["Block 8\n0x49dc30\n0x49dc34"]
    BB9["Block 9\n0x49dc38\n0x49dc3c"]
    BB10["Block 10\n0x49db68\n0x49db68"]
    BB11["Block 11\n0x49dc40\n0x49dc4c"]
    BB12["Block 12\n0x49dc50\n0x49dc54"]
    BB13["Block 13\n0x49dc58\n0x49dc60"]
    BB14["Block 14\n0x49dc64\n0x49dc68"]
    BB15["Block 15\n0x49dc6c\n0x49dc70"]
    BB16["Block 16\n0x49db6c\n0x49db70"]
    BB17["Block 17\n0x49db74\n0x49db7c"]
    BB18["Block 18\n0x49db80\n0x49db8c"]
    BB19["Block 19\n0x49db90\n0x49db94"]
    BB20["Block 20\n0x49db98\n0x49dba0"]
    BB21["Block 21\n0x49dba4\n0x49dba8"]
    BB22["Block 22\n0x49dbac\n0x49dbb0"]
    BB23["Block 23\n0x49dbbc\n0x49dbbc"]
    BB24["Block 24\n0x49dc74\n0x49dc80"]
    BB25["Block 25\n0x49dc84\n0x49dc88"]
    BB26["Block 26\n0x49dc8c\n0x49dc94"]
    BB27["Block 27\n0x49dc98\n0x49dc9c"]
    BB28["Block 28\n0x49dca0\n0x49dca4"]
    BB29["Block 29\n0x49dbc0\n0x49dbc4"]
    BB30["Block 30\n0x49dbc8\n0x49dbd0"]
    BB31["Block 31\n0x49dca8\n0x49dcb4"]
    BB32["Block 32\n0x49dcb8\n0x49dcbc"]
    BB33["Block 33\n0x49dcc0\n0x49dcc8"]
    BB34["Block 34\n0x49dccc\n0x49dcd0"]
    BB35["Block 35\n0x49dcd4\n0x49dcd8"]
    BB36["Block 36\n0x49dbd4\n0x49dbd4"]
    BB37["Block 37\n0x49dbd8\n0x49dbe4"]
    BB38["Block 38\n0x49dbe8\n0x49dbec"]
    BB39["Block 39\n0x49dbf0\n0x49dbf8"]
    BB40["Block 40\n0x49dbfc\n0x49dc00"]
    BB41["Block 41\n0x49dc04\n0x49dc08"]
    BB42["Block 42\n0x49db34\n0x49db38"]
    BB0 -->|"branch false"| BB42
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49da3c | 0x49db30 | 0 | 2 |
| 1 | 0x49db3c | 0x49db40 | 1 | 2 |
| 2 | 0x49dbb4 | 0x49dbb8 | 1 | 0 |
| 3 | 0x49db44 | 0x49db58 | 1 | 2 |
| 4 | 0x49db5c | 0x49db64 | 1 | 2 |
| 5 | 0x49dc0c | 0x49dc18 | 1 | 2 |
| 6 | 0x49dc1c | 0x49dc20 | 1 | 2 |
| 7 | 0x49dc24 | 0x49dc2c | 1 | 2 |
| 8 | 0x49dc30 | 0x49dc34 | 1 | 2 |
| 9 | 0x49dc38 | 0x49dc3c | 1 | 0 |
| 10 | 0x49db68 | 0x49db68 | 5 | 2 |
| 11 | 0x49dc40 | 0x49dc4c | 1 | 2 |
| 12 | 0x49dc50 | 0x49dc54 | 1 | 2 |
| 13 | 0x49dc58 | 0x49dc60 | 1 | 2 |
| 14 | 0x49dc64 | 0x49dc68 | 1 | 2 |
| 15 | 0x49dc6c | 0x49dc70 | 1 | 0 |
| 16 | 0x49db6c | 0x49db70 | 6 | 2 |
| 17 | 0x49db74 | 0x49db7c | 1 | 2 |
| 18 | 0x49db80 | 0x49db8c | 1 | 2 |
| 19 | 0x49db90 | 0x49db94 | 1 | 2 |
| 20 | 0x49db98 | 0x49dba0 | 1 | 2 |
| 21 | 0x49dba4 | 0x49dba8 | 1 | 2 |
| 22 | 0x49dbac | 0x49dbb0 | 1 | 0 |
| 23 | 0x49dbbc | 0x49dbbc | 5 | 2 |
| 24 | 0x49dc74 | 0x49dc80 | 1 | 2 |
| 25 | 0x49dc84 | 0x49dc88 | 1 | 2 |
| 26 | 0x49dc8c | 0x49dc94 | 1 | 2 |
| 27 | 0x49dc98 | 0x49dc9c | 1 | 2 |
| 28 | 0x49dca0 | 0x49dca4 | 1 | 0 |
| 29 | 0x49dbc0 | 0x49dbc4 | 6 | 2 |
| 30 | 0x49dbc8 | 0x49dbd0 | 1 | 2 |
| 31 | 0x49dca8 | 0x49dcb4 | 1 | 2 |
| 32 | 0x49dcb8 | 0x49dcbc | 1 | 2 |
| 33 | 0x49dcc0 | 0x49dcc8 | 1 | 2 |
| 34 | 0x49dccc | 0x49dcd0 | 1 | 2 |
| 35 | 0x49dcd4 | 0x49dcd8 | 1 | 0 |
| 36 | 0x49dbd4 | 0x49dbd4 | 5 | 2 |
| 37 | 0x49dbd8 | 0x49dbe4 | 1 | 2 |
| 38 | 0x49dbe8 | 0x49dbec | 1 | 2 |
| 39 | 0x49dbf0 | 0x49dbf8 | 1 | 2 |
| 40 | 0x49dbfc | 0x49dc00 | 1 | 2 |
| 41 | 0x49dc04 | 0x49dc08 | 1 | 0 |
| 42 | 0x49db34 | 0x49db38 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x49da3c\n0x49db33"]
    BB1["Block 1\n0x49db34\n0x49db3b"]
    BB2["Block 2\n0x49db3c\n0x49db43"]
    BB3["Block 3\n0x49db44\n0x49db5b"]
    BB4["Block 4\n0x49db5c\n0x49db67"]
    BB5["Block 5\n0x49db68\n0x49db6b"]
    BB6["Block 6\n0x49db6c\n0x49db73"]
    BB7["Block 7\n0x49db74\n0x49db7f"]
    BB8["Block 8\n0x49db80\n0x49db8f"]
    BB9["Block 9\n0x49db90\n0x49db97"]
    BB10["Block 10\n0x49db98\n0x49dba3"]
    BB11["Block 11\n0x49dba4\n0x49dbab"]
    BB12["Block 12\n0x49dbac\n0x49dbb3"]
    BB13["Block 13\n0x49dbb4\n0x49dbbb"]
    BB14["Block 14\n0x49dbbc\n0x49dbbf"]
    BB15["Block 15\n0x49dbc0\n0x49dbc7"]
    BB16["Block 16\n0x49dbc8\n0x49dbd3"]
    BB17["Block 17\n0x49dbd4\n0x49dbd7"]
    BB18["Block 18\n0x49dbd8\n0x49dbe7"]
    BB19["Block 19\n0x49dbe8\n0x49dbef"]
    BB20["Block 20\n0x49dbf0\n0x49dbfb"]
    BB21["Block 21\n0x49dbfc\n0x49dc03"]
    BB22["Block 22\n0x49dc04\n0x49dc0b"]
    BB23["Block 23\n0x49dc0c\n0x49dc1b"]
    BB24["Block 24\n0x49dc1c\n0x49dc23"]
    BB25["Block 25\n0x49dc24\n0x49dc2f"]
    BB26["Block 26\n0x49dc30\n0x49dc37"]
    BB27["Block 27\n0x49dc38\n0x49dc3f"]
    BB28["Block 28\n0x49dc40\n0x49dc4f"]
    BB29["Block 29\n0x49dc50\n0x49dc57"]
    BB30["Block 30\n0x49dc58\n0x49dc63"]
    BB31["Block 31\n0x49dc64\n0x49dc6b"]
    BB32["Block 32\n0x49dc6c\n0x49dc73"]
    BB33["Block 33\n0x49dc74\n0x49dc83"]
    BB34["Block 34\n0x49dc84\n0x49dc8b"]
    BB35["Block 35\n0x49dc8c\n0x49dc97"]
    BB36["Block 36\n0x49dc98\n0x49dc9f"]
    BB37["Block 37\n0x49dca0\n0x49dca7"]
    BB38["Block 38\n0x49dca8\n0x49dcb7"]
    BB39["Block 39\n0x49dcb8\n0x49dcbf"]
    BB40["Block 40\n0x49dcc0\n0x49dccb"]
    BB41["Block 41\n0x49dccc\n0x49dcd3"]
    BB42["Block 42\n0x49dcd4\n0x49dcdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB38
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB5
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB5
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB6
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB6
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB15
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB15
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB15
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB15
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"CONDITIONAL JUMP"| BB17
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB17
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB17
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB17
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49da3c | 0x49db33 | 62 |
| 1 | 0x49db34 | 0x49db3b | 2 |
| 2 | 0x49db3c | 0x49db43 | 2 |
| 3 | 0x49db44 | 0x49db5b | 6 |
| 4 | 0x49db5c | 0x49db67 | 3 |
| 5 | 0x49db68 | 0x49db6b | 1 |
| 6 | 0x49db6c | 0x49db73 | 2 |
| 7 | 0x49db74 | 0x49db7f | 3 |
| 8 | 0x49db80 | 0x49db8f | 4 |
| 9 | 0x49db90 | 0x49db97 | 2 |
| 10 | 0x49db98 | 0x49dba3 | 3 |
| 11 | 0x49dba4 | 0x49dbab | 2 |
| 12 | 0x49dbac | 0x49dbb3 | 2 |
| 13 | 0x49dbb4 | 0x49dbbb | 2 |
| 14 | 0x49dbbc | 0x49dbbf | 1 |
| 15 | 0x49dbc0 | 0x49dbc7 | 2 |
| 16 | 0x49dbc8 | 0x49dbd3 | 3 |
| 17 | 0x49dbd4 | 0x49dbd7 | 1 |
| 18 | 0x49dbd8 | 0x49dbe7 | 4 |
| 19 | 0x49dbe8 | 0x49dbef | 2 |
| 20 | 0x49dbf0 | 0x49dbfb | 3 |
| 21 | 0x49dbfc | 0x49dc03 | 2 |
| 22 | 0x49dc04 | 0x49dc0b | 2 |
| 23 | 0x49dc0c | 0x49dc1b | 4 |
| 24 | 0x49dc1c | 0x49dc23 | 2 |
| 25 | 0x49dc24 | 0x49dc2f | 3 |
| 26 | 0x49dc30 | 0x49dc37 | 2 |
| 27 | 0x49dc38 | 0x49dc3f | 2 |
| 28 | 0x49dc40 | 0x49dc4f | 4 |
| 29 | 0x49dc50 | 0x49dc57 | 2 |
| 30 | 0x49dc58 | 0x49dc63 | 3 |
| 31 | 0x49dc64 | 0x49dc6b | 2 |
| 32 | 0x49dc6c | 0x49dc73 | 2 |
| 33 | 0x49dc74 | 0x49dc83 | 4 |
| 34 | 0x49dc84 | 0x49dc8b | 2 |
| 35 | 0x49dc8c | 0x49dc97 | 3 |
| 36 | 0x49dc98 | 0x49dc9f | 2 |
| 37 | 0x49dca0 | 0x49dca7 | 2 |
| 38 | 0x49dca8 | 0x49dcb7 | 4 |
| 39 | 0x49dcb8 | 0x49dcbf | 2 |
| 40 | 0x49dcc0 | 0x49dccb | 3 |
| 41 | 0x49dccc | 0x49dcd3 | 2 |
| 42 | 0x49dcd4 | 0x49dcdb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 3 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 16 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 30 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 0 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | box | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineBox_DW["TestLineBox_DW"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> TestLineBox_DW
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> TestLineBox_DW
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> TestLineBox_DW
    SphereCastVsBBox_caller["SphereCastVsBBox"]
    SphereCastVsBBox_caller --> TestLineBox_DW
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> TestLineBox_DW
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> TestLineBox_DW
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `SphereCastVsBBox` | `CCollision` | `0x4a2da4` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e00` | — | — | INDIRECTION | No | Yes |
| `0x8b1050` | — | — | DATA | No | Yes |
| `0x49dcdc` | CCollision::TestLineBox | CCollision | UNCONDITIONAL_JUMP | No | Yes |
| `0x49ea74` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49eb60` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ed28` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f36c` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a182c` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1b48` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1dac` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2cc8` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2e2c` | CCollision::SphereCastVsBBox | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

