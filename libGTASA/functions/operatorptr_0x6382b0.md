# Function: `operator*`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6382b0` |
| **Signature** | `CMatrix operator*(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6382b0` .. `0x6383c7` |

## Function Metadata

**Comment:**

Matrix.cpp:889
DWARF DIE: b7731a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6382b0
 * Signature: CMatrix operator*(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* Matrix.cpp:889
   DWARF DIE: b7731a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void operator*(CMatrix *__return_storage_ptr__,CMatrix *m1,CMatrix *m2)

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
  
                    /* Unresolved local var: CMatrix mat@[DW_OP_breg8(x8): 0]
                       Begin: inline void CMatrix(CMatrix * this) */
  __return_storage_ptr__->m_pRwMat = (RwMatrix *)0x0;
  __return_storage_ptr__->m_owner = 0;
  fVar2 = m1->xy;
  fVar3 = m2->xx;
  fVar4 = m2->yx;
  fVar1 = m1->xx;
  fVar8 = m1->yx;
  fVar5 = m1->xz;
  fVar9 = m1->yz;
  fVar6 = m2->zx;
  __return_storage_ptr__->xx = fVar2 * fVar4 + fVar3 * fVar1 + fVar6 * fVar5;
  fVar7 = m1->yy;
  __return_storage_ptr__->yx = fVar7 * fVar4 + fVar3 * fVar8 + fVar6 * fVar9;
  fVar10 = m1->zy;
  fVar11 = m1->zx;
  fVar12 = m1->zz;
  __return_storage_ptr__->zx = fVar10 * fVar4 + fVar3 * fVar11 + fVar6 * fVar12;
  fVar4 = m2->xy;
  fVar3 = m2->yy;
  fVar6 = m2->zy;
  __return_storage_ptr__->xy = fVar2 * fVar3 + fVar4 * fVar1 + fVar6 * fVar5;
  __return_storage_ptr__->yy = fVar7 * fVar3 + fVar4 * fVar8 + fVar6 * fVar9;
  __return_storage_ptr__->zy = fVar10 * fVar3 + fVar4 * fVar11 + fVar6 * fVar12;
  fVar4 = m2->xz;
  fVar3 = m2->yz;
  fVar6 = m2->zz;
  __return_storage_ptr__->xz = fVar2 * fVar3 + fVar4 * fVar1 + fVar6 * fVar5;
  __return_storage_ptr__->yz = fVar7 * fVar3 + fVar4 * fVar8 + fVar6 * fVar9;
  __return_storage_ptr__->zz = fVar10 * fVar3 + fVar4 * fVar11 + fVar6 * fVar12;
  fVar4 = m2->tx;
  fVar3 = m2->ty;
  fVar6 = m2->tz;
  __return_storage_ptr__->tx = m1->tx + fVar2 * fVar3 + fVar4 * fVar1 + fVar6 * fVar5;
  __return_storage_ptr__->ty = m1->ty + fVar7 * fVar3 + fVar4 * fVar8 + fVar6 * fVar9;
  __return_storage_ptr__->tz = m1->tz + fVar10 * fVar3 + fVar4 * fVar11 + fVar6 * fVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6382b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6382b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6382b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6382b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6382b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6382b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6382bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 7 | `0x6382bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6382bc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6382bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6382c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 11 | `0x6382c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x6382c0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6382c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6382c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x6382c4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x6382c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6382c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6382c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6382c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6382cc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 21 | `0x6382d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x6382d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x6382d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 24 | `0x6382d4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x6382d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 26 | `0x6382d8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6382dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6382dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6382e0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 30 | `0x6382e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 31 | `0x6382e4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x6382e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 33 | `0x6382e8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x6382ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 35 | `0x6382ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6382f0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6382f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6382f4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6382f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6382f8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6382f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6382fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 43 | `0x638300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 44 | `0x638300` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x638304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 46 | `0x638304` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x638308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 48 | `0x638308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63830c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x63830c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x63830c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63830c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638310` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x638310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x638314` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x638318` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 57 | `0x63831c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x638320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x638320` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x638324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 61 | `0x638324` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x638328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 63 | `0x638328` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x63832c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 65 | `0x63832c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x638330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 67 | `0x638330` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x638334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 69 | `0x638334` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x638338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 71 | `0x638338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 72 | `0x638338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x638338` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63833c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 75 | `0x63833c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x638340` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x638340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x638340` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x638340` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x638344` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x638344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x638348` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x63834c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x638350` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 85 | `0x638354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 86 | `0x638354` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x638358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 88 | `0x638358` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x63835c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 90 | `0x63835c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x638360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 92 | `0x638360` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x638364` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 94 | `0x638364` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x638368` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 96 | `0x638368` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x63836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 98 | `0x63836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 99 | `0x63836c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63836c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x638370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 102 | `0x638370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x638374` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 104 | `0x638374` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x638374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x638374` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x638378` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x638378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63837c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x63837c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x638380` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 112 | `0x638384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x638384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x638388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 115 | `0x638388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x63838c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point addition |
| 117 | `0x638390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x638390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x638394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x638394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x638398` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x63839c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 123 | `0x63839c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x6383a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 125 | `0x6383a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x6383a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 127 | `0x6383a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x6383a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6383ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6383ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6383b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 132 | `0x6383b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 133 | `0x6383b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x6383b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 135 | `0x6383b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x6383bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 137 | `0x6383c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x6383c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6383c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m2 | (register, 0x4008, 8) | ? | — | 302 | 330 | 28 |
| m1 | (register, 0x4000, 8) | ? | — | 301 | 335 | 34 |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 299 | 336 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 25 | 242 | 217 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 237 | 230 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 105 | 92 |
| fVar3 | (register, 0x5040, 4) | ? | — | 118 | 139 | 21 |
| fVar3 | (register, 0x5040, 4) | ? | — | 169 | 190 | 21 |
| fVar3 | (register, 0x5040, 4) | ? | — | 220 | 281 | 61 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 100 | 81 |
| fVar4 | (register, 0x5060, 4) | ? | — | 112 | 148 | 36 |
| fVar4 | (register, 0x5060, 4) | ? | — | 163 | 199 | 36 |
| fVar4 | (register, 0x5060, 4) | ? | — | 214 | 286 | 72 |
| fVar5 | (register, 0x5080, 4) | ? | — | 37 | 244 | 207 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 49 | 107 | 58 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 124 | 154 | 30 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 175 | 205 | 30 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 226 | 288 | 62 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 66 | 259 | 193 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 31 | 264 | 233 |
| fVar9 | (register, 0x5200, 4) | ? | — | 43 | 266 | 223 |
| fVar10 | (register, 0x5220, 4) | ? | — | 83 | 281 | 198 |
| fVar11 | (register, 0x5240, 4) | ? | — | 89 | 286 | 197 |
| fVar12 | (register, 0x5260, 4) | ? | — | 95 | 288 | 193 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m2 | CMatrix * | 1 |
| m1 | CMatrix * | 1 |
| __return_storage_ptr__ | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 131

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6382b0 | — |
| stmt_0 | StmtNode | store | 0x6382b0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6382b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6382b4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6382b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6382b8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6382b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6382bc | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6382bc | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6382bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6382bc | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6382c0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6382c0 | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6382c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6382c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6382c4 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6382c4 | 15 |
| expr_31 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6382c4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6382c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6382c8 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6382c8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6382cc | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6382d0 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6382d0 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6382d4 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6382d4 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6382d8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6382d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6382dc | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6382dc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6382e0 | 29 |
| expr_59 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6382e4 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6382e4 | 31 |
| expr_63 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6382e8 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6382e8 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | store | 0x6382ec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6382ec | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6382f0 | 36 |
| expr_73 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6382f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6382f4 | 38 |
| expr_77 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6382f4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6382f8 | 40 |
| expr_81 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6382f8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6382fc | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x638300 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x638300 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x638304 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x638304 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | store | 0x638308 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638308 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63830c | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x63830c | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63830c | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63830c | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | load | 0x638310 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x638310 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x638314 | 55 |
| expr_111 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x638318 | 56 |
| expr_113 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63831c | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x638320 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x638320 | 59 |
| expr_119 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x638324 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x638324 | 61 |
| expr_123 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638328 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x638328 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63832c | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63832c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x638330 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x638330 | 67 |
| expr_135 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x638334 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x638334 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | store | 0x638338 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | store | 0x638338 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x638338 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x638338 | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | store | 0x63833c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63833c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x638340 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x638340 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x638340 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x638340 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | load | 0x638344 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x638344 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x638348 | 82 |
| expr_165 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63834c | 83 |
| expr_167 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x638350 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x638354 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x638354 | 86 |
| expr_173 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x638358 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x638358 | 88 |
| expr_177 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63835c | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63835c | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x638360 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x638360 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x638364 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x638364 | 94 |
| expr_189 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x638368 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x638368 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | store | 0x63836c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | store | 0x63836c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63836c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63836c | 100 |
| expr_201 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_202 | StmtNode | store | 0x638370 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x638370 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | load | 0x638374 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x638374 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x638374 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x638374 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_214 | StmtNode | load | 0x638378 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x638378 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | load | 0x63837c | 109 |
| expr_219 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63837c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x638380 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x638384 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x638384 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x638388 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x638388 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63838c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5280, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | store | 0x638390 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x638390 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_238 | StmtNode | load | 0x638394 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x638394 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x638398 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63839c | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63839c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6383a0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6383a0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6383a4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | store | 0x6383a8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6383a8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6383ac | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6383ac | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6383b0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6383b4 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6383b4 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6383b8 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6383b8 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6383bc | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | store | 0x6383c0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6383c0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_278 | StmtNode | return | 0x6383c4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6382b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x6382b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 2 | 0x6382b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x6382b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 4 | 0x6382b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6382b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6382bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 7 | 0x6382bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6382bc | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6382bc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6382c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 11 | 0x6382c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x6382c0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6382c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6382c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x6382c4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x6382c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x6382c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x6382c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6382c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6382cc | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x6382d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x6382d0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x6382d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x6382d4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x6382d8 | *((unique, 0x10000050, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50c0, 4) | exact |
| 26 | 0x6382d8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6382dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6382dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 29 | 0x6382e0 | (register, 0x5220, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x6382e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 31 | 0x6382e4 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x6382e8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 33 | 0x6382e8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x6382ec | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 35 | 0x6382ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6382f0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6382f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6382f4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6382f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6382f8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6382f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x6382fc | (register, 0x5060, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x638300 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 44 | 0x638300 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x638304 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 46 | 0x638304 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x638308 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 48 | 0x638308 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 49 | 0x63830c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x63830c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x63830c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 52 | 0x63830c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 53 | 0x638310 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x638310 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 55 | 0x638314 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x638318 | (register, 0x52a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x63831c | (register, 0x5040, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x638320 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x638320 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x638324 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 61 | 0x638324 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x638328 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 63 | 0x638328 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x63832c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x63832c | (register, 0x5060, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x638330 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 67 | 0x638330 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x638334 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 69 | 0x638334 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x638338 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 71 | 0x638338 | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 72 | 0x638338 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 73 | 0x638338 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 74 | 0x63833c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 75 | 0x63833c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 76 | 0x638340 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x638340 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x638340 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 79 | 0x638340 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 80 | 0x638344 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x638344 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 82 | 0x638348 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x63834c | (register, 0x52a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x638350 | (register, 0x5040, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x638354 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x638354 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x638358 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 88 | 0x638358 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x63835c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 90 | 0x63835c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x638360 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 92 | 0x638360 | (register, 0x5060, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x638364 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 94 | 0x638364 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x638368 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 96 | 0x638368 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x63836c | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 98 | 0x63836c | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 99 | 0x63836c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 100 | 0x63836c | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 101 | 0x638370 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 102 | 0x638370 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 103 | 0x638374 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 104 | 0x638374 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x638374 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 106 | 0x638374 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 107 | 0x638378 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x638378 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 109 | 0x63837c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x63837c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 111 | 0x638380 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x638384 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x638384 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x638388 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x638388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x63838c | (register, 0x5000, 4) = float_add((register, 0x5280, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x638390 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x638390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 119 | 0x638394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x638394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 121 | 0x638398 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x63839c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 123 | 0x63839c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x6383a0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 125 | 0x6383a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x6383a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x6383a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 128 | 0x6383a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 129 | 0x6383ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6383ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 131 | 0x6383b0 | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x6383b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 133 | 0x6383b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x6383b8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 135 | 0x6383b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x6383bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x6383c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x6383c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 139 | 0x6383c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6382b0\n0x6383c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6382b0 | 0x6383c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6382b0\n0x6383c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6382b0 | 0x6383c7 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m2 | CMatrix * |
| parameter | m1 | CMatrix * |
| parameter | __return_storage_ptr__ | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_["operator*"]
    operator__caller["operator*"]
    operator__caller --> operator_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator*` | `—` | `0x325af0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e28` | — | — | DATA | No | Yes |
| `0x325afc` | operator* | — | COMPUTED_CALL | Yes | Yes |
| `0x87aaa8` | — | — | INDIRECTION | No | Yes |
| `0x8d94d0` | — | — | DATA | No | Yes |
