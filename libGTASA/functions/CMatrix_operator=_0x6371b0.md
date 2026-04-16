# Function: `operator=`

> **Qualified Name:** `CMatrix::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6371b0` |
| **Signature** | `CMatrix * operator=(CMatrix * this, CMatrix * m)` |
| **Return Type** | `CMatrix *` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6371b0` .. `0x63724b` |

## Function Metadata

**Comment:**

Matrix.cpp:174
DWARF DIE: b75d62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CMatrix * operator=(CMatrix * this, CMatrix * m)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6371b0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: CMatrix * operator=(CMatrix * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* Matrix.cpp:174
   DWARF DIE: b75d62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CMatrix * operator=(CMatrix * this, CMatrix * m) */

CMatrix * __thiscall CMatrix::operator=(CMatrix *this,CMatrix *m)

{
  float fVar1;
  float fVar2;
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
  RwMatrix *matrix;
  
  fVar1 = m->pad3;
  fVar2 = m->xz;
  fVar3 = m->yz;
  fVar4 = m->tz;
  fVar5 = m->pad4;
  fVar6 = m->tx;
  fVar7 = m->ty;
  fVar8 = m->zx;
  fVar9 = m->pad1;
  fVar10 = m->xx;
  fVar11 = m->yx;
  fVar12 = m->zy;
  fVar13 = m->pad2;
  fVar14 = m->xy;
  fVar15 = m->yy;
  matrix = this->m_pRwMat;
  this->zz = m->zz;
  this->pad3 = fVar1;
  this->xz = fVar2;
  this->yz = fVar3;
  this->tz = fVar4;
  this->pad4 = fVar5;
  this->tx = fVar6;
  this->ty = fVar7;
  this->zx = fVar8;
  this->pad1 = fVar9;
  this->xx = fVar10;
  this->yx = fVar11;
  this->zy = fVar12;
  this->pad2 = fVar13;
  this->xy = fVar14;
  this->yy = fVar15;
  if (matrix != (RwMatrix *)0x0) {
                    /* Begin: inline void UpdateRW(CMatrix * this)
                       Begin: inline void UpdateRwMatrix(CMatrix * this, RwMatrix * pRwMatrix) */
    (matrix->right).x = this->xx;
    (matrix->right).y = this->yx;
    (matrix->right).z = this->zx;
    (matrix->up).x = this->xy;
    (matrix->up).y = this->yy;
    (matrix->up).z = this->zy;
    (matrix->at).x = this->xz;
    (matrix->at).y = this->yz;
    (matrix->at).z = this->zz;
    (matrix->pos).x = this->tx;
    (matrix->pos).y = this->ty;
    (matrix->pos).z = this->tz;
    RwMatrixUpdate(matrix);
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6371c0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6371c0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6371c0` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 3 | `0x6371c0` | **LOAD** | `(unique, 0x10000236, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 4 | `0x6371c0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6371c0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6371c0` | **LOAD** | `(unique, 0x1000025a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 7 | `0x6371c0` | **LOAD** | `(unique, 0x1000025e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 8 | `0x6371c0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6371c0` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6371c0` | **LOAD** | `(unique, 0x10000282, 4)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 11 | `0x6371c0` | **LOAD** | `(unique, 0x10000286, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 12 | `0x6371c0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6371c0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6371c0` | **LOAD** | `(unique, 0x100002aa, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 15 | `0x6371c0` | **LOAD** | `(unique, 0x100002ae, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 16 | `0x6371c4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6371c4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6371c4` | **LOAD** | `(unique, 0x100002d2, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 19 | `0x6371c4` | **LOAD** | `(unique, 0x100002d6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 20 | `0x6371c4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6371c4` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6371c4` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 23 | `0x6371c4` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 24 | `0x6371c4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6371c4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6371c4` | **LOAD** | `(unique, 0x10000322, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 27 | `0x6371c4` | **LOAD** | `(unique, 0x10000326, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 28 | `0x6371c4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6371c4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6371c4` | **LOAD** | `(unique, 0x1000034a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 31 | `0x6371c4` | **LOAD** | `(unique, 0x1000034e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 32 | `0x6371c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6371c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x10000232, 4)` | Store value to memory address |
| 35 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x1000025a, 4)` | Store value to memory address |
| 36 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x10000282, 4)` | Store value to memory address |
| 37 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x100002aa, 4)` | Store value to memory address |
| 38 | `0x6371cc` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6371cc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000236, 4)` | Store value to memory address |
| 41 | `0x6371cc` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6371cc` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x1000025e, 4)` | Store value to memory address |
| 44 | `0x6371cc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6371cc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000286, 4)` | Store value to memory address |
| 47 | `0x6371cc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6371cc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6371cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x100002ae, 4)` | Store value to memory address |
| 50 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002d2, 4)` | Store value to memory address |
| 51 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002fa, 4)` | Store value to memory address |
| 52 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x10000322, 4)` | Store value to memory address |
| 53 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x1000034a, 4)` | Store value to memory address |
| 54 | `0x6371d0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6371d0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002d6, 4)` | Store value to memory address |
| 57 | `0x6371d0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6371d0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fe, 4)` | Store value to memory address |
| 60 | `0x6371d0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6371d0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000326, 4)` | Store value to memory address |
| 63 | `0x6371d0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6371d0` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6371d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000034e, 4)` | Store value to memory address |
| 66 | `0x6371d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6371d4` | **CBRANCH** | `` | `(ram, 0x63723c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6371d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 69 | `0x6371d8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6371dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x6371dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6371dc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6371e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6371e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6371e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x6371e4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6371e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6371e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6371e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6371ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x6371ec` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6371ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6371f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6371f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6371f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x6371f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6371f4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6371f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6371f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6371fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x6371fc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6371fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x637200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x637200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x637204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x637204` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x637204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x637208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x637208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x63720c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63720c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x637210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x637210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x637214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 106 | `0x637214` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x637214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x637218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x637218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63721c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x63721c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63721c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x637220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x637220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x637224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x637224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x637224` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x637228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x637228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x63722c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63722c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x637230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x637230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x637234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x637234` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x637234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x637238` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x637240` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x637248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 340 | 227 |
| fVar3 | (unique, 0x1000025e, 4) | ? | — | 296 | 299 | 3 |
| fVar4 | (unique, 0x10000282, 4) | ? | — | 130 | 302 | 172 |
| fVar1 | (unique, 0x10000236, 4) | ? | — | 289 | 292 | 3 |
| fVar2 | (unique, 0x1000025a, 4) | ? | — | 125 | 295 | 170 |
| fVar7 | (unique, 0x100002ae, 4) | ? | — | 310 | 313 | 3 |
| fVar8 | (unique, 0x100002d2, 4) | ? | — | 136 | 316 | 180 |
| fVar5 | (unique, 0x10000286, 4) | ? | — | 303 | 306 | 3 |
| fVar6 | (unique, 0x100002aa, 4) | ? | — | 131 | 309 | 178 |
| fVar11 | (unique, 0x100002fe, 4) | ? | — | 324 | 327 | 3 |
| fVar12 | (unique, 0x10000322, 4) | ? | — | 142 | 330 | 188 |
| fVar9 | (unique, 0x100002d6, 4) | ? | — | 317 | 320 | 3 |
| fVar10 | (unique, 0x100002fa, 4) | ? | — | 137 | 323 | 186 |
| m | (register, 0x4008, 8) | ? | — | 286 | 336 | 50 |
| fVar15 | (unique, 0x1000034e, 4) | ? | — | 338 | 341 | 3 |
| matrix | (register, 0x4000, 8) | ? | — | 34 | 275 | 241 |
| fVar13 | (unique, 0x10000326, 4) | ? | — | 331 | 334 | 3 |
| fVar14 | (unique, 0x1000034a, 4) | ? | — | 143 | 337 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| m | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 18 | Edges: 91

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6371b0 | — |
| block_1 | BlockNode | B1 | 0x6371d8 | — |
| block_2 | BlockNode | B2 | 0x63723c | — |
| stmt_0 | StmtNode | assignment | 0x6371c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000222, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6371c0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6371c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000232, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6371c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000236, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6371c0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6371c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000252, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6371c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000025a, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6371c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000025e, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6371c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000272, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6371c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6371c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000282, 4) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6371c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000286, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6371c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6371c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6371c0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002aa, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6371c0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ae, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6371c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6371c4 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6371c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100002d2, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6371c4 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d6, 4) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6371c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6371c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6371c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002fa, 4) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6371c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002fe, 4) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6371c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000312, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6371c4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6371c4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000322, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6371c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000326, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6371c4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6371c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000342, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6371c4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000034a, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6371c4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000034e, 4) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6371c8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6371c8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6371cc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x10000232, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6371cc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x1000025a, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6371cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x10000282, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6371cc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x100002aa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6371cc | 38 |
| expr_77 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6371cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6371cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000236, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6371cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6371cc | 42 |
| expr_85 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6371cc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x1000025e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6371cc | 44 |
| expr_89 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6371cc | 45 |
| expr_91 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6371cc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000286, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6371cc | 47 |
| expr_95 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6371cc | 48 |
| expr_97 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6371cc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x100002ae, 4) | — | — |
| stmt_100 | StmtNode | store | 0x6371d0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002d2, 4) | — | — |
| stmt_102 | StmtNode | store | 0x6371d0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002fa, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6371d0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x10000322, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6371d0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x1000034a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6371d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6371d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6371d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002d6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6371d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6371d0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6371d0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fe, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6371d0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6371d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6371d0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000326, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6371d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6371d0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6371d0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000034e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6371d4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6371d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x63723c, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6371d8 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6371d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6371dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6371dc | 71 |
| expr_143 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6371dc | 72 |
| expr_145 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6371e0 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6371e0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6371e4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6371e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6371e4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6371e8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6371e8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6371ec | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6371ec | 81 |
| expr_163 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6371ec | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6371f0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6371f0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6371f4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6371f4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6371f4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6371f8 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6371f8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6371fc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6371fc | 91 |
| expr_183 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6371fc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x637200 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x637200 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | store | 0x637204 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x637204 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x637204 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x637208 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x637208 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x63720c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63720c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63720c | 102 |
| expr_205 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x637210 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x637210 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_210 | StmtNode | store | 0x637214 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x637214 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x637214 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x637218 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x637218 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | store | 0x63721c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63721c | 111 |
| expr_223 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63721c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x637220 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x637220 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | store | 0x637224 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x637224 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x637224 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x637228 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x637228 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_240 | StmtNode | store | 0x63722c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63722c | 121 |
| expr_243 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63722c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x637230 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x637230 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | store | 0x637234 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x637234 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x637234 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x637238 | 128 |
| expr_257 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x637240 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x637248 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6371c0 | (unique, 0x10000222, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000222, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6371c0 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x6371c0 | (unique, 0x10000232, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000232, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 3 | 0x6371c0 | (unique, 0x10000236, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000236, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 4 | 0x6371c0 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6371c0 | (unique, 0x10000252, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000252, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 6 | 0x6371c0 | (unique, 0x1000025a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025a, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 7 | 0x6371c0 | (unique, 0x1000025e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025e, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 8 | 0x6371c0 | (unique, 0x10000272, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000272, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 9 | 0x6371c0 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x1000027a, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x6371c0 | (unique, 0x10000282, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000282, 4) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 11 | 0x6371c0 | (unique, 0x10000286, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 12 | 0x6371c0 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000029a, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6371c0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100002a2, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 14 | 0x6371c0 | (unique, 0x100002aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 15 | 0x6371c0 | (unique, 0x100002ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ae, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 16 | 0x6371c4 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6371c4 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100002ca, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 18 | 0x6371c4 | (unique, 0x100002d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d2, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 19 | 0x6371c4 | (unique, 0x100002d6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d6, 4) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 20 | 0x6371c4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6371c4 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6371c4 | (unique, 0x100002fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 23 | 0x6371c4 | (unique, 0x100002fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fe, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 24 | 0x6371c4 | (unique, 0x10000312, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000312, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6371c4 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x6371c4 | (unique, 0x10000322, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000322, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 27 | 0x6371c4 | (unique, 0x10000326, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000326, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 28 | 0x6371c4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6371c4 | (unique, 0x10000342, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000342, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 30 | 0x6371c4 | (unique, 0x1000034a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034a, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 31 | 0x6371c4 | (unique, 0x1000034e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034e, 4) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 32 | 0x6371c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6371c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x6371cc | *((unique, 0x1000023a, 8)) = (unique, 0x10000232, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x10000232, 4) | exact |
| 35 | 0x6371cc | *((unique, 0x10000262, 8)) = (unique, 0x1000025a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x1000025a, 4) | exact |
| 36 | 0x6371cc | *((unique, 0x1000028a, 8)) = (unique, 0x10000282, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x10000282, 4) | exact |
| 37 | 0x6371cc | *((unique, 0x100002b2, 8)) = (unique, 0x100002aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x100002aa, 4) | exact |
| 38 | 0x6371cc | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6371cc | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x6371cc | *((unique, 0x10000242, 8)) = (unique, 0x10000236, 4) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000236, 4) | exact |
| 41 | 0x6371cc | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6371cc | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x6371cc | *((unique, 0x1000026a, 8)) = (unique, 0x1000025e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x1000025e, 4) | exact |
| 44 | 0x6371cc | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x6371cc | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 46 | 0x6371cc | *((unique, 0x10000292, 8)) = (unique, 0x10000286, 4) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000286, 4) | exact |
| 47 | 0x6371cc | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x6371cc | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 49 | 0x6371cc | *((unique, 0x100002ba, 8)) = (unique, 0x100002ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x100002ae, 4) | exact |
| 50 | 0x6371d0 | *((unique, 0x100002da, 8)) = (unique, 0x100002d2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002d2, 4) | exact |
| 51 | 0x6371d0 | *((unique, 0x10000302, 8)) = (unique, 0x100002fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002fa, 4) | exact |
| 52 | 0x6371d0 | *((unique, 0x1000032a, 8)) = (unique, 0x10000322, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x10000322, 4) | exact |
| 53 | 0x6371d0 | *((unique, 0x10000352, 8)) = (unique, 0x1000034a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x1000034a, 4) | exact |
| 54 | 0x6371d0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6371d0 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x6371d0 | *((unique, 0x100002e2, 8)) = (unique, 0x100002d6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002d6, 4) | exact |
| 57 | 0x6371d0 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6371d0 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6371d0 | *((unique, 0x1000030a, 8)) = (unique, 0x100002fe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fe, 4) | exact |
| 60 | 0x6371d0 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6371d0 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 62 | 0x6371d0 | *((unique, 0x10000332, 8)) = (unique, 0x10000326, 4) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000326, 4) | exact |
| 63 | 0x6371d0 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6371d0 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 65 | 0x6371d0 | *((unique, 0x1000035a, 8)) = (unique, 0x1000034e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000034e, 4) | exact |
| 66 | 0x6371d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6371d4 | if ((unique, 0x31600, 1)) goto (ram, 0x63723c, 1) |  | (ram, 0x63723c, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6371d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 69 | 0x6371d8 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6371dc | *((unique, 0x100001da, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x6371dc | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6371dc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6371e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6371e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6371e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x6371e4 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6371e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 78 | 0x6371e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6371e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6371ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x6371ec | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6371ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6371f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6371f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6371f4 | *((unique, 0x10000112, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x6371f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6371f4 | (unique, 0x10000112, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6371f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6371f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 90 | 0x6371fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x6371fc | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 92 | 0x6371fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 93 | 0x637200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x637200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x637204 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x637204 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x637204 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 98 | 0x637208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x637208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x63720c | *((unique, 0x1000015a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x63720c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 102 | 0x63720c | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x637210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x637210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 105 | 0x637214 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 106 | 0x637214 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x637214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 108 | 0x637218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x637218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 110 | 0x63721c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x63721c | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x63721c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 113 | 0x637220 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x637220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x637224 | *((unique, 0x100001a2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x637224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 117 | 0x637224 | (unique, 0x100001a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x637228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x637228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 120 | 0x63722c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x63722c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x63722c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x4, 8) | inferred |
| 123 | 0x637230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x637230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 125 | 0x637234 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x637234 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 127 | 0x637234 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 128 | 0x637238 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x637240 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x637248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6371b0\n0x6371d4"]
    BB1["Block 1\n0x6371d8\n0x637238"]
    BB2["Block 2\n0x63723c\n0x637248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6371b0 | 0x6371d4 | 0 | 2 |
| 1 | 0x6371d8 | 0x637238 | 1 | 1 |
| 2 | 0x63723c | 0x637248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6371b0\n0x6371d7"]
    BB1["Block 1\n0x6371d8\n0x63723b"]
    BB2["Block 2\n0x63723c\n0x63724b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6371b0 | 0x6371d7 | 10 |
| 1 | 0x6371d8 | 0x63723b | 25 |
| 2 | 0x63723c | 0x63724b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    operator__caller["operator="]
    operator__caller --> operator_
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    operator_ -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CMatrix` | `0x323730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x637238` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c48` | — | — | DATA | No | Yes |
| `0x32373c` | CMatrix::operator= | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a970` | — | — | INDIRECTION | No | Yes |
| `0x8d9038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMatrix::operator= | CMatrix | WRITE | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

