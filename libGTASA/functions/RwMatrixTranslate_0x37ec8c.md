# Function: `RwMatrixTranslate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ec8c` |
| **Signature** | `RwMatrix * RwMatrixTranslate(RwMatrix * matrix, RwV3d * translation, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x37ec8c` .. `0x37eddf` |

## Function Metadata

**Comment:**

bamatrix.cpp:1541
DWARF DIE: 12f6f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ec8c
 * Signature: RwMatrix * RwMatrixTranslate(RwMatrix * matrix, RwV3d * translation, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwOpCombineType | RwOpCombineType
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* bamatrix.cpp:1541
   DWARF DIE: 12f6f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixTranslate(RwMatrix *matrix,RwV3d *translation,RwOpCombineType combineOp)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  RwError local_18;
  
  if (combineOp == rwCOMBINEPOSTCONCAT) {
    (matrix->pos).x = (matrix->pos).x + translation->x;
    (matrix->pos).y = (matrix->pos).y + translation->y;
    (matrix->pos).z = (matrix->pos).z + translation->z;
  }
  else if (combineOp == rwCOMBINEPRECONCAT) {
    fVar4 = (matrix->up).y;
    fVar3 = (matrix->right).y;
    fVar2 = (matrix->at).y;
    (matrix->pos).x =
         (matrix->pos).x +
         translation->y * (matrix->up).x + (matrix->right).x * translation->x +
         (matrix->at).x * translation->z;
    (matrix->pos).y =
         (matrix->pos).y + translation->y * fVar4 + fVar3 * translation->x + fVar2 * translation->z;
    (matrix->pos).z =
         (matrix->pos).z +
         translation->y * (matrix->up).z + (matrix->right).z * translation->x +
         (matrix->at).z * translation->z;
  }
  else if (combineOp == rwCOMBINEREPLACE) {
    uVar1 = matrix->flags;
    (matrix->up).y = 1.0;
    (matrix->up).z = 0.0;
    (matrix->at).z = 1.0;
    (matrix->right).x = 1.0;
    (matrix->right).y = 0.0;
    (matrix->at).x = 0.0;
    (matrix->at).y = 0.0;
    (matrix->up).x = 0.0;
    (matrix->pos).y = 0.0;
    (matrix->pos).z = 0.0;
    (matrix->pos).x = 0.0;
    (matrix->right).z = 0.0;
    matrix->flags = uVar1 | 0x20003;
    (matrix->pos).x = translation->x;
    (matrix->pos).y = translation->y;
    (matrix->pos).z = translation->z;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7ffffffd,"Invalid combination type");
    RwErrorSet(&local_18);
    matrix = (RwMatrix *)0x0;
  }
  matrix->flags = matrix->flags & 0xfffdffff;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ec8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x37ec90` | **CBRANCH** | `` | `(ram, 0x37ecf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37ec94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x37ec98` | **CBRANCH** | `` | `(ram, 0x37ed20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37ec9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x37ec9c` | **CBRANCH** | `` | `(ram, 0x37ed98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37eca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x37eca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37eca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 9 | `0x37eca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x37eca8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37eca8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37eca8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37eca8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37ecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 15 | `0x37ecac` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37ecac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37ecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x37ecb0` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37ecb0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37ecb0` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37ecb0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37ecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x37ecbc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 24 | `0x37ecc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x37ecc0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37ecc0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37ecc0` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37ecc0` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37ecc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x37ecc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x37ecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37ecc4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37ecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x37ecc8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37ecc8` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37ecc8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37ecc8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37ecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x37eccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x37eccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37eccc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37ecd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x37ecd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 44 | `0x37ecd0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37ecd0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37ecd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37ecd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 48 | `0x37ecd4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37ecd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x37ecd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37ecd8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37ecdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x37ecdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37ece0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x37ece0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37ece0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37ece4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x37ece4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37ece8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x37ece8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37ece8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37ecec` | **BRANCH** | `` | `(ram, 0x37edd0, 1)` | Unconditional jump to target address |
| 63 | `0x37ecf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 64 | `0x37ecf0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37ecf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 66 | `0x37ecf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x37ecf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37ecf4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37ecf4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37ecf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37ecf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 72 | `0x37ecfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x37ecfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37ecfc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x37ed00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x37ed00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37ed04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x37ed08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x37ed08` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37ed08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x37ed0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x37ed0c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37ed0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37ed10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x37ed10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37ed14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 87 | `0x37ed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x37ed18` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37ed18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37ed1c` | **BRANCH** | `` | `(ram, 0x37edd0, 1)` | Unconditional jump to target address |
| 91 | `0x37ed20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 92 | `0x37ed20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x37ed20` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37ed20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37ed24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 96 | `0x37ed24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x37ed24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37ed24` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37ed24` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x37ed24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37ed28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 102 | `0x37ed28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x37ed28` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37ed28` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37ed28` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37ed28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37ed2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x37ed2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37ed30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 110 | `0x37ed34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x37ed34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x37ed38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 113 | `0x37ed38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x37ed38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37ed38` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37ed38` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37ed38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37ed3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 119 | `0x37ed3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x37ed40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 121 | `0x37ed40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x37ed40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37ed40` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37ed40` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37ed40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x37ed44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 127 | `0x37ed48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x37ed48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37ed48` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37ed4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 131 | `0x37ed4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x37ed4c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37ed4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37ed50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x37ed50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37ed54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 137 | `0x37ed58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 138 | `0x37ed58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x37ed5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 140 | `0x37ed5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x37ed60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 142 | `0x37ed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x37ed64` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37ed64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37ed68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 146 | `0x37ed68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x37ed68` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x37ed68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x37ed6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x37ed6c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37ed6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37ed70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x37ed70` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37ed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37ed74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x37ed74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37ed78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x37ed78` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37ed78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37ed7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x37ed7c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37ed7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x37ed80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 164 | `0x37ed84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x37ed84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x37ed88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 167 | `0x37ed88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x37ed8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 169 | `0x37ed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x37ed90` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37ed90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37ed94` | **BRANCH** | `` | `(ram, 0x37edd0, 1)` | Unconditional jump to target address |
| 173 | `0x37edb0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x37edb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000022, 8)` | Direct function call |
| 175 | `0x37edb4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x37edb4` | **COPY** | `(unique, 0x10000022, 8)` | `(const, 0x813dd4, 8)` | Direct copy/assignment of a value |
| 177 | `0x37edbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x37edc0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x37edc0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x37edc0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x37edc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x37edd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x37edd0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x37edd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37edd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 186 | `0x37edd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 187 | `0x37edd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x37eddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 25 | 45 | 20 |
| fVar2 | (register, 0x5080, 4) | ? | — | 203 | 254 | 51 |
| matrix | (register, 0x4000, 8) | ? | — | 91 | 700 | 609 |
| matrix | (register, 0x4000, 8) | ? | — | 452 | 735 | 283 |
| matrix | (register, 0x4000, 8) | ? | — | 139 | 452 | 313 |
| translation | (register, 0x4008, 8) | ? | — | 636 | 691 | 55 |
| combineOp | (register, 0x4010, 4) | ? | — | 5 | 22 | 17 |
| local_18 | (register, 0x4000, 4) | ? | — | 121 | 609 | 488 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 609 | 609 | 0 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 178 | 252 | 74 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 166 | 247 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 3 |
| translation | RwV3d * | 1 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | 0x37edd0 | PTRSUB@0x37edd0, PTRSUB@0x37edd8, RETURN@0x37eddc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 76

## Decompiler AST

Nodes: 387 | Edges: 386

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ec8c | — |
| block_1 | BlockNode | B1 | 0x37ecf0 | — |
| block_2 | BlockNode | B2 | 0x37ec94 | — |
| block_3 | BlockNode | B3 | 0x37ed20 | — |
| block_4 | BlockNode | B4 | 0x37ec9c | — |
| block_5 | BlockNode | B5 | 0x37ed98 | — |
| block_6 | BlockNode | B6 | 0x37eca0 | — |
| block_7 | BlockNode | B7 | 0x37edd0 | — |
| stmt_0 | StmtNode | assignment | 0x37ec8c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x37ec90 | 1 |
| expr_3 | ExprNode | None (ram, 0x37ecf0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37ec94 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x37ec98 | 3 |
| expr_7 | ExprNode | None (ram, 0x37ed20, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37ec9c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37ec9c | 5 |
| expr_11 | ExprNode | None (ram, 0x37ed98, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x37eca0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37eca0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x37eca8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x37eca8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37eca8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37eca8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37eca8 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37eca8 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x37ecac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37ecac | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ecac | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x37ecb0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37ecb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ecb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37ecb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ecb0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37ecb0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37ecbc | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_48 | StmtNode | store | 0x37ecc0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ecc0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ecc0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37ecc0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ecc0 | 28 |
| expr_57 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100003a2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x37ecc0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x37ecc4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ecc4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37ecc4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x37ecc8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ecc8 | 34 |
| expr_69 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ecc8 | 35 |
| expr_71 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ecc8 | 36 |
| expr_73 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ecc8 | 37 |
| expr_75 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37ecc8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x37eccc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37eccc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37eccc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37ecd0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x37ecd0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37ecd0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37ecd0 | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37ecd0 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x37ecd4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37ecd4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x37ecd8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37ecd8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37ecd8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37ecdc | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37ecdc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x37ece0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37ece0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37ece0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x37ece4 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37ece4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37ece8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37ece8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37ece8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x37ecec | 62 |
| expr_125 | ExprNode | None (ram, 0x37edd0, 1) | — | — |
| stmt_126 | StmtNode | load | 0x37ecf0 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37ecf0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000102, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37ecf4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37ecf4 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37ecf4 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37ecf4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000112, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37ecf4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37ecf4 | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011a, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37ecf8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x37ecfc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37ecfc | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37ecfc | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x37ed00 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37ed00 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37ed04 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | store | 0x37ed08 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37ed08 | 79 |
| expr_159 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37ed08 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x37ed0c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37ed0c | 82 |
| expr_165 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37ed0c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x37ed10 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37ed10 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37ed14 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x37ed18 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37ed18 | 88 |
| expr_177 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37ed18 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x37ed1c | 90 |
| expr_181 | ExprNode | None (ram, 0x37edd0, 1) | — | — |
| stmt_182 | StmtNode | load | 0x37ed20 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_184 | StmtNode | load | 0x37ed20 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37ed20 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37ed20 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x37ed24 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_192 | StmtNode | load | 0x37ed24 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37ed24 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37ed24 | 98 |
| expr_197 | ExprNode | (unique, 0x10000192, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37ed24 | 99 |
| expr_199 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37ed24 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x37ed28 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37ed28 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37ed28 | 103 |
| expr_207 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37ed28 | 104 |
| expr_209 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37ed28 | 105 |
| expr_211 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37ed28 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b2, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x37ed2c | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37ed2c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37ed30 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37ed34 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37ed34 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | load | 0x37ed38 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_226 | StmtNode | load | 0x37ed38 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37ed38 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37ed38 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37ed38 | 116 |
| expr_233 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37ed38 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37ed3c | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37ed3c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | load | 0x37ed40 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_242 | StmtNode | load | 0x37ed40 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37ed40 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37ed40 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37ed40 | 124 |
| expr_249 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37ed40 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37ed44 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | store | 0x37ed48 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37ed48 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37ed48 | 129 |
| expr_259 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x37ed4c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_262 | StmtNode | load | 0x37ed4c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37ed4c | 132 |
| expr_265 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37ed4c | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x37ed50 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37ed50 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37ed54 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37ed58 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37ed58 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37ed5c | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x37ed5c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37ed60 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x37ed64 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37ed64 | 143 |
| expr_287 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37ed64 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x37ed68 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_292 | StmtNode | load | 0x37ed68 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37ed68 | 147 |
| expr_295 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37ed68 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x37ed6c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37ed6c | 150 |
| expr_301 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37ed6c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x37ed70 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37ed70 | 153 |
| expr_307 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37ed70 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x37ed74 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37ed74 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x37ed78 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37ed78 | 158 |
| expr_317 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37ed78 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x37ed7c | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37ed7c | 161 |
| expr_323 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37ed7c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37ed80 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37ed84 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37ed84 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37ed88 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37ed88 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37ed8c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | store | 0x37ed90 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x37ed90 | 170 |
| expr_341 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37ed90 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x37ed94 | 172 |
| expr_345 | ExprNode | None (ram, 0x37edd0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x37edb0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x37edb4 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x37edb4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x79, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37edb4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000022, 8) (const, 0x813dd4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37edbc | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x37edc0 | 178 |
| expr_357 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37edc0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x84, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37edc0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x84, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37edc8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x37edd0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37edd0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x37edd0 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37edd4 | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffdffff, 4) | — | — |
| stmt_372 | StmtNode | store | 0x37edd8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37edd8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_376 | StmtNode | return | 0x37eddc | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ec8c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x37ec90 | if ((register, 0x108, 1)) goto (ram, 0x37ecf0, 1) |  | (ram, 0x37ecf0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x37ec94 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x37ec98 | if ((register, 0x108, 1)) goto (ram, 0x37ed20, 1) |  | (ram, 0x37ed20, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37ec9c | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37ec9c | if ((unique, 0x31300, 1)) goto (ram, 0x37ed98, 1) |  | (ram, 0x37ed98, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x37eca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x37eca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x37eca8 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 9 | 0x37eca8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 10 | 0x37eca8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x37eca8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x37eca8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 13 | 0x37eca8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 14 | 0x37ecac | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 15 | 0x37ecac | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x37ecac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 17 | 0x37ecb0 | *((unique, 0x1000037a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x37ecb0 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x37ecb0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37ecb0 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37ecb0 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 22 | 0x37ecb0 | *((unique, 0x1000038a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 4) | exact |
| 23 | 0x37ecbc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 24 | 0x37ecc0 | *((unique, 0x1000039a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4) | exact |
| 25 | 0x37ecc0 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x37ecc0 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 27 | 0x37ecc0 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x37ecc0 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x4, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100003a2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x37ecc0 | *((unique, 0x100003aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 4) | exact |
| 30 | 0x37ecc4 | *((unique, 0x1000007a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | exact |
| 31 | 0x37ecc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x37ecc4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x37ecc8 | *((unique, 0x100003ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 4) | exact |
| 34 | 0x37ecc8 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x37ecc8 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x37ecc8 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x37ecc8 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x8, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x37ecc8 | *((unique, 0x100003ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 4) | exact |
| 39 | 0x37eccc | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 40 | 0x37eccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x37eccc | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37ecd0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 43 | 0x37ecd0 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 44 | 0x37ecd0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x37ecd0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 46 | 0x37ecd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x37ecd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 48 | 0x37ecd4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x37ecd8 | *((unique, 0x100000ca, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x37ecd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x37ecd8 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37ecdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x37ecdc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 54 | 0x37ece0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x37ece0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x37ece0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 57 | 0x37ece4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x37ece4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 59 | 0x37ece8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x37ece8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x37ece8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 62 | 0x37ecec | branch((ram, 0x37edd0, 1)) |  | (ram, 0x37edd0, 1) | inferred |
| 63 | 0x37ecf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 64 | 0x37ecf0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37ecf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 66 | 0x37ecf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x37ecf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 68 | 0x37ecf4 | (unique, 0x10000112, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x37ecf4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x37ecf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011a, 8), (const, 0x4, 8) | inferred |
| 71 | 0x37ecf8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x37ecfc | *((unique, 0x10000132, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4) | exact |
| 73 | 0x37ecfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 74 | 0x37ecfc | (unique, 0x10000132, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x37ed00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x37ed00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 77 | 0x37ed04 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x37ed08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x37ed08 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 80 | 0x37ed08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 81 | 0x37ed0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x37ed0c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x37ed0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 84 | 0x37ed10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x37ed10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 86 | 0x37ed14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x37ed18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x37ed18 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x37ed18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 90 | 0x37ed1c | branch((ram, 0x37edd0, 1)) |  | (ram, 0x37edd0, 1) | inferred |
| 91 | 0x37ed20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 92 | 0x37ed20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x37ed20 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x37ed20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 95 | 0x37ed24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 96 | 0x37ed24 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x37ed24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 98 | 0x37ed24 | (unique, 0x10000192, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x37ed24 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x37ed24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 101 | 0x37ed28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 102 | 0x37ed28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x37ed28 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x37ed28 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x37ed28 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 106 | 0x37ed28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b2, 8), (const, 0x4, 8) | inferred |
| 107 | 0x37ed2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x37ed2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 109 | 0x37ed30 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x37ed34 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x37ed34 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x37ed38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 113 | 0x37ed38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x37ed38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 115 | 0x37ed38 | (unique, 0x100001d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x37ed38 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x37ed38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 118 | 0x37ed3c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x37ed3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x37ed40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 121 | 0x37ed40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x37ed40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 123 | 0x37ed40 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x37ed40 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x37ed40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | inferred |
| 126 | 0x37ed44 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x37ed48 | *((unique, 0x10000212, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (register, 0x5000, 4) | exact |
| 128 | 0x37ed48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x37ed48 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x37ed4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 131 | 0x37ed4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x37ed4c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x37ed4c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 134 | 0x37ed50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x37ed50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 136 | 0x37ed54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x37ed58 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x37ed58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x37ed5c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x37ed5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x37ed60 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x37ed64 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 143 | 0x37ed64 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 144 | 0x37ed64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 145 | 0x37ed68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 146 | 0x37ed68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x37ed68 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x37ed68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 149 | 0x37ed6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x37ed6c | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 151 | 0x37ed6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 152 | 0x37ed70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x37ed70 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x37ed70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 155 | 0x37ed74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x37ed74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 157 | 0x37ed78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x37ed78 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x37ed78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 160 | 0x37ed7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x37ed7c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 162 | 0x37ed7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 163 | 0x37ed80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 164 | 0x37ed84 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x37ed84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x37ed88 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 167 | 0x37ed88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x37ed8c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x37ed90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 170 | 0x37ed90 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 171 | 0x37ed90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 172 | 0x37ed94 | branch((ram, 0x37edd0, 1)) |  | (ram, 0x37edd0, 1) | inferred |
| 173 | 0x37edb0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x37edb4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x10000022, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000022, 8) | inferred |
| 175 | 0x37edb4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x79, 4) | inferred |
| 176 | 0x37edb4 | (unique, 0x10000022, 8) = copy((const, 0x813dd4, 8)) | (unique, 0x10000022, 8) | (const, 0x813dd4, 8) | inferred |
| 177 | 0x37edbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 178 | 0x37edc0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x37edc0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x84, 4) | inferred |
| 180 | 0x37edc0 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x84, 4) | inferred |
| 181 | 0x37edc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x37edd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x37edd0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 184 | 0x37edd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 185 | 0x37edd4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffdffff, 4) | inferred |
| 186 | 0x37edd8 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 187 | 0x37edd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 188 | 0x37eddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37ec8c\n0x37ec90"]
    BB1["Block 1\n0x37ecf0\n0x37ed1c"]
    BB2["Block 2\n0x37ec94\n0x37ec98"]
    BB3["Block 3\n0x37ed20\n0x37ed94"]
    BB4["Block 4\n0x37ec9c\n0x37ec9c"]
    BB5["Block 5\n0x37ed98\n0x37edcc"]
    BB6["Block 6\n0x37eca0\n0x37ecec"]
    BB7["Block 7\n0x37edd0\n0x37eddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ec8c | 0x37ec90 | 0 | 2 |
| 1 | 0x37ecf0 | 0x37ed1c | 1 | 1 |
| 2 | 0x37ec94 | 0x37ec98 | 1 | 2 |
| 3 | 0x37ed20 | 0x37ed94 | 1 | 1 |
| 4 | 0x37ec9c | 0x37ec9c | 1 | 2 |
| 5 | 0x37ed98 | 0x37edcc | 1 | 1 |
| 6 | 0x37eca0 | 0x37ecec | 1 | 1 |
| 7 | 0x37edd0 | 0x37eddc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37ec8c\n0x37ec93"]
    BB1["Block 1\n0x37ec94\n0x37ec9b"]
    BB2["Block 2\n0x37ec9c\n0x37ec9f"]
    BB3["Block 3\n0x37eca0\n0x37ecef"]
    BB4["Block 4\n0x37ecf0\n0x37ed1f"]
    BB5["Block 5\n0x37ed20\n0x37ed97"]
    BB6["Block 6\n0x37ed98\n0x37edcf"]
    BB7["Block 7\n0x37edd0\n0x37eddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ec8c | 0x37ec93 | 2 |
| 1 | 0x37ec94 | 0x37ec9b | 2 |
| 2 | 0x37ec9c | 0x37ec9f | 1 |
| 3 | 0x37eca0 | 0x37ecef | 20 |
| 4 | 0x37ecf0 | 0x37ed1f | 12 |
| 5 | 0x37ed20 | 0x37ed97 | 30 |
| 6 | 0x37ed98 | 0x37edcf | 14 |
| 7 | 0x37edd0 | 0x37eddf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | translation | RwV3d * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| global_write | addr: (unique, 0x100003aa, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixTranslate["RwMatrixTranslate"]
    RwMatrixTranslate_caller["RwMatrixTranslate"]
    RwMatrixTranslate_caller --> RwMatrixTranslate
    _rwerror_callee["_rwerror"]
    RwMatrixTranslate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixTranslate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixTranslate` | `—` | `0x3202d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x37edb4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37edc0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941218` | — | — | DATA | No | Yes |
| `0x3202dc` | RwMatrixTranslate | — | COMPUTED_CALL | Yes | Yes |
| `0x869490` | — | — | INDIRECTION | No | Yes |
| `0x891b60` | — | — | DATA | No | Yes |
