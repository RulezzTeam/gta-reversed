# Function: `RwMatrixTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ede0` |
| **Signature** | `RwMatrix * RwMatrixTransform(RwMatrix * matrix, RwMatrix * transform, RwOpCombineType combineOp)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x37ede0` .. `0x37eeff` |

## Function Metadata

**Comment:**

bamatrix.cpp:1630
DWARF DIE: 12f75f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ede0
 * Signature: RwMatrix * RwMatrixTransform(RwMatrix * matrix, RwMatrix * transform, RwOpCombineType combineOp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: RwOpCombineType | RwOpCombineType
 */

/* bamatrix.cpp:1630
   DWARF DIE: 12f75f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixTransform(RwMatrix *matrix,RwMatrix *transform,RwOpCombineType combineOp)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  code *pcVar4;
  uint uVar5;
  RwError local_60;
  undefined4 uStack_58;
  undefined1[16] local_50;
  undefined8 uStack_48;
  undefined1[16] local_40;
  undefined8 uStack_38;
  undefined1[16] local_30;
  undefined8 uStack_28;
  
  if (combineOp == rwCOMBINEPOSTCONCAT) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix mTmp@[???]
                       Begin: inline RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1,
                       RwMatrix * src2)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: RwInt32 matrixIn1Flags@[???]
                       Unresolved local var: RwInt32 matrixIn2Flags@[???] */
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: RwInt32 matrixFlags@[???] */
    pcVar4 = *(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10);
    uVar5 = transform->flags & matrix->flags;
    pRVar3 = matrix;
  }
  else {
    if (combineOp != rwCOMBINEPRECONCAT) {
      if (combineOp == rwCOMBINEREPLACE) {
        RVar1 = (transform->pos).x;
        RVar2 = (transform->pos).y;
        *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(transform->pos).z;
        (matrix->pos).x = RVar1;
        (matrix->pos).y = RVar2;
        RVar1 = (transform->at).x;
        RVar2 = (transform->at).y;
        *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(transform->at).z;
        (matrix->at).x = RVar1;
        (matrix->at).y = RVar2;
        RVar1 = (transform->up).x;
        RVar2 = (transform->up).y;
        *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(transform->up).z;
        (matrix->up).x = RVar1;
        (matrix->up).y = RVar2;
        RVar1 = (transform->right).x;
        RVar2 = (transform->right).y;
        *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(transform->right).z;
        (matrix->right).x = RVar1;
        (matrix->right).y = RVar2;
        return matrix;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_60.pluginID = 0;
      local_60.errorCode = _rwerror(-0x7ffffffd,"Invalid combination type");
      RwErrorSet(&local_60);
      return (RwMatrix *)0x0;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMatrix mTmp@[???]
                       Begin: inline RwMatrix * RwMatrixMultiply(RwMatrix * dst, RwMatrix * src1,
                       RwMatrix * src2)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: RwInt32 matrixIn1Flags@[???]
                       Unresolved local var: RwInt32 matrixIn2Flags@[???] */
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: RwInt32 matrixFlags@[???] */
    pcVar4 = *(code **)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x10);
    uVar5 = matrix->flags & transform->flags;
    pRVar3 = transform;
    transform = matrix;
  }
  (*pcVar4)(&local_60,pRVar3,transform);
  *(undefined8 *)&(matrix->pos).z = uStack_28;
  (matrix->pos).x = (RwReal)(undefined4)local_30;
  (matrix->pos).y = (RwReal)local_30._4_4_;
  *(undefined8 *)&(matrix->at).z = uStack_38;
  (matrix->at).x = (RwReal)(undefined4)local_40;
  (matrix->at).y = (RwReal)local_40._4_4_;
  *(undefined8 *)&(matrix->up).z = uStack_48;
  (matrix->up).x = (RwReal)(undefined4)local_50;
  (matrix->up).y = (RwReal)local_50._4_4_;
  *(ulong *)&(matrix->right).z = CONCAT44(uVar5,uStack_58);
  (matrix->right).x = (RwReal)local_60.pluginID;
  (matrix->right).y = (RwReal)local_60.errorCode;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ede0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37ede0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37edf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x37edfc` | **CBRANCH** | `` | `(ram, 0x37ee30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37ee00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x37ee04` | **CBRANCH** | `` | `(ram, 0x37ee68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37ee08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x37ee08` | **CBRANCH** | `` | `(ram, 0x37eec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37ee0c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 9 | `0x37ee0c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37ee0c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37ee0c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37ee0c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37ee0c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37ee0c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37ee0c` | **LOAD** | `(unique, 0x100002a5, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 16 | `0x37ee0c` | **LOAD** | `(unique, 0x100002a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 17 | `0x37ee0c` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 18 | `0x37ee10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 19 | `0x37ee10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x100002a5, 4)` | Store value to memory address |
| 20 | `0x37ee10` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37ee10` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37ee10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37ee10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37ee10` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37ee10` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37ee10` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37ee10` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37ee10` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37ee10` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37ee10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100002a9, 4)` | Store value to memory address |
| 31 | `0x37ee10` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 32 | `0x37ee14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 33 | `0x37ee14` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37ee14` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37ee14` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37ee14` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37ee14` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37ee14` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37ee14` | **LOAD** | `(unique, 0x100002ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 40 | `0x37ee14` | **LOAD** | `(unique, 0x100002f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 41 | `0x37ee14` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 42 | `0x37ee18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 43 | `0x37ee18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002ed, 4)` | Store value to memory address |
| 44 | `0x37ee18` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37ee18` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37ee18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37ee18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37ee18` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37ee18` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37ee18` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37ee18` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37ee18` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x37ee18` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37ee18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002f1, 4)` | Store value to memory address |
| 55 | `0x37ee18` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 56 | `0x37ee1c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 57 | `0x37ee1c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37ee1c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37ee1c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37ee1c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37ee1c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37ee1c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37ee1c` | **LOAD** | `(unique, 0x10000335, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 64 | `0x37ee1c` | **LOAD** | `(unique, 0x10000339, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 65 | `0x37ee1c` | **CAST** | `(unique, 0x10000475, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 66 | `0x37ee20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 67 | `0x37ee20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x10000335, 4)` | Store value to memory address |
| 68 | `0x37ee20` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x37ee20` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x37ee20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37ee20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37ee20` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37ee20` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37ee20` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x37ee20` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x37ee20` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37ee20` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37ee20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000339, 4)` | Store value to memory address |
| 79 | `0x37ee20` | **CAST** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 80 | `0x37ee24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000485, 8)` | Load value from memory address |
| 81 | `0x37ee24` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37ee24` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37ee24` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37ee24` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x37ee24` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37ee24` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37ee24` | **LOAD** | `(unique, 0x1000037d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 88 | `0x37ee24` | **LOAD** | `(unique, 0x10000381, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 89 | `0x37ee24` | **CAST** | `(unique, 0x10000485, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 90 | `0x37ee28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 91 | `0x37ee28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000037d, 4)` | Store value to memory address |
| 92 | `0x37ee28` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37ee28` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37ee28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37ee28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37ee28` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37ee28` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37ee28` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37ee28` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x37ee28` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37ee28` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37ee28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000381, 4)` | Store value to memory address |
| 103 | `0x37ee28` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 104 | `0x37ee3c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x37ee40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x37ee40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37ee48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x37ee48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37ee58` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (unique, 0x100001a4, 8)` | Integer addition |
| 110 | `0x37ee58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x37ee58` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 112 | `0x37ee58` | **CAST** | `(unique, 0x10000445, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x37ee58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8)` | Type cast without changing bit representation |
| 114 | `0x37ee5c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 115 | `0x37ee64` | **BRANCH** | `` | `(ram, 0x37ee9c, 1)` | Unconditional jump to target address |
| 116 | `0x37ee64` | **COPY** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x37ee64` | **COPY** | `(unique, 0x10000435, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 118 | `0x37ee74` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x37ee78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x37ee78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37ee80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x37ee80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37ee90` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (unique, 0x100001bc, 8)` | Integer addition |
| 124 | `0x37ee90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x37ee90` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 126 | `0x37ee90` | **CAST** | `(unique, 0x10000495, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x37ee90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 128 | `0x37ee94` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 129 | `0x37ee98` | **COPY** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 130 | `0x37ee98` | **COPY** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x37ee9c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x8, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 132 | `0x37ee9c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000042d, 8), (unique, 0x10000425, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x37ee9c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000043d, 8), (unique, 0x10000435, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x37ee9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x37ee9c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x24900, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x37ee9c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37ee9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37ee9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x37eea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 148 | `0x37eea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100004ad, 4)` | Store value to memory address |
| 149 | `0x37eea8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x37eea8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x37eea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x37eea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x37eea8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37eea8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37eea8` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x37eea8` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x37eea8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37eea8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37eea8` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37eea8` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37eea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100004b1, 4)` | Store value to memory address |
| 162 | `0x37eea8` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 163 | `0x37eea8` | **CAST** | `(unique, 0x100004ad, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 164 | `0x37eea8` | **CAST** | `(unique, 0x100004b1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 165 | `0x37eeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 166 | `0x37eeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004bd, 4)` | Store value to memory address |
| 167 | `0x37eeb0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x37eeb0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x37eeb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x37eeb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x37eeb0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37eeb0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37eeb0` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x37eeb0` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x37eeb0` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x37eeb0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x37eeb0` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x37eeb0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x37eeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x100004c1, 4)` | Store value to memory address |
| 180 | `0x37eeb0` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 181 | `0x37eeb0` | **CAST** | `(unique, 0x100004bd, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 182 | `0x37eeb0` | **CAST** | `(unique, 0x100004c1, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 183 | `0x37eeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 184 | `0x37eeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100004cd, 4)` | Store value to memory address |
| 185 | `0x37eeb8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x37eeb8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37eeb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37eeb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x37eeb8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37eeb8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x37eeb8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x37eeb8` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x37eeb8` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x37eeb8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37eeb8` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37eeb8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x37eeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100004d1, 4)` | Store value to memory address |
| 198 | `0x37eeb8` | **CAST** | `(unique, 0x100004c5, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 199 | `0x37eeb8` | **CAST** | `(unique, 0x100004cd, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 200 | `0x37eeb8` | **CAST** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 201 | `0x37eebc` | **PIECE** | `(unique, 0x100000b3, 8)` | `(register, 0x40a0, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 202 | `0x37eec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 203 | `0x37eec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x100004dd, 4)` | Store value to memory address |
| 204 | `0x37eec0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x37eec0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x37eec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x37eec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x37eec0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x37eec0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x37eec0` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x37eec0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37eec0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x37eec0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x37eec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x100004e1, 4)` | Store value to memory address |
| 215 | `0x37eec0` | **CAST** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 216 | `0x37eec0` | **CAST** | `(unique, 0x100004dd, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 217 | `0x37eec0` | **CAST** | `(unique, 0x100004e1, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 218 | `0x37eed4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x37eed8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x100000bc, 8)` | Direct function call |
| 220 | `0x37eed8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x37eed8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x37eed8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x37eed8` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x813dd4, 8)` | Direct copy/assignment of a value |
| 224 | `0x37eee4` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 225 | `0x37eee4` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x37eee4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37eee4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x37eee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x37eeec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 230 | `0x37eeec` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 231 | `0x37eeec` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 232 | `0x37eeec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x37eeec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 234 | `0x37eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 235 | `0x37eefc` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 236 | `0x37eefc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 237 | `0x37eefc` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 238 | `0x37eefc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 239 | `0x37eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 240 | `0x37eefc` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 241 | `0x37eefc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 242 | `0x37eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar4 | (register, 0x4048, 8) | ? | — | 146 | 368 | 222 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 140 | 368 | 228 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 199 | 368 | 169 |
| uVar5 | (unique, 0x24900, 4) | ? | — | 141 | 415 | 274 |
| uVar5 | (unique, 0x24900, 4) | ? | — | 200 | 415 | 215 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 415 | 452 | 37 |
| RVar2 | (unique, 0x100002a9, 4) | ? | — | 602 | 607 | 5 |
| RVar2 | (unique, 0x100002f1, 4) | ? | — | 613 | 618 | 5 |
| RVar2 | (unique, 0x10000339, 4) | ? | — | 624 | 629 | 5 |
| RVar2 | (unique, 0x10000381, 4) | ? | — | 635 | 640 | 5 |
| pRVar3 | (unique, 0x10000425, 8) | ? | — | 346 | 669 | 323 |
| pRVar3 | (unique, 0x1000042d, 8) | ? | — | 346 | 670 | 324 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 146 | 346 | 200 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 481 | 481 | 0 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 248 | 481 | 233 |
| RVar1 | (unique, 0x100002a5, 4) | ? | — | 237 | 601 | 364 |
| RVar1 | (unique, 0x100002ed, 4) | ? | — | 240 | 612 | 372 |
| RVar1 | (unique, 0x10000335, 4) | ? | — | 243 | 623 | 380 |
| RVar1 | (unique, 0x1000037d, 4) | ? | — | 246 | 634 | 388 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 473 | 473 | 0 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 251 | 473 | 222 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 465 | 465 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 254 | 465 | 211 |
| uStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 453 | 453 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 452 | 453 | 1 |
| local_60 | (register, 0x4000, 4) | ? | — | 108 | 450 | 342 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 448 | 448 | 0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 448 | 696 | 248 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 450 | 450 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 477 | 477 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 477 | 642 | 165 |
| matrix | (register, 0x4000, 8) | ? | — | 71 | 672 | 601 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 461 | 461 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 461 | 656 | 195 |
| transform | (unique, 0x10000435, 8) | ? | — | 359 | 671 | 312 |
| transform | (unique, 0x1000043d, 8) | ? | — | 359 | 672 | 313 |
| transform | (register, 0x4008, 8) | ? | — | 543 | 671 | 128 |
| transform | (register, 0x4010, 8) | ? | — | 146 | 359 | 213 |
| combineOp | (register, 0x4010, 4) | ? | — | 26 | 44 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 469 | 469 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 469 | 649 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| transform | RwMatrix * | 4 |
| combineOp | RwOpCombineType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (register, 0x4048, 8) | 0x37ee9c | CALLIND@0x37ee9c |
| uVar5 | (register, 0x40a0, 4) | 0x37ee9c | PIECE@0x37eebc |
| pRVar3 | (register, 0x4008, 8) | 0x37ee9c | CALLIND@0x37ee9c |
| transform | (register, 0x4010, 8) | 0x37ee9c | CALLIND@0x37ee9c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 119

## Decompiler AST

Nodes: 495 | Edges: 494

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ede0 | — |
| block_1 | BlockNode | B1 | 0x37ee30 | — |
| block_2 | BlockNode | B2 | 0x37ee00 | — |
| block_3 | BlockNode | B3 | 0x37ee08 | — |
| block_4 | BlockNode | B4 | 0x37eec8 | — |
| block_5 | BlockNode | B5 | 0x37ee0c | — |
| block_6 | BlockNode | B6 | 0x37ee68 | — |
| block_7 | BlockNode | B7 | 0x37ee9c | — |
| stmt_0 | StmtNode | assignment | 0x37ede0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37ede0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37edf4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x37edfc | 3 |
| expr_7 | ExprNode | None (ram, 0x37ee30, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37ee00 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37ee04 | 5 |
| expr_11 | ExprNode | None (ram, 0x37ee68, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37ee08 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x37ee08 | 7 |
| expr_15 | ExprNode | None (ram, 0x37eec8, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x37ee0c | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000455, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ee0c | 9 |
| expr_19 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ee0c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ee0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000285, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ee0c | 12 |
| expr_25 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ee0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37ee0c | 14 |
| expr_29 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37ee0c | 15 |
| expr_31 | ExprNode | (unique, 0x100002a5, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_32 | StmtNode | load | 0x37ee0c | 16 |
| expr_33 | ExprNode | (unique, 0x100002a9, 4) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37ee0c | 17 |
| expr_35 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_36 | StmtNode | store | 0x37ee10 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045d, 8), (register, 0x5008, 8) | — | — |
| stmt_38 | StmtNode | store | 0x37ee10 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x100002a5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37ee10 | 20 |
| expr_41 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xec, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ee10 | 21 |
| expr_43 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xed, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37ee10 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xec, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37ee10 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ee10 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ee10 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ee10 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37ee10 | 27 |
| expr_55 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ee10 | 28 |
| expr_57 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ee10 | 29 |
| expr_59 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x37ee10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100002a9, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ee10 | 31 |
| expr_63 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37ee14 | 32 |
| expr_65 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37ee14 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ee14 | 34 |
| expr_69 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ee14 | 35 |
| expr_71 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ee14 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ee14 | 37 |
| expr_75 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37ee14 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37ee14 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ed, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_80 | StmtNode | load | 0x37ee14 | 40 |
| expr_81 | ExprNode | (unique, 0x100002f1, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37ee14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000023, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37ee18 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x5008, 8) | — | — |
| stmt_86 | StmtNode | store | 0x37ee18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002ed, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37ee18 | 44 |
| expr_89 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xef, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37ee18 | 45 |
| expr_91 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37ee18 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xef, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37ee18 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37ee18 | 48 |
| expr_97 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37ee18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37ee18 | 50 |
| expr_101 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37ee18 | 51 |
| expr_103 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37ee18 | 52 |
| expr_105 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37ee18 | 53 |
| expr_107 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x37ee18 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002f1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37ee18 | 55 |
| expr_111 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000063, 8) | — | — |
| stmt_112 | StmtNode | load | 0x37ee1c | 56 |
| expr_113 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000475, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37ee1c | 57 |
| expr_115 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37ee1c | 58 |
| expr_117 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37ee1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000315, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37ee1c | 60 |
| expr_121 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37ee1c | 61 |
| expr_123 | ExprNode | (unique, 0x10000325, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37ee1c | 62 |
| expr_125 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x37ee1c | 63 |
| expr_127 | ExprNode | (unique, 0x10000335, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_128 | StmtNode | load | 0x37ee1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000339, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37ee1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_132 | StmtNode | store | 0x37ee20 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (register, 0x5008, 8) | — | — |
| stmt_134 | StmtNode | store | 0x37ee20 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x10000335, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37ee20 | 68 |
| expr_137 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37ee20 | 69 |
| expr_139 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37ee20 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37ee20 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37ee20 | 72 |
| expr_145 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37ee20 | 73 |
| expr_147 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37ee20 | 74 |
| expr_149 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37ee20 | 75 |
| expr_151 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37ee20 | 76 |
| expr_153 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37ee20 | 77 |
| expr_155 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x37ee20 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000339, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37ee20 | 79 |
| expr_159 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_160 | StmtNode | load | 0x37ee24 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000485, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37ee24 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37ee24 | 82 |
| expr_165 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37ee24 | 83 |
| expr_167 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37ee24 | 84 |
| expr_169 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37ee24 | 85 |
| expr_171 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37ee24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37ee24 | 87 |
| expr_175 | ExprNode | (unique, 0x1000037d, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_176 | StmtNode | load | 0x37ee24 | 88 |
| expr_177 | ExprNode | (unique, 0x10000381, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37ee24 | 89 |
| expr_179 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000033, 8) | — | — |
| stmt_180 | StmtNode | store | 0x37ee28 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048d, 8), (register, 0x5008, 8) | — | — |
| stmt_182 | StmtNode | store | 0x37ee28 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000037d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37ee28 | 92 |
| expr_185 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37ee28 | 93 |
| expr_187 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37ee28 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37ee28 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37ee28 | 96 |
| expr_193 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37ee28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37ee28 | 98 |
| expr_197 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37ee28 | 99 |
| expr_199 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37ee28 | 100 |
| expr_201 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37ee28 | 101 |
| expr_203 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x37ee28 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000381, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37ee28 | 103 |
| expr_207 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000073, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37ee3c | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (ram, 0x99a870, 4) | — | — |
| stmt_210 | StmtNode | load | 0x37ee40 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37ee40 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | load | 0x37ee48 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37ee48 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37ee58 | 109 |
| expr_219 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x37ee58 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37ee58 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37ee58 | 112 |
| expr_225 | ExprNode | (unique, 0x10000445, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37ee58 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37ee5c | 114 |
| expr_229 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x37ee64 | 115 |
| expr_231 | ExprNode | None (ram, 0x37ee9c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x37ee64 | 116 |
| expr_233 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37ee64 | 117 |
| expr_235 | ExprNode | (unique, 0x10000435, 8) (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37ee74 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (ram, 0x99a870, 4) | — | — |
| stmt_238 | StmtNode | load | 0x37ee78 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37ee78 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x37ee80 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37ee80 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37ee90 | 123 |
| expr_247 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x37ee90 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37ee90 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37ee90 | 126 |
| expr_253 | ExprNode | (unique, 0x10000495, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37ee90 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37ee94 | 128 |
| expr_257 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37ee98 | 129 |
| expr_259 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37ee98 | 130 |
| expr_261 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | call | 0x37ee9c | 131 |
| expr_263 | ExprNode | None (register, 0x4048, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_264 | StmtNode | assignment | 0x37ee9c | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (unique, 0x1000042d, 8), (unique, 0x10000425, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37ee9c | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (unique, 0x1000043d, 8), (unique, 0x10000435, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37ee9c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37ee9c | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 4) (unique, 0x24900, 4), (unique, 0x24900, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37ee9c | 136 |
| expr_273 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x92, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37ee9c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37ee9c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37ee9c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x37ee9c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37ee9c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37ee9c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x92, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37ee9c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37ee9c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37ee9c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37ee9c | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | store | 0x37eea8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a5, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x37eea8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100004ad, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37eea8 | 149 |
| expr_299 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37eea8 | 150 |
| expr_301 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37eea8 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37eea8 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37eea8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37eea8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37eea8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37eea8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37eea8 | 157 |
| expr_315 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37eea8 | 158 |
| expr_317 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37eea8 | 159 |
| expr_319 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37eea8 | 160 |
| expr_321 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | store | 0x37eea8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100004b1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37eea8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37eea8 | 163 |
| expr_327 | ExprNode | (unique, 0x100004ad, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37eea8 | 164 |
| expr_329 | ExprNode | (unique, 0x100004b1, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_330 | StmtNode | store | 0x37eeb0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_332 | StmtNode | store | 0x37eeb0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004bd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37eeb0 | 167 |
| expr_335 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xfb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37eeb0 | 168 |
| expr_337 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xfc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x37eeb0 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x37eeb0 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x37eeb0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37eeb0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000083, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37eeb0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37eeb0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37eeb0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37eeb0 | 176 |
| expr_353 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37eeb0 | 177 |
| expr_355 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37eeb0 | 178 |
| expr_357 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x37eeb0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x100004c1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37eeb0 | 180 |
| expr_361 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x10000083, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37eeb0 | 181 |
| expr_363 | ExprNode | (unique, 0x100004bd, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37eeb0 | 182 |
| expr_365 | ExprNode | (unique, 0x100004c1, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_366 | StmtNode | store | 0x37eeb8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c5, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x37eeb8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100004cd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x37eeb8 | 185 |
| expr_371 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xfe, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37eeb8 | 186 |
| expr_373 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0xff, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37eeb8 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37eeb8 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x37eeb8 | 189 |
| expr_379 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37eeb8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37eeb8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37eeb8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x37eeb8 | 193 |
| expr_387 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37eeb8 | 194 |
| expr_389 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37eeb8 | 195 |
| expr_391 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37eeb8 | 196 |
| expr_393 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | store | 0x37eeb8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100004d1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37eeb8 | 198 |
| expr_397 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37eeb8 | 199 |
| expr_399 | ExprNode | (unique, 0x100004cd, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37eeb8 | 200 |
| expr_401 | ExprNode | (unique, 0x100004d1, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37eebc | 201 |
| expr_403 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a0, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_404 | StmtNode | store | 0x37eec0 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d5, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_406 | StmtNode | store | 0x37eec0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x100004dd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37eec0 | 204 |
| expr_409 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x101, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37eec0 | 205 |
| expr_411 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x102, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37eec0 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37eec0 | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37eec0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37eec0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37eec0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37eec0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37eec0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37eec0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | store | 0x37eec0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x100004e1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x37eec0 | 215 |
| expr_431 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x10000093, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37eec0 | 216 |
| expr_433 | ExprNode | (unique, 0x100004dd, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37eec0 | 217 |
| expr_435 | ExprNode | (unique, 0x100004e1, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37eed4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | call | 0x37eed8 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x37eed8 | 220 |
| expr_441 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x6c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x37eed8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37eed8 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37eed8 | 223 |
| expr_447 | ExprNode | (unique, 0x100000bc, 8) (const, 0x813dd4, 8) | — | — |
| stmt_448 | StmtNode | call | 0x37eee4 | 224 |
| expr_449 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37eee4 | 225 |
| expr_451 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x71, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37eee4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x71, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37eee4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x4000, 4), (const, 0x71, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37eee4 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37eeec | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37eeec | 230 |
| expr_461 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37eeec | 231 |
| expr_463 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37eeec | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37eeec | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | return | 0x37eefc | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x37eefc | 235 |
| expr_471 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37eefc | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x37eefc | 237 |
| expr_475 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x37eefc | 238 |
| expr_477 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_478 | StmtNode | return | 0x37eefc | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x37eefc | 240 |
| expr_481 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37eefc | 241 |
| expr_483 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_484 | StmtNode | return | 0x37eefc | 242 |
| expr_485 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ede0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x37ede0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x37edf4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x37edfc | if ((register, 0x108, 1)) goto (ram, 0x37ee30, 1) |  | (ram, 0x37ee30, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37ee00 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x37ee04 | if ((register, 0x108, 1)) goto (ram, 0x37ee68, 1) |  | (ram, 0x37ee68, 1), (register, 0x108, 1) | inferred |
| 6 | 0x37ee08 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x37ee08 | if ((unique, 0x31300, 1)) goto (ram, 0x37eec8, 1) |  | (ram, 0x37eec8, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x37ee0c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 9 | 0x37ee0c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 10 | 0x37ee0c | (unique, 0x1000001b, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 11 | 0x37ee0c | (unique, 0x10000285, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000285, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 12 | 0x37ee0c | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 13 | 0x37ee0c | (unique, 0x10000295, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000295, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 14 | 0x37ee0c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x4, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | inferred |
| 15 | 0x37ee0c | (unique, 0x100002a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a5, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 16 | 0x37ee0c | (unique, 0x100002a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a9, 4) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 17 | 0x37ee0c | (unique, 0x10000455, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000001b, 8) | inferred |
| 18 | 0x37ee10 | *((unique, 0x1000045d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045d, 8), (register, 0x5008, 8) | exact |
| 19 | 0x37ee10 | *((unique, 0x100002b5, 8)) = (unique, 0x100002a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x100002a5, 4) | exact |
| 20 | 0x37ee10 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xec, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xec, 4) | inferred |
| 21 | 0x37ee10 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xed, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xed, 4) | inferred |
| 22 | 0x37ee10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xec, 4) | inferred |
| 23 | 0x37ee10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 24 | 0x37ee10 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x37ee10 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x37ee10 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x37ee10 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 28 | 0x37ee10 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x37ee10 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x4, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | inferred |
| 30 | 0x37ee10 | *((unique, 0x100002c5, 8)) = (unique, 0x100002a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x100002a9, 4) | exact |
| 31 | 0x37ee10 | (unique, 0x1000045d, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000005b, 8) | inferred |
| 32 | 0x37ee14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 33 | 0x37ee14 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 34 | 0x37ee14 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x37ee14 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002cd, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 36 | 0x37ee14 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37ee14 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002dd, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 38 | 0x37ee14 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x4, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x4, 8) | inferred |
| 39 | 0x37ee14 | (unique, 0x100002ed, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ed, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 40 | 0x37ee14 | (unique, 0x100002f1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f1, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 41 | 0x37ee14 | (unique, 0x10000465, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000023, 8) | inferred |
| 42 | 0x37ee18 | *((unique, 0x1000046d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x5008, 8) | exact |
| 43 | 0x37ee18 | *((unique, 0x100002fd, 8)) = (unique, 0x100002ed, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x100002ed, 4) | exact |
| 44 | 0x37ee18 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xef, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xef, 4) | inferred |
| 45 | 0x37ee18 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf0, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf0, 4) | inferred |
| 46 | 0x37ee18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xef, 4) | inferred |
| 47 | 0x37ee18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 48 | 0x37ee18 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x37ee18 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 50 | 0x37ee18 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x37ee18 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37ee18 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x37ee18 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x4, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x4, 8) | inferred |
| 54 | 0x37ee18 | *((unique, 0x1000030d, 8)) = (unique, 0x100002f1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002f1, 4) | exact |
| 55 | 0x37ee18 | (unique, 0x1000046d, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000063, 8) | inferred |
| 56 | 0x37ee1c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 57 | 0x37ee1c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 58 | 0x37ee1c | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x37ee1c | (unique, 0x10000315, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 60 | 0x37ee1c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 61 | 0x37ee1c | (unique, 0x10000325, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 62 | 0x37ee1c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x4, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x4, 8) | inferred |
| 63 | 0x37ee1c | (unique, 0x10000335, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000335, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 64 | 0x37ee1c | (unique, 0x10000339, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000339, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 65 | 0x37ee1c | (unique, 0x10000475, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000002b, 8) | inferred |
| 66 | 0x37ee20 | *((unique, 0x1000047d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (register, 0x5008, 8) | exact |
| 67 | 0x37ee20 | *((unique, 0x10000345, 8)) = (unique, 0x10000335, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x10000335, 4) | exact |
| 68 | 0x37ee20 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf2, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf2, 4) | inferred |
| 69 | 0x37ee20 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf3, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf3, 4) | inferred |
| 70 | 0x37ee20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 71 | 0x37ee20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 72 | 0x37ee20 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x37ee20 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 74 | 0x37ee20 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 75 | 0x37ee20 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x37ee20 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x37ee20 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 78 | 0x37ee20 | *((unique, 0x10000355, 8)) = (unique, 0x10000339, 4) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (unique, 0x10000339, 4) | exact |
| 79 | 0x37ee20 | (unique, 0x1000047d, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000006b, 8) | inferred |
| 80 | 0x37ee24 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000485, 8) | exact |
| 81 | 0x37ee24 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x37ee24 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 83 | 0x37ee24 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x37ee24 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x37ee24 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x37ee24 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 87 | 0x37ee24 | (unique, 0x1000037d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000037d, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 88 | 0x37ee24 | (unique, 0x10000381, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000381, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 89 | 0x37ee24 | (unique, 0x10000485, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000033, 8) | inferred |
| 90 | 0x37ee28 | *((unique, 0x1000048d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048d, 8), (register, 0x5008, 8) | exact |
| 91 | 0x37ee28 | *((unique, 0x1000038d, 8)) = (unique, 0x1000037d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x1000037d, 4) | exact |
| 92 | 0x37ee28 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf5, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf5, 4) | inferred |
| 93 | 0x37ee28 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf6, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf6, 4) | inferred |
| 94 | 0x37ee28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 95 | 0x37ee28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 96 | 0x37ee28 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x37ee28 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 98 | 0x37ee28 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x37ee28 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 100 | 0x37ee28 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x37ee28 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x4, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x4, 8) | inferred |
| 102 | 0x37ee28 | *((unique, 0x1000039d, 8)) = (unique, 0x10000381, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000381, 4) | exact |
| 103 | 0x37ee28 | (unique, 0x1000048d, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000073, 8) | inferred |
| 104 | 0x37ee3c | (register, 0x4050, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4050, 8) | (ram, 0x99a870, 4) | inferred |
| 105 | 0x37ee40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x37ee40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 107 | 0x37ee48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x37ee48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 109 | 0x37ee58 | (unique, 0x1000044d, 8) = (unique, 0x10000445, 8) + (unique, 0x100001a4, 8) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (unique, 0x100001a4, 8) | exact |
| 110 | 0x37ee58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x37ee58 | (unique, 0x100001a4, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x100001a4, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 112 | 0x37ee58 | (unique, 0x10000445, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000445, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x37ee58 | (unique, 0xc200, 8) = cast((unique, 0x1000044d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8) | inferred |
| 114 | 0x37ee5c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x37ee64 | branch((ram, 0x37ee9c, 1)) |  | (ram, 0x37ee9c, 1) | inferred |
| 116 | 0x37ee64 | (unique, 0x10000425, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x37ee64 | (unique, 0x10000435, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000435, 8) | (register, 0x4008, 8) | inferred |
| 118 | 0x37ee74 | (register, 0x4050, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4050, 8) | (ram, 0x99a870, 4) | inferred |
| 119 | 0x37ee78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x37ee78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 121 | 0x37ee80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x37ee80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 123 | 0x37ee90 | (unique, 0x1000049d, 8) = (unique, 0x10000495, 8) + (unique, 0x100001bc, 8) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (unique, 0x100001bc, 8) | exact |
| 124 | 0x37ee90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x37ee90 | (unique, 0x100001bc, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x100001bc, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 126 | 0x37ee90 | (unique, 0x10000495, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000495, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x37ee90 | (unique, 0xc200, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049d, 8) | inferred |
| 128 | 0x37ee94 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x37ee98 | (unique, 0x1000042d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000042d, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x37ee98 | (unique, 0x1000043d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x37ee9c | (register, 0x4048, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4048, 8), (register, 0x8, 8), (register, 0x4008, 8), (... | inferred |
| 132 | 0x37ee9c | (register, 0x4008, 8) = phi((unique, 0x1000042d, 8), (unique, 0x10000425, 8)) | (register, 0x4008, 8) | (unique, 0x1000042d, 8), (unique, 0x10000425, 8) | inferred |
| 133 | 0x37ee9c | (register, 0x4010, 8) = phi((unique, 0x1000043d, 8), (unique, 0x10000435, 8)) | (register, 0x4010, 8) | (unique, 0x1000043d, 8), (unique, 0x10000435, 8) | inferred |
| 134 | 0x37ee9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 135 | 0x37ee9c | (register, 0x40a0, 4) = phi((unique, 0x24900, 4), (unique, 0x24900, 4)) | (register, 0x40a0, 4) | (unique, 0x24900, 4), (unique, 0x24900, 4) | inferred |
| 136 | 0x37ee9c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x92, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x92, 4) | inferred |
| 137 | 0x37ee9c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | inferred |
| 138 | 0x37ee9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x92, 4) | inferred |
| 139 | 0x37ee9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x92, 4) | inferred |
| 140 | 0x37ee9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x92, 4) | inferred |
| 141 | 0x37ee9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x92, 4) | inferred |
| 142 | 0x37ee9c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x92, 4) | inferred |
| 143 | 0x37ee9c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | inferred |
| 144 | 0x37ee9c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x92, 4) | inferred |
| 145 | 0x37ee9c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x92, 4) | inferred |
| 146 | 0x37ee9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 147 | 0x37eea8 | *((unique, 0x100004a5, 8)) = (stack, 0xffffffffffffffd8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a5, 8), (stack, 0xfffffffffffff... | exact |
| 148 | 0x37eea8 | *((unique, 0x100003ad, 8)) = (unique, 0x100004ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x100004ad, 4) | exact |
| 149 | 0x37eea8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf8, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf8, 4) | inferred |
| 150 | 0x37eea8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xf9, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xf9, 4) | inferred |
| 151 | 0x37eea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 152 | 0x37eea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 153 | 0x37eea8 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 154 | 0x37eea8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 155 | 0x37eea8 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | inferred |
| 156 | 0x37eea8 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 157 | 0x37eea8 | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 158 | 0x37eea8 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 159 | 0x37eea8 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 160 | 0x37eea8 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | inferred |
| 161 | 0x37eea8 | *((unique, 0x100003bd, 8)) = (unique, 0x100004b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x100004b1, 4) | exact |
| 162 | 0x37eea8 | (unique, 0x100004a5, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000007b, 8) | inferred |
| 163 | 0x37eea8 | (unique, 0x100004ad, 4) = cast((stack, 0xffffffffffffffd0, 4)) | (unique, 0x100004ad, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 164 | 0x37eea8 | (unique, 0x100004b1, 4) = cast((stack, 0xffffffffffffffd4, 4)) | (unique, 0x100004b1, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 165 | 0x37eeb0 | *((unique, 0x100004b5, 8)) = (stack, 0xffffffffffffffc8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (stack, 0xfffffffffffff... | exact |
| 166 | 0x37eeb0 | *((unique, 0x100003cd, 8)) = (unique, 0x100004bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004bd, 4) | exact |
| 167 | 0x37eeb0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xfb, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xfb, 4) | inferred |
| 168 | 0x37eeb0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xfc, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xfc, 4) | inferred |
| 169 | 0x37eeb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 170 | 0x37eeb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 171 | 0x37eeb0 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 172 | 0x37eeb0 | (unique, 0x10000083, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37eeb0 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 174 | 0x37eeb0 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 175 | 0x37eeb0 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 176 | 0x37eeb0 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 177 | 0x37eeb0 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x37eeb0 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x4, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x4, 8) | inferred |
| 179 | 0x37eeb0 | *((unique, 0x100003dd, 8)) = (unique, 0x100004c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x100004c1, 4) | exact |
| 180 | 0x37eeb0 | (unique, 0x100004b5, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100004b5, 8) | (unique, 0x10000083, 8) | inferred |
| 181 | 0x37eeb0 | (unique, 0x100004bd, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x100004bd, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 182 | 0x37eeb0 | (unique, 0x100004c1, 4) = cast((stack, 0xffffffffffffffc4, 4)) | (unique, 0x100004c1, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 183 | 0x37eeb8 | *((unique, 0x100004c5, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (stack, 0xfffffffffffff... | exact |
| 184 | 0x37eeb8 | *((unique, 0x100003ed, 8)) = (unique, 0x100004cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100004cd, 4) | exact |
| 185 | 0x37eeb8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xfe, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xfe, 4) | inferred |
| 186 | 0x37eeb8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0xff, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0xff, 4) | inferred |
| 187 | 0x37eeb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 188 | 0x37eeb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 189 | 0x37eeb8 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 190 | 0x37eeb8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 191 | 0x37eeb8 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 192 | 0x37eeb8 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 193 | 0x37eeb8 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 194 | 0x37eeb8 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 195 | 0x37eeb8 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x37eeb8 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x4, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x4, 8) | inferred |
| 197 | 0x37eeb8 | *((unique, 0x100003fd, 8)) = (unique, 0x100004d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100004d1, 4) | exact |
| 198 | 0x37eeb8 | (unique, 0x100004c5, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100004c5, 8) | (unique, 0x1000008b, 8) | inferred |
| 199 | 0x37eeb8 | (unique, 0x100004cd, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100004cd, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 200 | 0x37eeb8 | (unique, 0x100004d1, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100004d1, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 201 | 0x37eebc | (unique, 0x100000b3, 8) = piece((register, 0x40a0, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x100000b3, 8) | (register, 0x40a0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 202 | 0x37eec0 | *((unique, 0x100004d5, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d5, 8), (unique, 0x100000b3, 8) | exact |
| 203 | 0x37eec0 | *((unique, 0x1000040d, 8)) = (unique, 0x100004dd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x100004dd, 4) | exact |
| 204 | 0x37eec0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x101, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x101, 4) | inferred |
| 205 | 0x37eec0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x102, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x102, 4) | inferred |
| 206 | 0x37eec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 207 | 0x37eec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 208 | 0x37eec0 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x37eec0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 210 | 0x37eec0 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x37eec0 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 212 | 0x37eec0 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x37eec0 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 214 | 0x37eec0 | *((unique, 0x1000041d, 8)) = (unique, 0x100004e1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x100004e1, 4) | exact |
| 215 | 0x37eec0 | (unique, 0x100004d5, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100004d5, 8) | (unique, 0x10000093, 8) | inferred |
| 216 | 0x37eec0 | (unique, 0x100004dd, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100004dd, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 217 | 0x37eec0 | (unique, 0x100004e1, 4) = cast((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100004e1, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 218 | 0x37eed4 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x37eed8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x100000bc, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x100000bc, 8) | inferred |
| 220 | 0x37eed8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x6c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x6c, 4) | inferred |
| 221 | 0x37eed8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4) | inferred |
| 222 | 0x37eed8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 223 | 0x37eed8 | (unique, 0x100000bc, 8) = copy((const, 0x813dd4, 8)) | (unique, 0x100000bc, 8) | (const, 0x813dd4, 8) | inferred |
| 224 | 0x37eee4 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 225 | 0x37eee4 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x71, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x71, 4) | inferred |
| 226 | 0x37eee4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x71, 4) | inferred |
| 227 | 0x37eee4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x4000, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x4000, 4), (const, 0x71, 4) | inferred |
| 228 | 0x37eee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 229 | 0x37eeec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 230 | 0x37eeec | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 231 | 0x37eeec | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 232 | 0x37eeec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x37eeec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x37eefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x37eefc | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 236 | 0x37eefc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 237 | 0x37eefc | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 238 | 0x37eefc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 239 | 0x37eefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x37eefc | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 241 | 0x37eefc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 242 | 0x37eefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37ede0\n0x37edfc"]
    BB1["Block 1\n0x37ee30\n0x37ee64"]
    BB2["Block 2\n0x37ee00\n0x37ee04"]
    BB3["Block 3\n0x37ee08\n0x37ee08"]
    BB4["Block 4\n0x37eec8\n0x37eefc"]
    BB5["Block 5\n0x37ee0c\n0x37eefc"]
    BB6["Block 6\n0x37ee68\n0x37ee98"]
    BB7["Block 7\n0x37ee9c\n0x37eefc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ede0 | 0x37edfc | 0 | 2 |
| 1 | 0x37ee30 | 0x37ee64 | 1 | 1 |
| 2 | 0x37ee00 | 0x37ee04 | 1 | 2 |
| 3 | 0x37ee08 | 0x37ee08 | 1 | 2 |
| 4 | 0x37eec8 | 0x37eefc | 1 | 0 |
| 5 | 0x37ee0c | 0x37eefc | 1 | 0 |
| 6 | 0x37ee68 | 0x37ee98 | 1 | 1 |
| 7 | 0x37ee9c | 0x37eefc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x37ede0\n0x37edff"]
    BB1["Block 1\n0x37ee00\n0x37ee07"]
    BB2["Block 2\n0x37ee08\n0x37ee0b"]
    BB3["Block 3\n0x37ee0c\n0x37ee2f"]
    BB4["Block 4\n0x37ee30\n0x37ee67"]
    BB5["Block 5\n0x37ee68\n0x37ee9b"]
    BB6["Block 6\n0x37ee9c\n0x37eec7"]
    BB7["Block 7\n0x37eec8\n0x37eeeb"]
    BB8["Block 8\n0x37eeec\n0x37eeff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ede0 | 0x37edff | 8 |
| 1 | 0x37ee00 | 0x37ee07 | 2 |
| 2 | 0x37ee08 | 0x37ee0b | 1 |
| 3 | 0x37ee0c | 0x37ee2f | 9 |
| 4 | 0x37ee30 | 0x37ee67 | 14 |
| 5 | 0x37ee68 | 0x37ee9b | 13 |
| 6 | 0x37ee9c | 0x37eec7 | 11 |
| 7 | 0x37eec8 | 0x37eeeb | 9 |
| 8 | 0x37eeec | 0x37eeff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | transform | RwMatrix * |
| parameter | combineOp | RwOpCombineType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000045d, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x1000048d, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100004a5, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x100004d5, 8) |
| global_write | addr: (unique, 0x1000040d, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixTransform["RwMatrixTransform"]
    RwMatrixTransform_caller["RwMatrixTransform"]
    RwMatrixTransform_caller --> RwMatrixTransform
    None_callee[""]
    RwMatrixTransform --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwMatrixTransform -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixTransform -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixTransform` | `—` | `0x325550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x37ee9c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37eed8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37eee4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b58` | — | — | DATA | No | Yes |
| `0x32555c` | RwMatrixTransform | — | COMPUTED_CALL | Yes | Yes |
| `0x869498` | — | — | INDIRECTION | No | Yes |
| `0x891b80` | — | — | DATA | No | Yes |
