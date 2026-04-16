# Function: `MatrixInvertGeneric`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e8fc` |
| **Signature** | `RwMatrix * MatrixInvertGeneric(RwMatrix * dst, RwMatrix * src)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x37e8fc` .. `0x37ea9b` |

## Function Metadata

**Comment:**

bamatrix.cpp:438
DWARF DIE: 12f622
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e8fc
 * Signature: RwMatrix * MatrixInvertGeneric(RwMatrix * dst, RwMatrix * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:438
   DWARF DIE: 12f622
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMatrix * MatrixInvertGeneric(RwMatrix *dst,RwMatrix *src)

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
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwSplitBits determinant@[???] */
  fVar2 = (src->up).y * (src->at).z - (src->up).z * (src->at).y;
  (dst->right).x = fVar2;
  fVar1 = (src->right).y;
  fVar4 = (src->right).z;
  fVar6 = (src->at).y;
  fVar7 = (src->at).z;
  fVar3 = -(fVar1 * fVar7) - -(fVar4 * fVar6);
  (dst->right).y = fVar3;
  fVar5 = (src->right).y * (src->up).z - (src->right).z * (src->up).y;
  (dst->right).z = fVar5;
  fVar1 = (fVar2 * (src->right).x - (src->up).x * (fVar1 * fVar7 - fVar4 * fVar6)) +
          (src->at).x * fVar5;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwReal normalize@[???] */
  if (fVar1 == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
  }
  fVar3 = fVar1 * fVar3;
  (dst->right).x = fVar1 * fVar2;
  (dst->right).y = fVar3;
  (dst->right).z = fVar1 * fVar5;
  fVar4 = (src->up).x * (src->at).z - (src->up).z * (src->at).x;
  (dst->up).x = -(fVar1 * fVar4);
  fVar6 = fVar1 * ((src->right).x * (src->at).z - (src->right).z * (src->at).x);
  (dst->up).y = fVar6;
  fVar7 = (src->right).x * (src->up).z - (src->right).z * (src->up).x;
  (dst->up).z = -(fVar1 * fVar7);
  fVar8 = fVar1 * ((src->up).x * (src->at).y - (src->up).y * (src->at).x);
  (dst->at).x = fVar8;
  fVar9 = (src->right).x * (src->at).y - (src->right).y * (src->at).x;
  (dst->at).y = -(fVar1 * fVar9);
  fVar10 = fVar1 * ((src->right).x * (src->up).y - (src->right).y * (src->up).x);
  (dst->at).z = fVar10;
  (dst->pos).x = -((src->pos).z * fVar8) -
                 ((src->pos).x * fVar1 * fVar2 - (src->pos).y * fVar1 * fVar4);
  (dst->pos).y = -(-(src->pos).z * fVar1 * fVar9) - ((src->pos).y * fVar6 + fVar3 * (src->pos).x);
  fVar3 = (src->pos).x;
  fVar2 = (src->pos).y;
  fVar4 = (src->pos).z;
  dst->flags = 0;
  (dst->pos).z = -(fVar4 * fVar10) - (fVar3 * fVar1 * fVar5 - fVar2 * fVar1 * fVar7);
  return dst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37e900` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37e900` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37e900` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37e900` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37e904` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x37e904` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x37e904` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37e904` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37e904` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37e904` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37e908` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 13 | `0x37e90c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 14 | `0x37e90c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 15 | `0x37e910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 16 | `0x37e910` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37e910` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37e914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x37e914` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x37e914` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37e914` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37e914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37e914` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37e918` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x37e918` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x37e918` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37e918` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37e918` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37e918` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37e91c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 31 | `0x37e91c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 32 | `0x37e920` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 33 | `0x37e920` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 34 | `0x37e920` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 35 | `0x37e924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 36 | `0x37e924` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37e924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37e928` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x37e928` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x37e928` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37e928` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37e928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37e928` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37e92c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x37e92c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x37e92c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37e92c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37e92c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37e92c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37e930` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 51 | `0x37e934` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 52 | `0x37e934` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 53 | `0x37e938` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 54 | `0x37e93c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 55 | `0x37e93c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x37e940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 57 | `0x37e940` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37e940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37e944` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 60 | `0x37e944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37e944` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37e948` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 63 | `0x37e948` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37e948` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37e94c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 66 | `0x37e94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37e94c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37e950` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x37e954` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 70 | `0x37e954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x37e958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 72 | `0x37e958` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x37e964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x37e964` | **CBRANCH** | `` | `(ram, 0x37e978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x37e970` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 76 | `0x37e974` | **BRANCH** | `` | `(ram, 0x37e97c, 1)` | Unconditional jump to target address |
| 77 | `0x37e978` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 78 | `0x37e97c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x37e97c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37e980` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x37e984` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 82 | `0x37e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5080, 4)` | Store value to memory address |
| 83 | `0x37e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x37e988` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x37e988` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37e988` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37e988` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x37e98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 89 | `0x37e98c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37e98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x37e990` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x37e990` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37e990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37e994` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 95 | `0x37e994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37e994` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37e998` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 98 | `0x37e998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37e998` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x37e99c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x37e99c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37e99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37e9a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 104 | `0x37e9a4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 105 | `0x37e9a4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 106 | `0x37e9a8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x37e9a8` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 108 | `0x37e9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 109 | `0x37e9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37e9ac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x37e9b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x37e9b0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37e9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x37e9b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 115 | `0x37e9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37e9b4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37e9b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 118 | `0x37e9b8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37e9b8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x37e9bc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x37e9bc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37e9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37e9c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 124 | `0x37e9c4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 125 | `0x37e9c8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 126 | `0x37e9c8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 127 | `0x37e9cc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 128 | `0x37e9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 129 | `0x37e9d0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37e9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x37e9d4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x37e9d4` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37e9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37e9d8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 135 | `0x37e9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37e9d8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37e9dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 138 | `0x37e9dc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37e9dc` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37e9e0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x37e9e0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x37e9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x37e9e4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 144 | `0x37e9e8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 145 | `0x37e9e8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 146 | `0x37e9ec` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 147 | `0x37e9ec` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 148 | `0x37e9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 149 | `0x37e9f0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x37e9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37e9f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 152 | `0x37e9f4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x37e9f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37e9f4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37e9f4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37e9f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37e9f8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 158 | `0x37e9f8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 159 | `0x37e9f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37e9f8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37e9f8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37e9f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x37e9fc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 164 | `0x37ea00` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 165 | `0x37ea00` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 166 | `0x37ea04` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 167 | `0x37ea08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 168 | `0x37ea08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37ea08` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37ea0c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 171 | `0x37ea0c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 172 | `0x37ea0c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37ea0c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x37ea0c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x37ea0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x37ea10` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 177 | `0x37ea10` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x37ea10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x37ea10` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x37ea10` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x37ea10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37ea14` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 183 | `0x37ea18` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 184 | `0x37ea18` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 185 | `0x37ea1c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 186 | `0x37ea1c` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 187 | `0x37ea20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 188 | `0x37ea20` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37ea20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37ea24` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 191 | `0x37ea24` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 192 | `0x37ea24` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x37ea24` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x37ea24` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37ea24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37ea28` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 197 | `0x37ea28` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x37ea28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x37ea28` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x37ea28` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37ea28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x37ea2c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 203 | `0x37ea30` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 204 | `0x37ea34` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 205 | `0x37ea34` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 206 | `0x37ea38` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 207 | `0x37ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 208 | `0x37ea3c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x37ea3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x37ea40` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 211 | `0x37ea40` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 212 | `0x37ea40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x37ea40` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x37ea40` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37ea40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x37ea44` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x37ea44` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x37ea44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37ea48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 220 | `0x37ea4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 221 | `0x37ea50` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 222 | `0x37ea50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 223 | `0x37ea54` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 224 | `0x37ea54` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 225 | `0x37ea54` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 226 | `0x37ea58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x5060, 4)` | Store value to memory address |
| 227 | `0x37ea58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x37ea58` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x37ea5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 230 | `0x37ea5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 231 | `0x37ea5c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x37ea5c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x37ea5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x37ea5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x37ea60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 236 | `0x37ea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x37ea60` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x37ea64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 239 | `0x37ea68` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 240 | `0x37ea6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 241 | `0x37ea6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x37ea70` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 243 | `0x37ea70` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 244 | `0x37ea70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 245 | `0x37ea74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 246 | `0x37ea74` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37ea74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x37ea78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 249 | `0x37ea78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 250 | `0x37ea78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x37ea78` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37ea78` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37ea78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x37ea7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x37ea7c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x37ea7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x37ea80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x37ea80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x37ea84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 260 | `0x37ea88` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 261 | `0x37ea88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 262 | `0x37ea8c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 263 | `0x37ea8c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 264 | `0x37ea8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 265 | `0x37ea90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 266 | `0x37ea90` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x37ea90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x37ea98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 39 | 106 | 67 |
| fVar1 | (register, 0x5000, 4) | ? | — | 179 | 604 | 425 |
| fVar1 | (register, 0x5000, 4) | ? | — | 173 | 604 | 431 |
| fVar1 | (register, 0x5000, 4) | ? | — | 597 | 604 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 155 | 173 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 31 | 179 | 148 |
| fVar2 | (register, 0x5040, 4) | ? | — | 554 | 568 | 14 |
| fVar5 | (register, 0x5060, 4) | ? | — | 118 | 189 | 71 |
| fVar6 | (register, 0x5080, 4) | ? | — | 51 | 101 | 50 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 283 | 526 | 243 |
| fVar3 | (register, 0x5040, 4) | ? | — | 184 | 536 | 352 |
| fVar3 | (register, 0x5040, 4) | ? | — | 70 | 184 | 114 |
| fVar3 | (register, 0x5060, 4) | ? | — | 548 | 573 | 25 |
| fVar4 | (register, 0x5060, 4) | ? | — | 45 | 101 | 56 |
| fVar4 | (register, 0x5060, 4) | ? | — | 230 | 267 | 37 |
| fVar4 | (register, 0x5080, 4) | ? | — | 560 | 579 | 19 |
| fVar9 | (register, 0x5200, 4) | ? | — | 405 | 442 | 37 |
| fVar10 | (register, 0x5220, 4) | ? | — | 458 | 579 | 121 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 57 | 106 | 49 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 320 | 483 | 163 |
| dst | (register, 0x4000, 8) | ? | — | 596 | 734 | 138 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 368 | 499 | 131 |
| src | (register, 0x4008, 8) | ? | — | 616 | 731 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x37e97c | FLOAT_MULT@0x37e97c, FLOAT_MULT@0x37e980, FLOAT_MULT@0x37e984, FLOAT_MULT@0x37e9a8, FLO... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 135

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e8fc | — |
| block_1 | BlockNode | B1 | 0x37e978 | — |
| block_2 | BlockNode | B2 | 0x37e968 | — |
| block_3 | BlockNode | B3 | 0x37e97c | — |
| stmt_0 | StmtNode | load | 0x37e900 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37e900 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e900 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e900 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e900 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e900 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37e904 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37e904 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e904 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e904 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e904 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e904 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e908 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e90c | 13 |
| expr_27 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37e90c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | store | 0x37e910 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e910 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e910 | 17 |
| expr_35 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37e914 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x37e914 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e914 | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e914 | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e914 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e914 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x37e918 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x37e918 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e918 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e918 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e918 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e918 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e91c | 30 |
| expr_61 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e91c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e920 | 32 |
| expr_65 | ExprNode | (unique, 0x199400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e920 | 33 |
| expr_67 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e920 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | store | 0x37e924 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e924 | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37e924 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37e928 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37e928 | 39 |
| expr_79 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37e928 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e928 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37e928 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37e928 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x37e92c | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x37e92c | 45 |
| expr_91 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e92c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37e92c | 47 |
| expr_95 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37e92c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e92c | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e930 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e934 | 51 |
| expr_103 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e934 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e938 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e93c | 54 |
| expr_109 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37e93c | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | store | 0x37e940 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37e940 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37e940 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x37e944 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e944 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37e944 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x37e948 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37e948 | 63 |
| expr_127 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e948 | 64 |
| expr_129 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37e94c | 65 |
| expr_131 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e94c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e94c | 67 |
| expr_135 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37e950 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37e954 | 69 |
| expr_139 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37e954 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37e958 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37e958 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37e964 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x37e964 | 74 |
| expr_149 | ExprNode | None (ram, 0x37e978, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e970 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x37e974 | 76 |
| expr_153 | ExprNode | None (ram, 0x37e97c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x37e978 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37e97c | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e97c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37e980 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37e984 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | store | 0x37e988 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | store | 0x37e988 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37e988 | 84 |
| expr_169 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37e988 | 85 |
| expr_171 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37e988 | 86 |
| expr_173 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37e988 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000120, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x37e98c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37e98c | 89 |
| expr_179 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37e98c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x37e990 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37e990 | 92 |
| expr_185 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37e990 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x37e994 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37e994 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37e994 | 96 |
| expr_193 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x37e998 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37e998 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37e998 | 99 |
| expr_199 | ExprNode | (unique, 0x10000168, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x37e99c | 100 |
| expr_201 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37e99c | 101 |
| expr_203 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37e99c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37e9a0 | 103 |
| expr_207 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37e9a4 | 104 |
| expr_209 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37e9a4 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37e9a8 | 106 |
| expr_213 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37e9a8 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (unique, 0x19a400, 4) | — | — |
| stmt_216 | StmtNode | store | 0x37e9ac | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37e9ac | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37e9ac | 110 |
| expr_221 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x37e9b0 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37e9b0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37e9b0 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x37e9b4 | 114 |
| expr_229 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37e9b4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37e9b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37e9b8 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000478, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37e9b8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37e9b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000478, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x37e9bc | 120 |
| expr_241 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37e9bc | 121 |
| expr_243 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37e9bc | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37e9c0 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37e9c4 | 124 |
| expr_249 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37e9c8 | 125 |
| expr_251 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37e9c8 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37e9cc | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x37e9d0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37e9d0 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37e9d0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x37e9d4 | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37e9d4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37e9d4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x37e9d8 | 134 |
| expr_269 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37e9d8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37e9d8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x37e9dc | 137 |
| expr_275 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37e9dc | 138 |
| expr_277 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37e9dc | 139 |
| expr_279 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x37e9e0 | 140 |
| expr_281 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37e9e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37e9e0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37e9e4 | 143 |
| expr_287 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37e9e8 | 144 |
| expr_289 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37e9e8 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37e9ec | 146 |
| expr_293 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37e9ec | 147 |
| expr_295 | ExprNode | (register, 0x50e0, 4) (unique, 0x19a400, 4) | — | — |
| stmt_296 | StmtNode | store | 0x37e9f0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37e9f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37e9f0 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x37e9f4 | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_304 | StmtNode | load | 0x37e9f4 | 152 |
| expr_305 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37e9f4 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37e9f4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000228, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37e9f4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000230, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37e9f4 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x37e9f8 | 157 |
| expr_315 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_316 | StmtNode | load | 0x37e9f8 | 158 |
| expr_317 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37e9f8 | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37e9f8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000248, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37e9f8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37e9f8 | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37e9fc | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37ea00 | 164 |
| expr_329 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37ea00 | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37ea04 | 166 |
| expr_333 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x37ea08 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x50e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37ea08 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37ea08 | 169 |
| expr_339 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x37ea0c | 170 |
| expr_341 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100004c0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x37ea0c | 171 |
| expr_343 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37ea0c | 172 |
| expr_345 | ExprNode | (unique, 0x10000270, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37ea0c | 173 |
| expr_347 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37ea0c | 174 |
| expr_349 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37ea0c | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x37ea10 | 176 |
| expr_353 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_354 | StmtNode | load | 0x37ea10 | 177 |
| expr_355 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37ea10 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37ea10 | 179 |
| expr_359 | ExprNode | (unique, 0x10000290, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37ea10 | 180 |
| expr_361 | ExprNode | (unique, 0x10000298, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37ea10 | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000298, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37ea14 | 182 |
| expr_365 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x37ea18 | 183 |
| expr_367 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37ea18 | 184 |
| expr_369 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x37ea1c | 185 |
| expr_371 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37ea1c | 186 |
| expr_373 | ExprNode | (register, 0x5220, 4) (unique, 0x19a400, 4) | — | — |
| stmt_374 | StmtNode | store | 0x37ea20 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37ea20 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37ea20 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x37ea24 | 190 |
| expr_381 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x37ea24 | 191 |
| expr_383 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37ea24 | 192 |
| expr_385 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37ea24 | 193 |
| expr_387 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37ea24 | 194 |
| expr_389 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37ea24 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x37ea28 | 196 |
| expr_393 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x37ea28 | 197 |
| expr_395 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x37ea28 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37ea28 | 199 |
| expr_399 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37ea28 | 200 |
| expr_401 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37ea28 | 201 |
| expr_403 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e0, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37ea2c | 202 |
| expr_405 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37ea30 | 203 |
| expr_407 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37ea34 | 204 |
| expr_409 | ExprNode | (unique, 0x199c00, 4) (register, 0x5220, 4), (register, 0x5280, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37ea34 | 205 |
| expr_411 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37ea38 | 206 |
| expr_413 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_414 | StmtNode | store | 0x37ea3c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37ea3c | 208 |
| expr_417 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37ea3c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x37ea40 | 210 |
| expr_421 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_422 | StmtNode | load | 0x37ea40 | 211 |
| expr_423 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37ea40 | 212 |
| expr_425 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37ea40 | 213 |
| expr_427 | ExprNode | (unique, 0x10000308, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37ea40 | 214 |
| expr_429 | ExprNode | (unique, 0x10000310, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37ea40 | 215 |
| expr_431 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | load | 0x37ea44 | 216 |
| expr_433 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37ea44 | 217 |
| expr_435 | ExprNode | (unique, 0x10000320, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37ea44 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37ea48 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x37ea4c | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x37ea50 | 221 |
| expr_443 | ExprNode | (unique, 0x199c00, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37ea50 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37ea54 | 223 |
| expr_447 | ExprNode | (unique, 0x199400, 4) (register, 0x5280, 4), (register, 0x50e0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37ea54 | 224 |
| expr_449 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x37ea54 | 225 |
| expr_451 | ExprNode | (register, 0x5060, 4) (unique, 0x199500, 4), (register, 0x5060, 4) | — | — |
| stmt_452 | StmtNode | store | 0x37ea58 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x5060, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37ea58 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37ea58 | 228 |
| expr_457 | ExprNode | (unique, 0x10000338, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x37ea5c | 229 |
| expr_459 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_460 | StmtNode | load | 0x37ea5c | 230 |
| expr_461 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37ea5c | 231 |
| expr_463 | ExprNode | (unique, 0x10000340, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37ea5c | 232 |
| expr_465 | ExprNode | (unique, 0x10000350, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37ea5c | 233 |
| expr_467 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000340, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x37ea5c | 234 |
| expr_469 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | load | 0x37ea60 | 235 |
| expr_471 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37ea60 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x37ea60 | 237 |
| expr_475 | ExprNode | (unique, 0x10000368, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x37ea64 | 238 |
| expr_477 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37ea68 | 239 |
| expr_479 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x37ea6c | 240 |
| expr_481 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37ea6c | 241 |
| expr_483 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x37ea70 | 242 |
| expr_485 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x37ea70 | 243 |
| expr_487 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x37ea70 | 244 |
| expr_489 | ExprNode | (register, 0x5040, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_490 | StmtNode | store | 0x37ea74 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x37ea74 | 246 |
| expr_493 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x37ea74 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37e900 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37e900 | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x37e900 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 4 | 0x37e900 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x37e900 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8), (const, 0x8, 8) | inferred |
| 6 | 0x37e904 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x37e904 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x37e904 | (unique, 0x10000028, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 9 | 0x37e904 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 10 | 0x37e904 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 11 | 0x37e904 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 12 | 0x37e908 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x37e90c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x37e90c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x37e910 | *((unique, 0x100003e8, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x5020, 4) | exact |
| 16 | 0x37e910 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37e910 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37e914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x37e914 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x37e914 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37e914 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37e914 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 23 | 0x37e914 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 24 | 0x37e918 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x37e918 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x37e918 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 27 | 0x37e918 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 28 | 0x37e918 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 29 | 0x37e918 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 30 | 0x37e91c | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 31 | 0x37e91c | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 32 | 0x37e920 | (unique, 0x199400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 33 | 0x37e920 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 34 | 0x37e920 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x37e924 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 36 | 0x37e924 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37e924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 38 | 0x37e928 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x37e928 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x37e928 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x37e928 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37e928 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 43 | 0x37e928 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x37e92c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x37e92c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x37e92c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 47 | 0x37e92c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x37e92c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 49 | 0x37e92c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x37e930 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x37e934 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x37e934 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x37e938 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 54 | 0x37e93c | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 55 | 0x37e93c | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x37e940 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 57 | 0x37e940 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x37e940 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 59 | 0x37e944 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 60 | 0x37e944 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x37e944 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x37e948 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 63 | 0x37e948 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x37e948 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37e94c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 66 | 0x37e94c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 67 | 0x37e94c | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x37e950 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x37e954 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 70 | 0x37e954 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x37e958 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x37e958 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x37e964 | (unique, 0x31500, 1) = int_equal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x37e964 | if ((unique, 0x31500, 1)) goto (ram, 0x37e978, 1) |  | (ram, 0x37e978, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x37e970 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x37e974 | branch((ram, 0x37e97c, 1)) |  | (ram, 0x37e97c, 1) | inferred |
| 77 | 0x37e978 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 78 | 0x37e97c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x37e97c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x37e980 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x37e984 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x37e988 | *((unique, 0x10000448, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5080, 4) | exact |
| 83 | 0x37e988 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 84 | 0x37e988 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x37e988 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x37e988 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37e988 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 88 | 0x37e98c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 89 | 0x37e98c | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x37e98c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 91 | 0x37e990 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x37e990 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 93 | 0x37e990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 94 | 0x37e994 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 95 | 0x37e994 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 96 | 0x37e994 | (unique, 0x10000158, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x37e998 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 98 | 0x37e998 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 99 | 0x37e998 | (unique, 0x10000168, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x37e99c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x37e99c | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 102 | 0x37e99c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 103 | 0x37e9a0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 104 | 0x37e9a4 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 105 | 0x37e9a4 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x37e9a8 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x37e9a8 | (register, 0x50a0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50a0, 4) | (unique, 0x19a400, 4) | inferred |
| 108 | 0x37e9ac | *((unique, 0x10000188, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x50a0, 4) | exact |
| 109 | 0x37e9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x37e9ac | (unique, 0x10000188, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x37e9b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x37e9b0 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x37e9b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 114 | 0x37e9b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 115 | 0x37e9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 116 | 0x37e9b4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x37e9b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000478, 8) | exact |
| 118 | 0x37e9b8 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x37e9b8 | (unique, 0x10000478, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x37e9bc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x37e9bc | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 122 | 0x37e9bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 123 | 0x37e9c0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x37e9c4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x37e9c8 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 126 | 0x37e9c8 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 127 | 0x37e9cc | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x37e9d0 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 129 | 0x37e9d0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 130 | 0x37e9d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 131 | 0x37e9d4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x37e9d4 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x37e9d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 134 | 0x37e9d8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 135 | 0x37e9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 136 | 0x37e9d8 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x37e9dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 138 | 0x37e9dc | (unique, 0x100001f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x37e9dc | (unique, 0x10000498, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x37e9e0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x37e9e0 | (unique, 0x10000200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 142 | 0x37e9e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 143 | 0x37e9e4 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 144 | 0x37e9e8 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 145 | 0x37e9e8 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 146 | 0x37e9ec | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 147 | 0x37e9ec | (register, 0x50e0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50e0, 4) | (unique, 0x19a400, 4) | inferred |
| 148 | 0x37e9f0 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 149 | 0x37e9f0 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 150 | 0x37e9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 151 | 0x37e9f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 152 | 0x37e9f4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x37e9f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 154 | 0x37e9f4 | (unique, 0x10000228, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 155 | 0x37e9f4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000230, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 156 | 0x37e9f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 157 | 0x37e9f8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 158 | 0x37e9f8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 159 | 0x37e9f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 160 | 0x37e9f8 | (unique, 0x10000248, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 161 | 0x37e9f8 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 162 | 0x37e9f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 163 | 0x37e9fc | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 164 | 0x37ea00 | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 165 | 0x37ea00 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 166 | 0x37ea04 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 167 | 0x37ea08 | *((unique, 0x10000268, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (register, 0x50e0, 4) | exact |
| 168 | 0x37ea08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x37ea08 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x37ea0c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100004c0, 8) | exact |
| 171 | 0x37ea0c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 172 | 0x37ea0c | (unique, 0x10000270, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x37ea0c | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37ea0c | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 175 | 0x37ea0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 176 | 0x37ea10 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 177 | 0x37ea10 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x37ea10 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 179 | 0x37ea10 | (unique, 0x10000290, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x37ea10 | (unique, 0x10000298, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000298, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 181 | 0x37ea10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000298, 8), (const, 0x4, 8) | inferred |
| 182 | 0x37ea14 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 183 | 0x37ea18 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5260, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 184 | 0x37ea18 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 185 | 0x37ea1c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 186 | 0x37ea1c | (register, 0x5220, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5220, 4) | (unique, 0x19a400, 4) | inferred |
| 187 | 0x37ea20 | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 188 | 0x37ea20 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x37ea20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 190 | 0x37ea24 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 191 | 0x37ea24 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 192 | 0x37ea24 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x37ea24 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x37ea24 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x37ea24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 196 | 0x37ea28 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 197 | 0x37ea28 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x37ea28 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 199 | 0x37ea28 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x37ea28 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 201 | 0x37ea28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e0, 8), (const, 0x4, 8) | inferred |
| 202 | 0x37ea2c | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 203 | 0x37ea30 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 204 | 0x37ea34 | (unique, 0x199c00, 4) = float_mult((register, 0x5220, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x5220, 4), (register, 0x5280, 4) | inferred |
| 205 | 0x37ea34 | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 206 | 0x37ea38 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 207 | 0x37ea3c | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 208 | 0x37ea3c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 209 | 0x37ea3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 210 | 0x37ea40 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 211 | 0x37ea40 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 212 | 0x37ea40 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 213 | 0x37ea40 | (unique, 0x10000308, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 214 | 0x37ea40 | (unique, 0x10000310, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000310, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 215 | 0x37ea40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 216 | 0x37ea44 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x37ea44 | (unique, 0x10000320, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000320, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 218 | 0x37ea44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x8, 8) | inferred |
| 219 | 0x37ea48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 220 | 0x37ea4c | (register, 0x5060, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x37ea50 | (unique, 0x199c00, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 222 | 0x37ea50 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x37ea54 | (unique, 0x199400, 4) = float_mult((register, 0x5280, 4), (register, 0x50e0, 4)) | (unique, 0x199400, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 224 | 0x37ea54 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 225 | 0x37ea54 | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5060, 4) | inferred |
| 226 | 0x37ea58 | *((unique, 0x10000338, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (register, 0x5060, 4) | exact |
| 227 | 0x37ea58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 228 | 0x37ea58 | (unique, 0x10000338, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x37ea5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 230 | 0x37ea5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 231 | 0x37ea5c | (unique, 0x10000340, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000340, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 232 | 0x37ea5c | (unique, 0x10000350, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000350, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 233 | 0x37ea5c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 234 | 0x37ea5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 235 | 0x37ea60 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 236 | 0x37ea60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 237 | 0x37ea60 | (unique, 0x10000368, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x37ea64 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 239 | 0x37ea68 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 240 | 0x37ea6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 241 | 0x37ea6c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x37ea70 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 243 | 0x37ea70 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 244 | 0x37ea70 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x37ea74 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 246 | 0x37ea74 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 247 | 0x37ea74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x4, 8) | inferred |
| 248 | 0x37ea78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 249 | 0x37ea78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 250 | 0x37ea78 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 251 | 0x37ea78 | (unique, 0x10000388, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 252 | 0x37ea78 | (unique, 0x10000390, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000390, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 253 | 0x37ea78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000390, 8), (const, 0x4, 8) | inferred |
| 254 | 0x37ea7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x37ea7c | (unique, 0x100003a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 256 | 0x37ea7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 257 | 0x37ea80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 258 | 0x37ea80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 259 | 0x37ea84 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x37ea88 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x37ea88 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x37ea8c | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 263 | 0x37ea8c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 264 | 0x37ea8c | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x37ea90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 266 | 0x37ea90 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x37ea90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x8, 8) | inferred |
| 268 | 0x37ea98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37e8fc\n0x37e964"]
    BB1["Block 1\n0x37e978\n0x37e978"]
    BB2["Block 2\n0x37e968\n0x37e974"]
    BB3["Block 3\n0x37e97c\n0x37ea98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e8fc | 0x37e964 | 0 | 2 |
| 1 | 0x37e978 | 0x37e978 | 1 | 1 |
| 2 | 0x37e968 | 0x37e974 | 1 | 1 |
| 3 | 0x37e97c | 0x37ea98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37e8fc\n0x37e967"]
    BB1["Block 1\n0x37e968\n0x37e977"]
    BB2["Block 2\n0x37e978\n0x37e97b"]
    BB3["Block 3\n0x37e97c\n0x37ea9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e8fc | 0x37e967 | 27 |
| 1 | 0x37e968 | 0x37e977 | 4 |
| 2 | 0x37e978 | 0x37e97b | 1 |
| 3 | 0x37e97c | 0x37ea9b | 72 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatrixInvertGeneric["MatrixInvertGeneric"]
    RwMatrixInvert_caller["RwMatrixInvert"]
    RwMatrixInvert_caller --> MatrixInvertGeneric
    RwMatrixQueryRotate_caller["RwMatrixQueryRotate"]
    RwMatrixQueryRotate_caller --> MatrixInvertGeneric
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixInvert` | `—` | `0x37e7c8` |
| `RwMatrixQueryRotate` | `—` | `0x37ef00` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869480` | — | — | INDIRECTION | No | Yes |
| `0x891b28` | — | — | DATA | No | Yes |
| `0x37e8e8` | RwMatrixInvert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37f154` | RwMatrixQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
