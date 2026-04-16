# Function: `MatrixMultiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37dbd4` |
| **Signature** | `void MatrixMultiply(RwMatrix * dstMat, RwMatrix * matA, RwMatrix * matB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x37dbd4` .. `0x37dd9f` |

## Function Metadata

**Comment:**

bamatrix.cpp:194
DWARF DIE: 12ea7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37dbd4
 * Signature: void MatrixMultiply(RwMatrix * dstMat, RwMatrix * matA, RwMatrix * matB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:194
   DWARF DIE: 12ea7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MatrixMultiply(RwMatrix *dstMat,RwMatrix *matA,RwMatrix *matB)

{
  (dstMat->right).x =
       (matA->right).y * (matB->up).x + (matB->right).x * (matA->right).x +
       (matB->at).x * (matA->right).z;
  (dstMat->right).y =
       (matA->right).y * (matB->up).y + (matB->right).y * (matA->right).x +
       (matB->at).y * (matA->right).z;
  (dstMat->right).z =
       (matA->right).y * (matB->up).z + (matB->right).z * (matA->right).x +
       (matB->at).z * (matA->right).z;
  (dstMat->up).x =
       (matA->up).y * (matB->up).x + (matB->right).x * (matA->up).x + (matB->at).x * (matA->up).z;
  (dstMat->up).y =
       (matA->up).y * (matB->up).y + (matB->right).y * (matA->up).x + (matB->at).y * (matA->up).z;
  (dstMat->up).z =
       (matA->up).y * (matB->up).z + (matB->right).z * (matA->up).x + (matB->at).z * (matA->up).z;
  (dstMat->at).x =
       (matA->at).y * (matB->up).x + (matB->right).x * (matA->at).x + (matB->at).x * (matA->at).z;
  (dstMat->at).y =
       (matA->at).y * (matB->up).y + (matB->right).y * (matA->at).x + (matB->at).y * (matA->at).z;
  (dstMat->at).z =
       (matA->at).y * (matB->up).z + (matB->right).z * (matA->at).x + (matB->at).z * (matA->at).z;
  (dstMat->pos).x =
       (matB->pos).x +
       (matA->pos).y * (matB->up).x + (matB->right).x * (matA->pos).x + (matB->at).x * (matA->pos).z
  ;
  (dstMat->pos).y =
       (matB->pos).y +
       (matA->pos).y * (matB->up).y + (matB->right).y * (matA->pos).x + (matB->at).y * (matA->pos).z
  ;
  (dstMat->pos).z =
       (matB->pos).z +
       (matA->pos).y * (matB->up).z + (matB->right).z * (matA->pos).x + (matB->at).z * (matA->pos).z
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37dbd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 1 | `0x37dbd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37dbd4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37dbd4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37dbd4` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37dbd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37dbd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 7 | `0x37dbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37dbd8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37dbdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 10 | `0x37dbdc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37dbdc` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37dbe0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x37dbe0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37dbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37dbe4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 16 | `0x37dbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37dbe4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37dbe8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x37dbec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x37dbec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x37dbf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x37dbf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x37dbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000550, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x37dbf4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37dbf4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37dbf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000558, 8)` | Load value from memory address |
| 27 | `0x37dbf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x37dbf8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37dbf8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37dbf8` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37dbf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37dbfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x37dbfc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37dbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37dc00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x37dc00` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37dc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37dc04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x37dc04` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37dc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37dc08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x37dc08` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37dc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37dc0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x37dc10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x37dc10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x37dc14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 48 | `0x37dc14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x37dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x37dc18` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37dc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37dc1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 53 | `0x37dc1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x37dc1c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37dc1c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37dc1c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37dc1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37dc20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x37dc20` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37dc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37dc24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x37dc24` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37dc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37dc28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x37dc28` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37dc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37dc2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x37dc2c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37dc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37dc30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 71 | `0x37dc34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x37dc34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x37dc38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 74 | `0x37dc38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x37dc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x37dc3c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37dc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37dc40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 79 | `0x37dc40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x37dc40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x37dc40` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37dc40` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37dc40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37dc44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 85 | `0x37dc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37dc44` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37dc48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8)` | Load value from memory address |
| 88 | `0x37dc48` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37dc48` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37dc4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x37dc4c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x37dc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37dc50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 94 | `0x37dc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37dc50` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37dc54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 97 | `0x37dc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 98 | `0x37dc58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x37dc5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 100 | `0x37dc5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x37dc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x37dc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37dc60` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37dc64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 105 | `0x37dc64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x37dc64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37dc64` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x37dc64` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37dc64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37dc68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x37dc68` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x37dc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37dc6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x37dc6c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37dc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37dc70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x37dc70` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37dc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37dc74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x37dc74` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37dc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37dc78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 123 | `0x37dc7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 124 | `0x37dc7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x37dc80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 126 | `0x37dc80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x37dc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x37dc84` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37dc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37dc88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 131 | `0x37dc88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x37dc88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37dc88` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37dc88` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x37dc88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37dc8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x37dc8c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37dc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37dc90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x37dc90` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37dc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x37dc94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x37dc94` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37dc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37dc98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x37dc98` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37dc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x37dc9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 149 | `0x37dca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 150 | `0x37dca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x37dca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x37dca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x37dca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 154 | `0x37dca8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37dca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37dcac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 157 | `0x37dcac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x37dcac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37dcac` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37dcac` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37dcac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37dcb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 163 | `0x37dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37dcb0` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x37dcb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 166 | `0x37dcb4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x37dcb4` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x37dcb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x37dcb8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37dcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37dcbc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 172 | `0x37dcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37dcbc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x37dcc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 175 | `0x37dcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 176 | `0x37dcc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x37dcc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 178 | `0x37dcc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x37dccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x37dccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x37dccc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37dcd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 183 | `0x37dcd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x37dcd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37dcd0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37dcd0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x37dcd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x37dcd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x37dcd4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37dcd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x37dcd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x37dcd8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x37dcd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x37dcdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x37dcdc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37dcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x37dce0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x37dce0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x37dce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x37dce4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 201 | `0x37dce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x37dce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x37dcec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 204 | `0x37dcec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x37dcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x37dcf0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x37dcf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x37dcf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 209 | `0x37dcf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 210 | `0x37dcf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x37dcf4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37dcf4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x37dcf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000358, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x37dcf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x37dcf8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x37dcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x37dcfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x37dcfc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37dcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37dd00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x37dd00` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x37dd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x37dd04` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x37dd04` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37dd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x37dd08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 227 | `0x37dd0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 228 | `0x37dd0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x37dd10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 230 | `0x37dd10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x37dd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 232 | `0x37dd14` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x37dd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x37dd18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 235 | `0x37dd18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 236 | `0x37dd18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x37dd18` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x37dd18` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x37dd18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x37dd1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 241 | `0x37dd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x37dd1c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x37dd20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8)` | Load value from memory address |
| 244 | `0x37dd20` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x37dd20` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x37dd24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x37dd24` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x37dd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37dd28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 250 | `0x37dd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x37dd28` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37dd2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 253 | `0x37dd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x37dd2c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x37dd30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 256 | `0x37dd34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x37dd34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x37dd38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 259 | `0x37dd38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x37dd3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 261 | `0x37dd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x37dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x37dd40` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x37dd44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 265 | `0x37dd44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x37dd44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x37dd44` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x37dd44` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37dd44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000440, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x37dd48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x37dd48` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x37dd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x37dd4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x37dd4c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x37dd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x37dd50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x37dd50` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x37dd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x37dd54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x37dd54` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x37dd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000480, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x37dd58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x37dd58` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x37dd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x37dd5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 286 | `0x37dd60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 287 | `0x37dd60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x37dd64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 289 | `0x37dd64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x37dd68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 291 | `0x37dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 292 | `0x37dd6c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x37dd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x37dd70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 295 | `0x37dd70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 296 | `0x37dd70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x37dd70` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x37dd70` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x37dd70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x37dd74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x37dd74` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x37dd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37dd78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x37dd78` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x37dd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x37dd7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x37dd7c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x37dd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x37dd80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x37dd80` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x37dd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x37dd84` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x37dd84` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x37dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x37dd88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 316 | `0x37dd8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 317 | `0x37dd8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x37dd90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 319 | `0x37dd90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x37dd94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 321 | `0x37dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 322 | `0x37dd98` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x37dd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x37dd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dstMat | (register, 0x4000, 8) | ? | — | 609 | 763 | 154 |
| matA | (register, 0x4008, 8) | ? | — | 599 | 757 | 158 |
| matB | (register, 0x4010, 8) | ? | — | 602 | 761 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstMat | RwMatrix * | 1 |
| matA | RwMatrix * | 1 |
| matB | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 87

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37dbd4 | — |
| stmt_0 | StmtNode | load | 0x37dbd4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37dbd4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37dbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37dbd4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37dbd4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37dbd4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37dbd8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37dbd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37dbd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x37dbdc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000540, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37dbdc | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37dbdc | 11 |
| expr_23 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37dbe0 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37dbe0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37dbe0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37dbe4 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37dbe4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37dbe4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37dbe8 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37dbec | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37dbec | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37dbf0 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37dbf0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | store | 0x37dbf4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000550, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37dbf4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37dbf4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37dbf8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000558, 8) | — | — |
| stmt_54 | StmtNode | load | 0x37dbf8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37dbf8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37dbf8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37dbf8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37dbf8 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37dbfc | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37dbfc | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37dbfc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37dc00 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37dc00 | 36 |
| expr_73 | ExprNode | (unique, 0x10000080, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37dc00 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37dc04 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37dc04 | 39 |
| expr_79 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37dc04 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x37dc08 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37dc08 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37dc08 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37dc0c | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37dc10 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37dc10 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37dc14 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37dc14 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | store | 0x37dc18 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37dc18 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37dc18 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37dc1c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000590, 8) | — | — |
| stmt_106 | StmtNode | load | 0x37dc1c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37dc1c | 54 |
| expr_109 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37dc1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37dc1c | 56 |
| expr_113 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37dc1c | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x37dc20 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37dc20 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37dc20 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x37dc24 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37dc24 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37dc24 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x37dc28 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37dc28 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37dc28 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x37dc2c | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37dc2c | 68 |
| expr_137 | ExprNode | (unique, 0x10000108, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37dc2c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37dc30 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37dc34 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37dc34 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37dc38 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37dc38 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | store | 0x37dc3c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37dc3c | 76 |
| expr_153 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37dc3c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x37dc40 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_158 | StmtNode | load | 0x37dc40 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37dc40 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37dc40 | 81 |
| expr_163 | ExprNode | (unique, 0x10000130, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37dc40 | 82 |
| expr_165 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37dc40 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x37dc44 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37dc44 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37dc44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37dc48 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37dc48 | 88 |
| expr_177 | ExprNode | (unique, 0x10000158, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37dc48 | 89 |
| expr_179 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x37dc4c | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37dc4c | 91 |
| expr_183 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37dc4c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x37dc50 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37dc50 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37dc50 | 95 |
| expr_191 | ExprNode | (unique, 0x10000178, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37dc54 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37dc58 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37dc58 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37dc5c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37dc5c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | store | 0x37dc60 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37dc60 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37dc60 | 103 |
| expr_207 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x37dc64 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_210 | StmtNode | load | 0x37dc64 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37dc64 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37dc64 | 107 |
| expr_215 | ExprNode | (unique, 0x10000198, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37dc64 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37dc64 | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a0, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x37dc68 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37dc68 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37dc68 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x37dc6c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37dc6c | 114 |
| expr_229 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37dc6c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37dc70 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37dc70 | 117 |
| expr_235 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37dc70 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x37dc74 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37dc74 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37dc74 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37dc78 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37dc7c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37dc7c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37dc80 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37dc80 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | store | 0x37dc84 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37dc84 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37dc84 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x37dc88 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_262 | StmtNode | load | 0x37dc88 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37dc88 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37dc88 | 133 |
| expr_267 | ExprNode | (unique, 0x10000208, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37dc88 | 134 |
| expr_269 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37dc88 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x37dc8c | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37dc8c | 137 |
| expr_275 | ExprNode | (unique, 0x10000220, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37dc8c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x37dc90 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37dc90 | 140 |
| expr_281 | ExprNode | (unique, 0x10000230, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37dc90 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x37dc94 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37dc94 | 143 |
| expr_287 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37dc94 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x37dc98 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37dc98 | 146 |
| expr_293 | ExprNode | (unique, 0x10000250, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37dc98 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37dc9c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37dca0 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37dca0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37dca4 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37dca4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | store | 0x37dca8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37dca8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37dca8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x37dcac | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_314 | StmtNode | load | 0x37dcac | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37dcac | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37dcac | 159 |
| expr_319 | ExprNode | (unique, 0x10000278, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37dcac | 160 |
| expr_321 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37dcac | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x37dcb0 | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37dcb0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37dcb0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000298, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x37dcb4 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000648, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37dcb4 | 166 |
| expr_333 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37dcb4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000648, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x37dcb8 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37dcb8 | 169 |
| expr_339 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37dcb8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x37dcbc | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37dcbc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37dcbc | 173 |
| expr_347 | ExprNode | (unique, 0x100002c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37dcc0 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37dcc4 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37dcc4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37dcc8 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37dcc8 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | store | 0x37dccc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37dccc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37dccc | 181 |
| expr_363 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x37dcd0 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x37dcd0 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37dcd0 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37dcd0 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37dcd0 | 186 |
| expr_373 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37dcd0 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x37dcd4 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37dcd4 | 189 |
| expr_379 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37dcd4 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x37dcd8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37dcd8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000308, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37dcd8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x37dcdc | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37dcdc | 195 |
| expr_391 | ExprNode | (unique, 0x10000318, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37dcdc | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x37dce0 | 197 |
| expr_395 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x37dce0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000328, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37dce0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000328, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37dce4 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37dce8 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37dce8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37dcec | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37dcec | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | store | 0x37dcf0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37dcf0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37dcf0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | load | 0x37dcf4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_418 | StmtNode | load | 0x37dcf4 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37dcf4 | 210 |
| expr_421 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37dcf4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000350, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37dcf4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000358, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37dcf4 | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000358, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x37dcf8 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37dcf8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000368, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37dcf8 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x37dcfc | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37dcfc | 218 |
| expr_437 | ExprNode | (unique, 0x10000378, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37dcfc | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x37dd00 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37dd00 | 221 |
| expr_443 | ExprNode | (unique, 0x10000388, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x37dd00 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x37dd04 | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37dd04 | 224 |
| expr_449 | ExprNode | (unique, 0x10000398, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37dd04 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x37dd08 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37dd0c | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37dd0c | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37dd10 | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x37dd10 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | store | 0x37dd14 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37dd14 | 232 |
| expr_465 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37dd14 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | load | 0x37dd18 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c0, 8) | — | — |
| stmt_470 | StmtNode | load | 0x37dd18 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37dd18 | 236 |
| expr_473 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x37dd18 | 237 |
| expr_475 | ExprNode | (unique, 0x100003c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x37dd18 | 238 |
| expr_477 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x37dd18 | 239 |
| expr_479 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c8, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | load | 0x37dd1c | 240 |
| expr_481 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x37dd1c | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x37dd1c | 242 |
| expr_485 | ExprNode | (unique, 0x100003e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | load | 0x37dd20 | 243 |
| expr_487 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006c0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x37dd20 | 244 |
| expr_489 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x37dd20 | 245 |
| expr_491 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | load | 0x37dd24 | 246 |
| expr_493 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x37dd24 | 247 |
| expr_495 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x37dd24 | 248 |
| expr_497 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37dbd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 1 | 0x37dbd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37dbd4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37dbd4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37dbd4 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37dbd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x37dbd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 7 | 0x37dbd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 8 | 0x37dbd8 | (unique, 0x10000020, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37dbdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 10 | 0x37dbdc | (unique, 0x10000028, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37dbdc | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 12 | 0x37dbe0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x37dbe0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37dbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 15 | 0x37dbe4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 16 | 0x37dbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 17 | 0x37dbe4 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37dbe8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x37dbec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x37dbec | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x37dbf0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x37dbf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x37dbf4 | *((unique, 0x10000550, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000550, 8), (register, 0x5000, 4) | exact |
| 24 | 0x37dbf4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x37dbf4 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 26 | 0x37dbf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000558, 8) | exact |
| 27 | 0x37dbf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x37dbf8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37dbf8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37dbf8 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x37dbf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 32 | 0x37dbfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x37dbfc | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 34 | 0x37dbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 35 | 0x37dc00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x37dc00 | (unique, 0x10000080, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37dc00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 38 | 0x37dc04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x37dc04 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37dc04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 41 | 0x37dc08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x37dc08 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 43 | 0x37dc08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 44 | 0x37dc0c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x37dc10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x37dc10 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x37dc14 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x37dc14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x37dc18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x37dc18 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x37dc18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 52 | 0x37dc1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 53 | 0x37dc1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x37dc1c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x37dc1c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x37dc1c | (unique, 0x10000590, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x37dc1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 58 | 0x37dc20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x37dc20 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 60 | 0x37dc20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x37dc24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x37dc24 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x37dc24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 64 | 0x37dc28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x37dc28 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x37dc28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x37dc2c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x37dc2c | (unique, 0x10000108, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 69 | 0x37dc2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 70 | 0x37dc30 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x37dc34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x37dc34 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x37dc38 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x37dc38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x37dc3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x37dc3c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x37dc3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 78 | 0x37dc40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 79 | 0x37dc40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x37dc40 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 81 | 0x37dc40 | (unique, 0x10000130, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x37dc40 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 83 | 0x37dc40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 84 | 0x37dc44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 85 | 0x37dc44 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 86 | 0x37dc44 | (unique, 0x10000150, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37dc48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005d0, 8) | exact |
| 88 | 0x37dc48 | (unique, 0x10000158, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x37dc48 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 90 | 0x37dc4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x37dc4c | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 92 | 0x37dc4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 93 | 0x37dc50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 94 | 0x37dc50 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 95 | 0x37dc50 | (unique, 0x10000178, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x37dc54 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 97 | 0x37dc58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x37dc58 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x37dc5c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 100 | 0x37dc5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x37dc60 | *((unique, 0x10000188, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5000, 4) | exact |
| 102 | 0x37dc60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x37dc60 | (unique, 0x10000188, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x37dc64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 105 | 0x37dc64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x37dc64 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 107 | 0x37dc64 | (unique, 0x10000198, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 108 | 0x37dc64 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 109 | 0x37dc64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8) | inferred |
| 110 | 0x37dc68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x37dc68 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 112 | 0x37dc68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 113 | 0x37dc6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x37dc6c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 115 | 0x37dc6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0x4, 8) | inferred |
| 116 | 0x37dc70 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x37dc70 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 118 | 0x37dc70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 119 | 0x37dc74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x37dc74 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100001e0, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 121 | 0x37dc74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 122 | 0x37dc78 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x37dc7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x37dc7c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x37dc80 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 126 | 0x37dc80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x37dc84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 128 | 0x37dc84 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x37dc84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | inferred |
| 130 | 0x37dc88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 131 | 0x37dc88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x37dc88 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 133 | 0x37dc88 | (unique, 0x10000208, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x37dc88 | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 135 | 0x37dc88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 136 | 0x37dc8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x37dc8c | (unique, 0x10000220, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 138 | 0x37dc8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 139 | 0x37dc90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x37dc90 | (unique, 0x10000230, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 141 | 0x37dc90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 142 | 0x37dc94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x37dc94 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 144 | 0x37dc94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 145 | 0x37dc98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x37dc98 | (unique, 0x10000250, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000250, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 147 | 0x37dc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 148 | 0x37dc9c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x37dca0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x37dca0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x37dca4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x37dca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x37dca8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 154 | 0x37dca8 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 155 | 0x37dca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 156 | 0x37dcac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 157 | 0x37dcac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x37dcac | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 159 | 0x37dcac | (unique, 0x10000278, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 160 | 0x37dcac | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 161 | 0x37dcac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 162 | 0x37dcb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 163 | 0x37dcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 164 | 0x37dcb0 | (unique, 0x10000298, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x37dcb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 166 | 0x37dcb4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x37dcb4 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x37dcb8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x37dcb8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 170 | 0x37dcb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 171 | 0x37dcbc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 172 | 0x37dcbc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 173 | 0x37dcbc | (unique, 0x100002c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37dcc0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 175 | 0x37dcc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x37dcc4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x37dcc8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 178 | 0x37dcc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x37dccc | *((unique, 0x100002d0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5000, 4) | exact |
| 180 | 0x37dccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 181 | 0x37dccc | (unique, 0x100002d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x37dcd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 183 | 0x37dcd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x37dcd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 185 | 0x37dcd0 | (unique, 0x100002e0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 186 | 0x37dcd0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002e8, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 187 | 0x37dcd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 188 | 0x37dcd4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x37dcd4 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002f8, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 190 | 0x37dcd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 191 | 0x37dcd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x37dcd8 | (unique, 0x10000308, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 193 | 0x37dcd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x4, 8) | inferred |
| 194 | 0x37dcdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x37dcdc | (unique, 0x10000318, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 196 | 0x37dcdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 197 | 0x37dce0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x37dce0 | (unique, 0x10000328, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000328, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 199 | 0x37dce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8), (const, 0x4, 8) | inferred |
| 200 | 0x37dce4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 201 | 0x37dce8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x37dce8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x37dcec | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 204 | 0x37dcec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x37dcf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 206 | 0x37dcf0 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 207 | 0x37dcf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0x4, 8) | inferred |
| 208 | 0x37dcf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 209 | 0x37dcf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 210 | 0x37dcf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 211 | 0x37dcf4 | (unique, 0x10000350, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 212 | 0x37dcf4 | (unique, 0x10000358, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000358, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 213 | 0x37dcf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000358, 8), (const, 0x4, 8) | inferred |
| 214 | 0x37dcf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x37dcf8 | (unique, 0x10000368, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000368, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 216 | 0x37dcf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 217 | 0x37dcfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x37dcfc | (unique, 0x10000378, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 219 | 0x37dcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x8, 8) | inferred |
| 220 | 0x37dd00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x37dd00 | (unique, 0x10000388, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000388, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 222 | 0x37dd00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 223 | 0x37dd04 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x37dd04 | (unique, 0x10000398, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000398, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 225 | 0x37dd04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 226 | 0x37dd08 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 227 | 0x37dd0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x37dd0c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x37dd10 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 230 | 0x37dd10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x37dd14 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 232 | 0x37dd14 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 233 | 0x37dd14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 234 | 0x37dd18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 235 | 0x37dd18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 236 | 0x37dd18 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 237 | 0x37dd18 | (unique, 0x100003c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x37dd18 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003c8, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 239 | 0x37dd18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 240 | 0x37dd1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 241 | 0x37dd1c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 242 | 0x37dd1c | (unique, 0x100003e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x37dd20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006c0, 8) | exact |
| 244 | 0x37dd20 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 245 | 0x37dd20 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x37dd24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x37dd24 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003f0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 248 | 0x37dd24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 249 | 0x37dd28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000408, 8) | exact |
| 250 | 0x37dd28 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 251 | 0x37dd28 | (unique, 0x10000408, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x37dd2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 253 | 0x37dd2c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 254 | 0x37dd2c | (unique, 0x10000418, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x37dd30 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x37dd34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x37dd34 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x37dd38 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 259 | 0x37dd38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x37dd3c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x37dd40 | *((unique, 0x10000428, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (register, 0x5000, 4) | exact |
| 262 | 0x37dd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 263 | 0x37dd40 | (unique, 0x10000428, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x37dd44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 265 | 0x37dd44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x37dd44 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 267 | 0x37dd44 | (unique, 0x10000438, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x37dd44 | (unique, 0x10000440, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000440, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 269 | 0x37dd44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000440, 8), (const, 0x4, 8) | inferred |
| 270 | 0x37dd48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x37dd48 | (unique, 0x10000450, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000450, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 272 | 0x37dd48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000450, 8), (const, 0x4, 8) | inferred |
| 273 | 0x37dd4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x37dd4c | (unique, 0x10000460, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 275 | 0x37dd4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x4, 8) | inferred |
| 276 | 0x37dd50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x37dd50 | (unique, 0x10000470, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000470, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 278 | 0x37dd50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000470, 8), (const, 0x8, 8) | inferred |
| 279 | 0x37dd54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x37dd54 | (unique, 0x10000480, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000480, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 281 | 0x37dd54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000480, 8), (const, 0x4, 8) | inferred |
| 282 | 0x37dd58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x37dd58 | (unique, 0x10000490, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000490, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 284 | 0x37dd58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 285 | 0x37dd5c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 286 | 0x37dd60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x37dd60 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x37dd64 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 289 | 0x37dd64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x37dd68 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x37dd6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 292 | 0x37dd6c | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 293 | 0x37dd6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x4, 8) | inferred |
| 294 | 0x37dd70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 295 | 0x37dd70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 296 | 0x37dd70 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 297 | 0x37dd70 | (unique, 0x100004b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x37dd70 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100004c0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 299 | 0x37dd70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 300 | 0x37dd74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x37dd74 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004d0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 302 | 0x37dd74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (const, 0x8, 8) | inferred |
| 303 | 0x37dd78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x37dd78 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 305 | 0x37dd78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x8, 8) | inferred |
| 306 | 0x37dd7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x37dd7c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100004f0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 308 | 0x37dd7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x8, 8) | inferred |
| 309 | 0x37dd80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x37dd80 | (unique, 0x10000500, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000500, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 311 | 0x37dd80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000500, 8), (const, 0x8, 8) | inferred |
| 312 | 0x37dd84 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x37dd84 | (unique, 0x10000510, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000510, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 314 | 0x37dd84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 315 | 0x37dd88 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 316 | 0x37dd8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x37dd8c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x37dd90 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 319 | 0x37dd90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x37dd94 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x37dd98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 322 | 0x37dd98 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 323 | 0x37dd98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 324 | 0x37dd9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37dbd4\n0x37dd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37dbd4 | 0x37dd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37dbd4\n0x37dd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37dbd4 | 0x37dd9f | 115 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstMat | RwMatrix * |
| parameter | matA | RwMatrix * |
| parameter | matB | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8693f0` | — | — | INDIRECTION | No | Yes |
| `0x891918` | — | — | DATA | No | Yes |
| `0x37dbcc` | _rwMatrixSetMultFn | — | DATA | No | Yes |
| `0x37e018` | _rwMatrixOpen | — | DATA | No | Yes |
