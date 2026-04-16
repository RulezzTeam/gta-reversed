# Function: `RwMatrixScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ea9c` |
| **Signature** | `RwMatrix * RwMatrixScale(RwMatrix * matrix, RwV3d * scale, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x37ea9c` .. `0x37ec8b` |

## Function Metadata

**Comment:**

bamatrix.cpp:1457
DWARF DIE: 12f685
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ea9c
 * Signature: RwMatrix * RwMatrixScale(RwMatrix * matrix, RwV3d * scale, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1457
   DWARF DIE: 12f685
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixScale(RwMatrix *matrix,RwV3d *scale,RwOpCombineType combineOp)

{
  uint uVar1;
  RwError local_18;
  
  if (combineOp == rwCOMBINEPOSTCONCAT) {
    (matrix->right).x = (matrix->right).x * scale->x;
    (matrix->right).y = (matrix->right).y * scale->y;
    (matrix->right).z = (matrix->right).z * scale->z;
    (matrix->up).x = (matrix->up).x * scale->x;
    (matrix->up).y = (matrix->up).y * scale->y;
    (matrix->up).z = (matrix->up).z * scale->z;
    (matrix->at).x = (matrix->at).x * scale->x;
    (matrix->at).y = (matrix->at).y * scale->y;
    (matrix->at).z = (matrix->at).z * scale->z;
    (matrix->pos).x = (matrix->pos).x * scale->x;
    (matrix->pos).y = (matrix->pos).y * scale->y;
    (matrix->pos).z = (matrix->pos).z * scale->z;
  }
  else if (combineOp == rwCOMBINEPRECONCAT) {
    (matrix->right).x = (matrix->right).x * scale->x;
    (matrix->right).y = (matrix->right).y * scale->x;
    (matrix->right).z = (matrix->right).z * scale->x;
    (matrix->up).x = (matrix->up).x * scale->y;
    (matrix->up).y = (matrix->up).y * scale->y;
    (matrix->up).z = (matrix->up).z * scale->y;
    (matrix->at).x = (matrix->at).x * scale->z;
    (matrix->at).y = (matrix->at).y * scale->z;
    (matrix->at).z = (matrix->at).z * scale->z;
  }
  else if (combineOp == rwCOMBINEREPLACE) {
    uVar1 = matrix->flags;
    (matrix->at).z = 1.0;
    (matrix->up).y = 1.0;
    (matrix->up).z = 0.0;
    (matrix->right).x = 1.0;
    (matrix->right).y = 0.0;
    (matrix->right).z = 0.0;
    (matrix->at).x = 0.0;
    (matrix->at).y = 0.0;
    (matrix->pos).y = 0.0;
    (matrix->pos).z = 0.0;
    (matrix->pos).x = 0.0;
    matrix->flags = uVar1 | 0x20003;
    (matrix->up).x = 0.0;
    (matrix->right).x = scale->x;
    (matrix->up).y = scale->y;
    (matrix->at).z = scale->z;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7ffffffd,"Invalid combination type");
    RwErrorSet(&local_18);
    matrix = (RwMatrix *)0x0;
  }
  matrix->flags = matrix->flags & 0xfffdfffc;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ea9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x37eaa0` | **CBRANCH** | `` | `(ram, 0x37eb00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37eaa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x37eaa8` | **CBRANCH** | `` | `(ram, 0x37ebb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37eaac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x37eaac` | **CBRANCH** | `` | `(ram, 0x37ec3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37eab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x37eab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37eab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 9 | `0x37eab8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37eab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37eabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 12 | `0x37eabc` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37eabc` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37eabc` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37eabc` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37eabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x37eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x37eac0` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37eac0` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37eac0` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37eac0` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x37eacc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 24 | `0x37ead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x37ead0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37ead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x37ead4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37ead4` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37ead4` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37ead4` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x37ead8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x37ead8` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37ead8` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37ead8` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37ead8` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37ead8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x37eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x37eadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37eadc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37eae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 43 | `0x37eae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x37eae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37eae0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37eae0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37eae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 48 | `0x37eae4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37eae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x37eae8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37eae8` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37eaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x37eaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37eaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x37eaf0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37eaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37eaf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x37eaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37eaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x37eaf8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37eaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37eafc` | **BRANCH** | `` | `(ram, 0x37ec74, 1)` | Unconditional jump to target address |
| 63 | `0x37eb00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 64 | `0x37eb00` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37eb04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 66 | `0x37eb04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x37eb04` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37eb04` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37eb04` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37eb04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37eb08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x37eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000472, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x37eb0c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37eb0c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x37eb10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x37eb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37eb14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x37eb14` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x37eb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37eb18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x37eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x37eb1c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37eb1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37eb20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x37eb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37eb24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x37eb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x37eb28` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37eb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37eb2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 91 | `0x37eb2c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x37eb30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 93 | `0x37eb30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x37eb30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37eb30` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37eb30` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37eb30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37eb34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x37eb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x37eb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37eb38` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37eb3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x37eb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37eb40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x37eb40` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37eb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37eb44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x37eb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x37eb48` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37eb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x37eb4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x37eb4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37eb50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x37eb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 115 | `0x37eb54` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37eb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37eb58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 118 | `0x37eb58` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37eb5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 120 | `0x37eb5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x37eb5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37eb5c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37eb5c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37eb5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37eb60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x37eb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x37eb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x37eb64` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37eb68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x37eb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x37eb6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x37eb6c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37eb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37eb70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x37eb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x37eb74` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37eb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37eb78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x37eb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37eb7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x37eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 142 | `0x37eb80` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x37eb80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37eb84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 145 | `0x37eb84` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x37eb88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 147 | `0x37eb88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x37eb88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x37eb88` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x37eb88` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37eb88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37eb8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x37eb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4)` | Store value to memory address |
| 154 | `0x37eb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37eb90` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37eb94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x37eb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37eb98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x37eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x37eb9c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37eb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37eba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x37eba0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37eba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x37eba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x37eba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x37eba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 168 | `0x37ebac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x37ebac` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37ebac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37ebb0` | **BRANCH** | `` | `(ram, 0x37ec74, 1)` | Unconditional jump to target address |
| 172 | `0x37ebb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 173 | `0x37ebb4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x37ebb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 175 | `0x37ebb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x37ebb8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x37ebb8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x37ebb8` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x37ebb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x37ebbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 181 | `0x37ebc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000502, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x37ebc0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37ebc0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x37ebc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 185 | `0x37ebc4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37ebc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x37ebc8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x37ebc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37ebcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 190 | `0x37ebd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 191 | `0x37ebd0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x37ebd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x37ebd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 194 | `0x37ebd4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37ebd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 196 | `0x37ebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 197 | `0x37ebdc` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x37ebdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x37ebe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x37ebe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37ebe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 202 | `0x37ebe4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x37ebe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x37ebe4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x37ebe4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x37ebe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x37ebe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x37ebec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x37ebec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x37ebec` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x37ebf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x37ebf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x37ebf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x37ebf4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37ebf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x37ebf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 217 | `0x37ebfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 218 | `0x37ebfc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37ebfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37ec00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x37ec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x37ec04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 223 | `0x37ec08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 224 | `0x37ec08` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37ec08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x37ec0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x37ec0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x37ec10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 229 | `0x37ec10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x37ec10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x37ec10` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x37ec10` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x37ec10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x37ec14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 235 | `0x37ec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x37ec18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x37ec18` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x37ec1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x37ec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x37ec20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x37ec24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 242 | `0x37ec24` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x37ec24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37ec28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x37ec28` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x37ec28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37ec2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x37ec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37ec30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 250 | `0x37ec34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 251 | `0x37ec34` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37ec34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37ec38` | **BRANCH** | `` | `(ram, 0x37ec74, 1)` | Unconditional jump to target address |
| 254 | `0x37ec54` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x37ec58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000022, 8)` | Direct function call |
| 256 | `0x37ec58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x37ec58` | **COPY** | `(unique, 0x10000022, 8)` | `(const, 0x813dd4, 8)` | Direct copy/assignment of a value |
| 258 | `0x37ec60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x37ec64` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 260 | `0x37ec64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x37ec64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x37ec6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x37ec74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x37ec74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x37ec74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x37ec80` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xfffdfffc, 4)` | Bitwise AND |
| 267 | `0x37ec84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 268 | `0x37ec84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37ec88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| scale | (register, 0x4008, 8) | ? | — | 743 | 849 | 106 |
| combineOp | (register, 0x4010, 4) | ? | — | 5 | 22 | 17 |
| local_18 | (register, 0x4000, 4) | ? | — | 121 | 718 | 597 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 718 | 718 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 25 | 41 | 16 |
| matrix | (register, 0x4000, 8) | ? | — | 91 | 854 | 763 |
| matrix | (register, 0x4000, 8) | ? | — | 619 | 911 | 292 |
| matrix | (register, 0x4000, 8) | ? | — | 139 | 619 | 480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scale | RwV3d * | 1 |
| combineOp | RwOpCombineType | 1 |
| matrix | RwMatrix * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | 0x37ec74 | PTRSUB@0x37ec74, PTRSUB@0x37ec84, RETURN@0x37ec88 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 100

## Decompiler AST

Nodes: 549 | Edges: 548

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ea9c | — |
| block_1 | BlockNode | B1 | 0x37eb00 | — |
| block_2 | BlockNode | B2 | 0x37eaa4 | — |
| block_3 | BlockNode | B3 | 0x37ebb4 | — |
| block_4 | BlockNode | B4 | 0x37eaac | — |
| block_5 | BlockNode | B5 | 0x37ec3c | — |
| block_6 | BlockNode | B6 | 0x37eab0 | — |
| block_7 | BlockNode | B7 | 0x37ec74 | — |
| stmt_0 | StmtNode | assignment | 0x37ea9c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x37eaa0 | 1 |
| expr_3 | ExprNode | None (ram, 0x37eb00, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37eaa4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x37eaa8 | 3 |
| expr_7 | ExprNode | None (ram, 0x37ebb4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37eaac | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37eaac | 5 |
| expr_11 | ExprNode | None (ram, 0x37ec3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x37eab0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37eab0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x37eab8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37eab8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37eab8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x37eabc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37eabc | 12 |
| expr_25 | ExprNode | (unique, 0x10000562, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37eabc | 13 |
| expr_27 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37eabc | 14 |
| expr_29 | ExprNode | (unique, 0x10000572, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37eabc | 15 |
| expr_31 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000572, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x37eabc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x37eac0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37eac0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000582, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37eac0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000582, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37eac0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000592, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37eac0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000592, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37eac0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37eacc | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_48 | StmtNode | store | 0x37ead0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ead0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ead0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x37ead4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ead4 | 28 |
| expr_57 | ExprNode | (unique, 0x100005a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ead4 | 29 |
| expr_59 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ead4 | 30 |
| expr_61 | ExprNode | (unique, 0x100005b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ead4 | 31 |
| expr_63 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005b2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x37ead4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x37ead8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ead8 | 34 |
| expr_69 | ExprNode | (unique, 0x100005c2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ead8 | 35 |
| expr_71 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005c2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ead8 | 36 |
| expr_73 | ExprNode | (unique, 0x100005d2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ead8 | 37 |
| expr_75 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100005d2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37ead8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x37eadc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37eadc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37eadc | 41 |
| expr_83 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37eae0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_86 | StmtNode | store | 0x37eae0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37eae0 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37eae0 | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37eae0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x37eae4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37eae4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x37eae8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37eae8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37eae8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37eaec | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37eaec | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x37eaf0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37eaf0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37eaf0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x37eaf4 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37eaf4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37eaf8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37eaf8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37eaf8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x37eafc | 62 |
| expr_125 | ExprNode | None (ram, 0x37ec74, 1) | — | — |
| stmt_126 | StmtNode | load | 0x37eb00 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37eb00 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37eb04 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37eb04 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37eb04 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37eb04 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37eb04 | 69 |
| expr_139 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37eb04 | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37eb08 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x37eb0c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000472, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37eb0c | 73 |
| expr_147 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37eb0c | 74 |
| expr_149 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x37eb10 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37eb10 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x37eb14 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37eb14 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37eb14 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37eb18 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | store | 0x37eb1c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37eb1c | 82 |
| expr_165 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37eb1c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x37eb20 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37eb20 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37eb24 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x37eb28 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37eb28 | 88 |
| expr_177 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37eb28 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x37eb2c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37eb2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x37eb30 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_186 | StmtNode | load | 0x37eb30 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37eb30 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37eb30 | 95 |
| expr_191 | ExprNode | (unique, 0x10000162, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37eb30 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37eb30 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37eb34 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | store | 0x37eb38 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37eb38 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37eb38 | 101 |
| expr_203 | ExprNode | (unique, 0x10000182, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37eb3c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37eb3c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x37eb40 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37eb40 | 105 |
| expr_211 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37eb40 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37eb44 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x37eb48 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37eb48 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37eb48 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x37eb4c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37eb4c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37eb50 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | store | 0x37eb54 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37eb54 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37eb54 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37eb58 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37eb58 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x37eb5c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_240 | StmtNode | load | 0x37eb5c | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37eb5c | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37eb5c | 122 |
| expr_245 | ExprNode | (unique, 0x100001da, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37eb5c | 123 |
| expr_247 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37eb5c | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e2, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37eb60 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | store | 0x37eb64 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37eb64 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37eb64 | 128 |
| expr_257 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x37eb68 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37eb68 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x37eb6c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37eb6c | 132 |
| expr_265 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37eb6c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37eb70 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x37eb74 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37eb74 | 136 |
| expr_273 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37eb74 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x37eb78 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37eb78 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37eb7c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x37eb80 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37eb80 | 142 |
| expr_285 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37eb80 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x37eb84 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37eb84 | 145 |
| expr_291 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x37eb88 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_294 | StmtNode | load | 0x37eb88 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37eb88 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37eb88 | 149 |
| expr_299 | ExprNode | (unique, 0x10000252, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37eb88 | 150 |
| expr_301 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37eb88 | 151 |
| expr_303 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37eb8c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | store | 0x37eb90 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37eb90 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37eb90 | 155 |
| expr_311 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x37eb94 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37eb94 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37eb98 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | store | 0x37eb9c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37eb9c | 160 |
| expr_321 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37eb9c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x37eba0 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37eba0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37eba0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x37eba4 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37eba4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37eba8 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | store | 0x37ebac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x37ebac | 169 |
| expr_339 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37ebac | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x37ebb0 | 171 |
| expr_343 | ExprNode | None (ram, 0x37ec74, 1) | — | — |
| stmt_344 | StmtNode | load | 0x37ebb4 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37ebb4 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x37ebb8 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_350 | StmtNode | load | 0x37ebb8 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37ebb8 | 176 |
| expr_353 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37ebb8 | 177 |
| expr_355 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37ebb8 | 178 |
| expr_357 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37ebb8 | 179 |
| expr_359 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37ebbc | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | store | 0x37ebc0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000502, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37ebc0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37ebc0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | load | 0x37ebc4 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37ebc4 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x37ebc8 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37ebc8 | 187 |
| expr_375 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37ebc8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37ebcc | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x37ebd0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x37ebd0 | 191 |
| expr_383 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37ebd0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | load | 0x37ebd4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37ebd4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37ebd8 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | store | 0x37ebdc | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37ebdc | 197 |
| expr_395 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x37ebdc | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x37ebe0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37ebe0 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | load | 0x37ebe4 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_404 | StmtNode | load | 0x37ebe4 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37ebe4 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37ebe4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000332, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37ebe4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37ebe4 | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000033a, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37ebe8 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | store | 0x37ebec | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x37ebec | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37ebec | 210 |
| expr_421 | ExprNode | (unique, 0x10000352, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x37ebf0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37ebf0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x37ebf4 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37ebf4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37ebf4 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37ebf8 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | store | 0x37ebfc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37ebfc | 218 |
| expr_437 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37ebfc | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x37ec00 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37ec00 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x37ec04 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | store | 0x37ec08 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37ec08 | 224 |
| expr_449 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37ec08 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x37ec0c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37ec0c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x37ec10 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003aa, 8) | — | — |
| stmt_458 | StmtNode | load | 0x37ec10 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37ec10 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37ec10 | 231 |
| expr_463 | ExprNode | (unique, 0x100003aa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37ec10 | 232 |
| expr_465 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37ec10 | 233 |
| expr_467 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x37ec14 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | store | 0x37ec18 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37ec18 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x37ec18 | 237 |
| expr_475 | ExprNode | (unique, 0x100003ca, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | load | 0x37ec1c | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x37ec1c | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x37ec20 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | store | 0x37ec24 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x37ec24 | 242 |
| expr_485 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x37ec24 | 243 |
| expr_487 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003da, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | load | 0x37ec28 | 244 |
| expr_489 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x37ec28 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ea9c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x37eaa0 | if ((register, 0x108, 1)) goto (ram, 0x37eb00, 1) |  | (ram, 0x37eb00, 1), (register, 0x108, 1) | inferred |
| 2 | 0x37eaa4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x37eaa8 | if ((register, 0x108, 1)) goto (ram, 0x37ebb4, 1) |  | (ram, 0x37ebb4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37eaac | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37eaac | if ((unique, 0x31300, 1)) goto (ram, 0x37ec3c, 1) |  | (ram, 0x37ec3c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x37eab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x37eab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x37eab8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 9 | 0x37eab8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x37eab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 11 | 0x37eabc | *((unique, 0x1000056a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x3f800000, 4) | exact |
| 12 | 0x37eabc | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x37eabc | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x4, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x4, 8) | inferred |
| 14 | 0x37eabc | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x37eabc | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x8, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x8, 8) | inferred |
| 16 | 0x37eabc | *((unique, 0x1000057a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 4) | exact |
| 17 | 0x37eac0 | *((unique, 0x1000058a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x37eac0 | (unique, 0x10000582, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x37eac0 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000582, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37eac0 | (unique, 0x10000592, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37eac0 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x4, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000592, 8), (const, 0x4, 8) | inferred |
| 22 | 0x37eac0 | *((unique, 0x1000059a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 4) | exact |
| 23 | 0x37eacc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 24 | 0x37ead0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x37ead0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x37ead0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x37ead4 | *((unique, 0x100005aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x0, 4) | exact |
| 28 | 0x37ead4 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x37ead4 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37ead4 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x37ead4 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x4, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100005b2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x37ead4 | *((unique, 0x100005ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 4) | exact |
| 33 | 0x37ead8 | *((unique, 0x100005ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 4) | exact |
| 34 | 0x37ead8 | (unique, 0x100005c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100005c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x37ead8 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x4, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005c2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x37ead8 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x37ead8 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x8, 8)) | (unique, 0x100005da, 8) | (unique, 0x100005d2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x37ead8 | *((unique, 0x100005da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 4) | exact |
| 39 | 0x37eadc | *((unique, 0x1000008a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | exact |
| 40 | 0x37eadc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x37eadc | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37eae0 | *((unique, 0xef00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x5a100, 4) | exact |
| 43 | 0x37eae0 | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 44 | 0x37eae0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 45 | 0x37eae0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x37eae0 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x37eae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 48 | 0x37eae4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x37eae8 | *((unique, 0x1000044a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x37eae8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x37eae8 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37eaec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x37eaec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 54 | 0x37eaf0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x37eaf0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x37eaf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x37eaf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x37eaf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 59 | 0x37eaf8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x37eaf8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x37eaf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 62 | 0x37eafc | branch((ram, 0x37ec74, 1)) |  | (ram, 0x37ec74, 1) | inferred |
| 63 | 0x37eb00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 64 | 0x37eb00 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37eb04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 66 | 0x37eb04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x37eb04 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x37eb04 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x37eb04 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 70 | 0x37eb04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 71 | 0x37eb08 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x37eb0c | *((unique, 0x10000472, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000472, 8), (register, 0x5000, 4) | exact |
| 73 | 0x37eb0c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x37eb0c | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x37eb10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x37eb10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 77 | 0x37eb14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x37eb14 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x37eb14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 80 | 0x37eb18 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x37eb1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 82 | 0x37eb1c | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x37eb1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 84 | 0x37eb20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x37eb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 86 | 0x37eb24 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x37eb28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x37eb28 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x37eb28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 90 | 0x37eb2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 91 | 0x37eb2c | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x37eb30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 93 | 0x37eb30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x37eb30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x37eb30 | (unique, 0x10000162, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x37eb30 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x37eb30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37eb34 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x37eb38 | *((unique, 0x10000182, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x5000, 4) | exact |
| 100 | 0x37eb38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 101 | 0x37eb38 | (unique, 0x10000182, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x37eb3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x37eb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 104 | 0x37eb40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x37eb40 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x37eb40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 107 | 0x37eb44 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x37eb48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 109 | 0x37eb48 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x37eb48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x37eb4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x37eb4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 113 | 0x37eb50 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x37eb54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 115 | 0x37eb54 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 116 | 0x37eb54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 117 | 0x37eb58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 118 | 0x37eb58 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x37eb5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 120 | 0x37eb5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x37eb5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x37eb5c | (unique, 0x100001da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x37eb5c | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x37eb5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e2, 8), (const, 0x4, 8) | inferred |
| 125 | 0x37eb60 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x37eb64 | *((unique, 0x100001fa, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 4) | exact |
| 127 | 0x37eb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x37eb64 | (unique, 0x100001fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x37eb68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x37eb68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 131 | 0x37eb6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x37eb6c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 133 | 0x37eb6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 134 | 0x37eb70 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x37eb74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 136 | 0x37eb74 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x37eb74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 138 | 0x37eb78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x37eb78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 140 | 0x37eb7c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x37eb80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 142 | 0x37eb80 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x37eb80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 144 | 0x37eb84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 145 | 0x37eb84 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x37eb88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 147 | 0x37eb88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x37eb88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 149 | 0x37eb88 | (unique, 0x10000252, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x37eb88 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 151 | 0x37eb88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 152 | 0x37eb8c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x37eb90 | *((unique, 0x10000272, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4) | exact |
| 154 | 0x37eb90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x37eb90 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x37eb94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x37eb94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 158 | 0x37eb98 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x37eb9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x37eb9c | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x37eb9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x4, 8) | inferred |
| 162 | 0x37eba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x37eba0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 164 | 0x37eba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 165 | 0x37eba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x37eba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 167 | 0x37eba8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x37ebac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 169 | 0x37ebac | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 170 | 0x37ebac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 171 | 0x37ebb0 | branch((ram, 0x37ec74, 1)) |  | (ram, 0x37ec74, 1) | inferred |
| 172 | 0x37ebb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 173 | 0x37ebb4 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37ebb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 175 | 0x37ebb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x37ebb8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x37ebb8 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x37ebb8 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 179 | 0x37ebb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 180 | 0x37ebbc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x37ebc0 | *((unique, 0x10000502, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000502, 8), (register, 0x5000, 4) | exact |
| 182 | 0x37ebc0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x37ebc0 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 184 | 0x37ebc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 185 | 0x37ebc4 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 186 | 0x37ebc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x37ebc8 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x37ebc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 189 | 0x37ebcc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x37ebd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 191 | 0x37ebd0 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x37ebd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | inferred |
| 193 | 0x37ebd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 194 | 0x37ebd4 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x37ebd8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x37ebdc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 197 | 0x37ebdc | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x37ebdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 199 | 0x37ebe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x37ebe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 201 | 0x37ebe4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 202 | 0x37ebe4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x37ebe4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 204 | 0x37ebe4 | (unique, 0x10000332, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 205 | 0x37ebe4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 206 | 0x37ebe4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033a, 8), (const, 0x4, 8) | inferred |
| 207 | 0x37ebe8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x37ebec | *((unique, 0x10000352, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4) | exact |
| 209 | 0x37ebec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 210 | 0x37ebec | (unique, 0x10000352, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x37ebf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x37ebf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 213 | 0x37ebf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x37ebf4 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x37ebf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0x8, 8) | inferred |
| 216 | 0x37ebf8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x37ebfc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 218 | 0x37ebfc | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x37ebfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 220 | 0x37ec00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x37ec00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 222 | 0x37ec04 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x37ec08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 224 | 0x37ec08 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 225 | 0x37ec08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 226 | 0x37ec0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x37ec0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 228 | 0x37ec10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 229 | 0x37ec10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x37ec10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 231 | 0x37ec10 | (unique, 0x100003aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 232 | 0x37ec10 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 233 | 0x37ec10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 234 | 0x37ec14 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x37ec18 | *((unique, 0x100003ca, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (register, 0x5000, 4) | exact |
| 236 | 0x37ec18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 237 | 0x37ec18 | (unique, 0x100003ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x37ec1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x37ec1c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 240 | 0x37ec20 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x37ec24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 242 | 0x37ec24 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 243 | 0x37ec24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0x4, 8) | inferred |
| 244 | 0x37ec28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x37ec28 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 246 | 0x37ec28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 247 | 0x37ec2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x37ec2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 249 | 0x37ec30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x37ec34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 251 | 0x37ec34 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 252 | 0x37ec34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x8, 8) | inferred |
| 253 | 0x37ec38 | branch((ram, 0x37ec74, 1)) |  | (ram, 0x37ec74, 1) | inferred |
| 254 | 0x37ec54 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x37ec58 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x10000022, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000022, 8) | inferred |
| 256 | 0x37ec58 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x79, 4) | inferred |
| 257 | 0x37ec58 | (unique, 0x10000022, 8) = copy((const, 0x813dd4, 8)) | (unique, 0x10000022, 8) | (const, 0x813dd4, 8) | inferred |
| 258 | 0x37ec60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 259 | 0x37ec64 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x37ec64 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x84, 4) | inferred |
| 261 | 0x37ec64 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x84, 4) | inferred |
| 262 | 0x37ec6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x37ec74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x37ec74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 265 | 0x37ec74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 266 | 0x37ec80 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffdfffc, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xfffdfffc, 4) | inferred |
| 267 | 0x37ec84 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 268 | 0x37ec84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 269 | 0x37ec88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x37ea9c\n0x37eaa0"]
    BB1["Block 1\n0x37eb00\n0x37ebb0"]
    BB2["Block 2\n0x37eaa4\n0x37eaa8"]
    BB3["Block 3\n0x37ebb4\n0x37ec38"]
    BB4["Block 4\n0x37eaac\n0x37eaac"]
    BB5["Block 5\n0x37ec3c\n0x37ec70"]
    BB6["Block 6\n0x37eab0\n0x37eafc"]
    BB7["Block 7\n0x37ec74\n0x37ec88"]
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
| 0 | 0x37ea9c | 0x37eaa0 | 0 | 2 |
| 1 | 0x37eb00 | 0x37ebb0 | 1 | 1 |
| 2 | 0x37eaa4 | 0x37eaa8 | 1 | 2 |
| 3 | 0x37ebb4 | 0x37ec38 | 1 | 1 |
| 4 | 0x37eaac | 0x37eaac | 1 | 2 |
| 5 | 0x37ec3c | 0x37ec70 | 1 | 1 |
| 6 | 0x37eab0 | 0x37eafc | 1 | 1 |
| 7 | 0x37ec74 | 0x37ec88 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37ea9c\n0x37eaa3"]
    BB1["Block 1\n0x37eaa4\n0x37eaab"]
    BB2["Block 2\n0x37eaac\n0x37eaaf"]
    BB3["Block 3\n0x37eab0\n0x37eaff"]
    BB4["Block 4\n0x37eb00\n0x37ebb3"]
    BB5["Block 5\n0x37ebb4\n0x37ec3b"]
    BB6["Block 6\n0x37ec3c\n0x37ec73"]
    BB7["Block 7\n0x37ec74\n0x37ec8b"]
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
| 0 | 0x37ea9c | 0x37eaa3 | 2 |
| 1 | 0x37eaa4 | 0x37eaab | 2 |
| 2 | 0x37eaac | 0x37eaaf | 1 |
| 3 | 0x37eab0 | 0x37eaff | 20 |
| 4 | 0x37eb00 | 0x37ebb3 | 45 |
| 5 | 0x37ebb4 | 0x37ec3b | 34 |
| 6 | 0x37ec3c | 0x37ec73 | 14 |
| 7 | 0x37ec74 | 0x37ec8b | 6 |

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
| parameter | scale | RwV3d * |
| parameter | combineOp | RwOpCombineType |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (unique, 0x1000057a, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005aa, 8) |
| global_write | addr: (unique, 0x100005ba, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (unique, 0x100005da, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000472, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000502, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RwMatrixScale["RwMatrixScale"]
    RwMatrixScale_caller["RwMatrixScale"]
    RwMatrixScale_caller --> RwMatrixScale
    _rwerror_callee["_rwerror"]
    RwMatrixScale -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixScale -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixScale` | `—` | `0x31c190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x37ec58` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37ec64` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f178` | — | — | DATA | No | Yes |
| `0x31c19c` | RwMatrixScale | — | COMPUTED_CALL | Yes | Yes |
| `0x869488` | — | — | INDIRECTION | No | Yes |
| `0x891b40` | — | — | DATA | No | Yes |
