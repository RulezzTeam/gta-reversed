# Function: `TestMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d9f8` |
| **Signature** | `void TestMatrix(RwMatrix * pTempMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x53d9f8` .. `0x53dba3` |

## Function Metadata

**Comment:**

fxManager.cpp:46
DWARF DIE: 782839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d9f8
 * Signature: void TestMatrix(RwMatrix * pTempMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 */

/* fxManager.cpp:46
   DWARF DIE: 782839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void TestMatrix(RwMatrix *pTempMatrix)

{
  uint uVar1;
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
  
  if (pTempMatrix != (RwMatrix *)0x0) {
    fVar2 = (pTempMatrix->right).x;
    if (((((((fVar2 < -70000.0) || (70000.0 < fVar2)) ||
           (fVar3 = (pTempMatrix->right).y, fVar3 < -70000.0)) ||
          (((70000.0 < fVar3 || (fVar5 = (pTempMatrix->right).z, fVar5 < -70000.0)) ||
           ((70000.0 < fVar5 ||
            ((fVar4 = (pTempMatrix->up).x, fVar4 < -70000.0 || (70000.0 < fVar4)))))))) ||
         (fVar6 = (pTempMatrix->up).y, fVar6 < -70000.0)) ||
        ((((((70000.0 < fVar6 || (fVar8 = (pTempMatrix->up).z, fVar8 < -70000.0)) ||
            (70000.0 < fVar8)) ||
           ((fVar7 = (pTempMatrix->at).x, fVar7 < -70000.0 || (70000.0 < fVar7)))) ||
          (fVar9 = (pTempMatrix->at).y, fVar9 < -70000.0)) ||
         ((70000.0 < fVar9 || (fVar10 = (pTempMatrix->at).z, fVar10 < -70000.0)))))) ||
       (((70000.0 < fVar10 ||
         (((fVar11 = (pTempMatrix->pos).x, fVar11 < -70000.0 || (70000.0 < fVar11)) ||
          (fVar11 = (pTempMatrix->pos).y, fVar11 < -70000.0)))) ||
        (((70000.0 < fVar11 || (fVar11 = (pTempMatrix->pos).z, fVar11 < -70000.0)) ||
         (70000.0 < fVar11)))))) {
      uVar1 = pTempMatrix->flags;
      (pTempMatrix->up).y = 1.0;
      (pTempMatrix->up).z = 0.0;
      (pTempMatrix->at).z = 1.0;
      (pTempMatrix->right).x = 1.0;
      (pTempMatrix->right).y = 0.0;
      (pTempMatrix->at).x = 0.0;
      (pTempMatrix->at).y = 0.0;
      (pTempMatrix->up).x = 0.0;
      (pTempMatrix->pos).y = 0.0;
      (pTempMatrix->pos).z = 0.0;
      (pTempMatrix->pos).x = 0.0;
      (pTempMatrix->right).z = 0.0;
      pTempMatrix->flags = uVar1 | 0x20003;
      return;
    }
    if (((fVar2 == 0.0) && (fVar3 == 0.0)) && (fVar5 == 0.0)) {
      (pTempMatrix->right).x = 1.0;
      (pTempMatrix->right).y = 0.0;
      (pTempMatrix->right).z = 0.0;
    }
    if (((fVar4 == 0.0) && (fVar6 == 0.0)) && (fVar8 == 0.0)) {
      (pTempMatrix->up).x = 0.0;
      (pTempMatrix->up).y = 1.0;
      (pTempMatrix->up).z = 0.0;
    }
    if (((fVar7 == 0.0) && (fVar9 == 0.0)) && (fVar10 == 0.0)) {
      (pTempMatrix->at).x = 0.0;
      (pTempMatrix->at).y = 0.0;
      (pTempMatrix->at).z = 1.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x53d9f8` | **CBRANCH** | `` | `(ram, 0x53db68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53da00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 3 | `0x53da00` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53da00` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53da08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 6 | `0x53da0c` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x53da1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 8 | `0x53da1c` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x53da20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x53da20` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53da20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53da24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 13 | `0x53da28` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x53da30` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 15 | `0x53da30` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53da34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x53da34` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53da34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53da38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 20 | `0x53da3c` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x53da44` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 22 | `0x53da44` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x53da48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 24 | `0x53da48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53da48` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53da4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 27 | `0x53da50` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x53da58` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 29 | `0x53da58` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53da5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x53da5c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53da60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 34 | `0x53da64` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x53da6c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 36 | `0x53da6c` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x53da70` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x53da70` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53da70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53da74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 41 | `0x53da78` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x53da80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 43 | `0x53da80` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x53da84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 45 | `0x53da84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53da84` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53da88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 48 | `0x53da8c` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x53da94` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 50 | `0x53da94` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x53da98` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x53da98` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53da9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 55 | `0x53daa0` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x53daa8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 57 | `0x53daa8` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x53daac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x53daac` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53daac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53dab0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 62 | `0x53dab4` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x53dabc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 64 | `0x53dabc` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 65 | `0x53dac0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 66 | `0x53dac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53dac0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53dac4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 69 | `0x53dac8` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x53dad0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 71 | `0x53dad0` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x53dad4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x53dad4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53dad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53dad8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 76 | `0x53dadc` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x53dae4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 78 | `0x53dae4` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x53dae8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x53dae8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53dae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53daec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (const, 0xc788b800, 4)` | Floating-point less-than |
| 83 | `0x53daf0` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x53daf8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x4788b800, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 85 | `0x53daf8` | **CBRANCH** | `` | `(ram, 0x53db6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x53dafc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 87 | `0x53db00` | **CBRANCH** | `` | `(ram, 0x53db20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 88 | `0x53db04` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 89 | `0x53db08` | **CBRANCH** | `` | `(ram, 0x53db20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 90 | `0x53db0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 91 | `0x53db10` | **CBRANCH** | `` | `(ram, 0x53db20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 92 | `0x53db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 93 | `0x53db18` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53db18` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53db18` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53db18` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x53db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x53db1c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53db1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53db20` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 102 | `0x53db24` | **CBRANCH** | `` | `(ram, 0x53db44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x53db28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 104 | `0x53db2c` | **CBRANCH** | `` | `(ram, 0x53db44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 105 | `0x53db30` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 106 | `0x53db34` | **CBRANCH** | `` | `(ram, 0x53db44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 107 | `0x53db3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x53db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x53db3c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 111 | `0x53db40` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53db40` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53db40` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53db40` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x53db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x53db44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 117 | `0x53db48` | **CBRANCH** | `` | `(ram, 0x53db68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x53db4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 119 | `0x53db50` | **CBRANCH** | `` | `(ram, 0x53db68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x53db54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 121 | `0x53db58` | **CBRANCH** | `` | `(ram, 0x53db68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x53db60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x53db60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53db60` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53db64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x53db64` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x53db64` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x53db64` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x53db64` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x53db64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 131 | `0x53db68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x53db6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x53db6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53db74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 135 | `0x53db74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x53db74` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x53db74` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x53db74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x53db74` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x53db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 141 | `0x53db78` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53db78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x53db7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 144 | `0x53db7c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x53db7c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x53db7c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x53db7c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53db7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x53db88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 150 | `0x53db8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x53db8c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53db8c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53db8c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x53db8c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x53db8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x53db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x53db90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x53db90` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x53db94` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x53db94` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x53db94` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x53db94` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x53db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x53db98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x53db98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x53db98` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x53db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x53db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 170 | `0x53db9c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x53db9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x53db9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x53dba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5260, 4) | ? | — | 341 | 1079 | 738 |
| fVar11 | (register, 0x5260, 4) | ? | — | 377 | 1091 | 714 |
| fVar11 | (register, 0x5260, 4) | ? | — | 413 | 1103 | 690 |
| fVar10 | (register, 0x5240, 4) | ? | — | 305 | 1147 | 842 |
| fVar9 | (register, 0x5220, 4) | ? | — | 269 | 1143 | 874 |
| fVar8 | (register, 0x5200, 4) | ? | — | 197 | 1135 | 938 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 233 | 1139 | 906 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 161 | 1131 | 970 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 89 | 1123 | 1034 |
| fVar4 | (register, 0x5080, 4) | ? | — | 125 | 1127 | 1002 |
| pTempMatrix | (register, 0x4000, 8) | ? | — | 0 | 1388 | 1388 |
| fVar3 | (register, 0x5020, 4) | ? | — | 53 | 1119 | 1066 |
| fVar2 | (register, 0x5000, 4) | ? | — | 4 | 1115 | 1111 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 611 | 631 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTempMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 83

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d9f8 | — |
| block_1 | BlockNode | B1 | 0x53d9fc | — |
| block_2 | BlockNode | B2 | 0x53da10 | — |
| block_3 | BlockNode | B3 | 0x53da20 | — |
| block_4 | BlockNode | B4 | 0x53da2c | — |
| block_5 | BlockNode | B5 | 0x53da34 | — |
| block_6 | BlockNode | B6 | 0x53da40 | — |
| block_7 | BlockNode | B7 | 0x53da48 | — |
| block_8 | BlockNode | B8 | 0x53da54 | — |
| block_9 | BlockNode | B9 | 0x53da5c | — |
| block_10 | BlockNode | B10 | 0x53da68 | — |
| block_11 | BlockNode | B11 | 0x53da70 | — |
| block_12 | BlockNode | B12 | 0x53da7c | — |
| block_13 | BlockNode | B13 | 0x53da84 | — |
| block_14 | BlockNode | B14 | 0x53da90 | — |
| block_15 | BlockNode | B15 | 0x53da98 | — |
| block_16 | BlockNode | B16 | 0x53daa4 | — |
| block_17 | BlockNode | B17 | 0x53daac | — |
| block_18 | BlockNode | B18 | 0x53dab8 | — |
| block_19 | BlockNode | B19 | 0x53dac0 | — |
| block_20 | BlockNode | B20 | 0x53dacc | — |
| block_21 | BlockNode | B21 | 0x53dad4 | — |
| block_22 | BlockNode | B22 | 0x53dae0 | — |
| block_23 | BlockNode | B23 | 0x53dae8 | — |
| block_24 | BlockNode | B24 | 0x53daf4 | — |
| block_25 | BlockNode | B25 | 0x53dafc | — |
| block_26 | BlockNode | B26 | 0x53db04 | — |
| block_27 | BlockNode | B27 | 0x53db0c | — |
| block_28 | BlockNode | B28 | 0x53db14 | — |
| block_29 | BlockNode | B29 | 0x53db20 | — |
| block_30 | BlockNode | B30 | 0x53db28 | — |
| block_31 | BlockNode | B31 | 0x53db30 | — |
| block_32 | BlockNode | B32 | 0x53db38 | — |
| block_33 | BlockNode | B33 | 0x53db44 | — |
| block_34 | BlockNode | B34 | 0x53db4c | — |
| block_35 | BlockNode | B35 | 0x53db54 | — |
| block_36 | BlockNode | B36 | 0x53db5c | — |
| block_37 | BlockNode | B37 | 0x53db68 | — |
| block_38 | BlockNode | B38 | 0x53db6c | — |
| stmt_0 | StmtNode | assignment | 0x53d9f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x53d9f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x53db68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x53da00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53da00 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53da00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53da08 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc788b800, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x53da0c | 6 |
| expr_13 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x53da1c | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x53da1c | 8 |
| expr_17 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | load | 0x53da20 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53da20 | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53da20 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53da24 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc788b800, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x53da28 | 13 |
| expr_27 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x53da30 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x53da30 | 15 |
| expr_31 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | load | 0x53da34 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53da34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53da34 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53da38 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (const, 0xc788b800, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x53da3c | 20 |
| expr_41 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x53da44 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x53da44 | 22 |
| expr_45 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | load | 0x53da48 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53da48 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53da48 | 25 |
| expr_51 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53da4c | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0xc788b800, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x53da50 | 27 |
| expr_55 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x53da58 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x53da58 | 29 |
| expr_59 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x53da5c | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53da5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53da5c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53da60 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0xc788b800, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x53da64 | 34 |
| expr_69 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x53da6c | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x53da6c | 36 |
| expr_73 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | load | 0x53da70 | 37 |
| expr_75 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53da70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53da70 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53da74 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0xc788b800, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x53da78 | 41 |
| expr_83 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x53da80 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x53da80 | 43 |
| expr_87 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x53da84 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53da84 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53da84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53da88 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0xc788b800, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x53da8c | 48 |
| expr_97 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x53da94 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x53da94 | 50 |
| expr_101 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | load | 0x53da98 | 51 |
| expr_103 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53da98 | 52 |
| expr_105 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53da98 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53da9c | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (const, 0xc788b800, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x53daa0 | 55 |
| expr_111 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x53daa8 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5220, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x53daa8 | 57 |
| expr_115 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | load | 0x53daac | 58 |
| expr_117 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53daac | 59 |
| expr_119 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53daac | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53dab0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (const, 0xc788b800, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x53dab4 | 62 |
| expr_125 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x53dabc | 63 |
| expr_127 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5240, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x53dabc | 64 |
| expr_129 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_130 | StmtNode | load | 0x53dac0 | 65 |
| expr_131 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53dac0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53dac0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53dac4 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (const, 0xc788b800, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x53dac8 | 69 |
| expr_139 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x53dad0 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5260, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x53dad0 | 71 |
| expr_143 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | load | 0x53dad4 | 72 |
| expr_145 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53dad4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53dad4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53dad8 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (const, 0xc788b800, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x53dadc | 76 |
| expr_153 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x53dae4 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5260, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x53dae4 | 78 |
| expr_157 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | load | 0x53dae8 | 79 |
| expr_159 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53dae8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53dae8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53daec | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (const, 0xc788b800, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x53daf0 | 83 |
| expr_167 | ExprNode | None (ram, 0x53db6c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x53daf8 | 84 |
| expr_169 | ExprNode | (unique, 0x2800, 1) (const, 0x4788b800, 4), (register, 0x5260, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x53daf8 | 85 |
| expr_171 | ExprNode | None (ram, 0x53db6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x53dafc | 86 |
| expr_173 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x53db00 | 87 |
| expr_175 | ExprNode | None (ram, 0x53db20, 1), (register, 0x101, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x53db04 | 88 |
| expr_177 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x53db08 | 89 |
| expr_179 | ExprNode | None (ram, 0x53db20, 1), (register, 0x101, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x53db0c | 90 |
| expr_181 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x53db10 | 91 |
| expr_183 | ExprNode | None (ram, 0x53db20, 1), (register, 0x101, 1) | — | — |
| stmt_184 | StmtNode | store | 0x53db18 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x53db18 | 93 |
| expr_187 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53db18 | 94 |
| expr_189 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53db18 | 95 |
| expr_191 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53db18 | 96 |
| expr_193 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x53db18 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x53db1c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53db1c | 99 |
| expr_199 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53db1c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53db20 | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x53db24 | 102 |
| expr_205 | ExprNode | None (ram, 0x53db44, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x53db28 | 103 |
| expr_207 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x53db2c | 104 |
| expr_209 | ExprNode | None (ram, 0x53db44, 1), (register, 0x101, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x53db30 | 105 |
| expr_211 | ExprNode | (register, 0x101, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x53db34 | 106 |
| expr_213 | ExprNode | None (ram, 0x53db44, 1), (register, 0x101, 1) | — | — |
| stmt_214 | StmtNode | store | 0x53db3c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53db3c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53db3c | 109 |
| expr_219 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x53db40 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x53db40 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53db40 | 112 |
| expr_225 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x53db40 | 113 |
| expr_227 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53db40 | 114 |
| expr_229 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x53db40 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x53db44 | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x53db48 | 117 |
| expr_235 | ExprNode | None (ram, 0x53db68, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x53db4c | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x53db50 | 119 |
| expr_239 | ExprNode | None (ram, 0x53db68, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x53db54 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5240, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x53db58 | 121 |
| expr_243 | ExprNode | None (ram, 0x53db68, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | store | 0x53db60 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53db60 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53db60 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x53db64 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x53db64 | 126 |
| expr_253 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53db64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53db64 | 128 |
| expr_257 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53db64 | 129 |
| expr_259 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x53db64 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x3f800000, 4) | — | — |
| stmt_262 | StmtNode | return | 0x53db68 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x53db6c | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53db6c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | store | 0x53db74 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x53db74 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53db74 | 136 |
| expr_273 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x53db74 | 137 |
| expr_275 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x53db74 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53db74 | 139 |
| expr_279 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x53db78 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x53db78 | 141 |
| expr_283 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53db78 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x53db7c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x3f800000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53db7c | 144 |
| expr_289 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x53db7c | 145 |
| expr_291 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53db7c | 146 |
| expr_293 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53db7c | 147 |
| expr_295 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x53db7c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x53db88 | 149 |
| expr_299 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_300 | StmtNode | store | 0x53db8c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53db8c | 151 |
| expr_303 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53db8c | 152 |
| expr_305 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53db8c | 153 |
| expr_307 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x53db8c | 154 |
| expr_309 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | store | 0x53db8c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | store | 0x53db90 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x53db90 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x53db90 | 158 |
| expr_317 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x53db94 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x53db94 | 160 |
| expr_321 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53db94 | 161 |
| expr_323 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x53db94 | 162 |
| expr_325 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x53db94 | 163 |
| expr_327 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x53db94 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | store | 0x53db98 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x53db98 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x53db98 | 167 |
| expr_335 | ExprNode | (unique, 0x10000279, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x53db9c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | store | 0x53db9c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x53db9c | 170 |
| expr_341 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x53db9c | 171 |
| expr_343 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x53db9c | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | return | 0x53dba0 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x53d9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x53db68, 1) |  | (ram, 0x53db68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x53da00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 3 | 0x53da00 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53da00 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53da08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc788b800, 4) | inferred |
| 6 | 0x53da0c | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 7 | 0x53da1c | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x53da1c | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x53da20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x53da20 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53da20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 12 | 0x53da24 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc788b800, 4) | inferred |
| 13 | 0x53da28 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 14 | 0x53da30 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x53da30 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x53da34 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x53da34 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53da34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53da38 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0xc788b800, 4) | inferred |
| 20 | 0x53da3c | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 21 | 0x53da44 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x53da44 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x53da48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 24 | 0x53da48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x53da48 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x53da4c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0xc788b800, 4) | inferred |
| 27 | 0x53da50 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 28 | 0x53da58 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5080, 4) | inferred |
| 29 | 0x53da58 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x53da5c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x53da5c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x53da5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 33 | 0x53da60 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0xc788b800, 4) | inferred |
| 34 | 0x53da64 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 35 | 0x53da6c | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x53da6c | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x53da70 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x53da70 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x53da70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 40 | 0x53da74 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0xc788b800, 4) | inferred |
| 41 | 0x53da78 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 42 | 0x53da80 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x53da80 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x53da84 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 45 | 0x53da84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x53da84 | (unique, 0x10000159, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x53da88 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0xc788b800, 4) | inferred |
| 48 | 0x53da8c | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 49 | 0x53da94 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x50e0, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x53da94 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x53da98 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x53da98 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x53da98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 54 | 0x53da9c | (register, 0x100, 1) = float_less((register, 0x5220, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (const, 0xc788b800, 4) | inferred |
| 55 | 0x53daa0 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 56 | 0x53daa8 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5220, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5220, 4) | inferred |
| 57 | 0x53daa8 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x53daac | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x53daac | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x53daac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 61 | 0x53dab0 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (const, 0xc788b800, 4) | inferred |
| 62 | 0x53dab4 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 63 | 0x53dabc | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5240, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5240, 4) | inferred |
| 64 | 0x53dabc | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 65 | 0x53dac0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 66 | 0x53dac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x53dac0 | (unique, 0x10000189, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x53dac4 | (register, 0x100, 1) = float_less((register, 0x5260, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (const, 0xc788b800, 4) | inferred |
| 69 | 0x53dac8 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 70 | 0x53dad0 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5260, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5260, 4) | inferred |
| 71 | 0x53dad0 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x53dad4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x53dad4 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 74 | 0x53dad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 75 | 0x53dad8 | (register, 0x100, 1) = float_less((register, 0x5260, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (const, 0xc788b800, 4) | inferred |
| 76 | 0x53dadc | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 77 | 0x53dae4 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5260, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5260, 4) | inferred |
| 78 | 0x53dae4 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x53dae8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x53dae8 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x53dae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x53daec | (register, 0x100, 1) = float_less((register, 0x5260, 4), (const, 0xc788b800, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (const, 0xc788b800, 4) | inferred |
| 83 | 0x53daf0 | if ((register, 0x100, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x53daf8 | (unique, 0x2800, 1) = float_less((const, 0x4788b800, 4), (register, 0x5260, 4)) | (unique, 0x2800, 1) | (const, 0x4788b800, 4), (register, 0x5260, 4) | inferred |
| 85 | 0x53daf8 | if ((unique, 0x2800, 1)) goto (ram, 0x53db6c, 1) |  | (ram, 0x53db6c, 1), (unique, 0x2800, 1) | inferred |
| 86 | 0x53dafc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x53db00 | if ((register, 0x101, 1)) goto (ram, 0x53db20, 1) |  | (ram, 0x53db20, 1), (register, 0x101, 1) | inferred |
| 88 | 0x53db04 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 89 | 0x53db08 | if ((register, 0x101, 1)) goto (ram, 0x53db20, 1) |  | (ram, 0x53db20, 1), (register, 0x101, 1) | inferred |
| 90 | 0x53db0c | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 91 | 0x53db10 | if ((register, 0x101, 1)) goto (ram, 0x53db20, 1) |  | (ram, 0x53db20, 1), (register, 0x101, 1) | inferred |
| 92 | 0x53db18 | *((unique, 0x10000342, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x3f800000, 4) | exact |
| 93 | 0x53db18 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53db18 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x53db18 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x53db18 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 97 | 0x53db18 | *((unique, 0x10000352, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 4) | exact |
| 98 | 0x53db1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x53db1c | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x53db1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 101 | 0x53db20 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 102 | 0x53db24 | if ((register, 0x101, 1)) goto (ram, 0x53db44, 1) |  | (ram, 0x53db44, 1), (register, 0x101, 1) | inferred |
| 103 | 0x53db28 | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 104 | 0x53db2c | if ((register, 0x101, 1)) goto (ram, 0x53db44, 1) |  | (ram, 0x53db44, 1), (register, 0x101, 1) | inferred |
| 105 | 0x53db30 | (register, 0x101, 1) = float_equal((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 106 | 0x53db34 | if ((register, 0x101, 1)) goto (ram, 0x53db44, 1) |  | (ram, 0x53db44, 1), (register, 0x101, 1) | inferred |
| 107 | 0x53db3c | *((unique, 0x100001d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | exact |
| 108 | 0x53db3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 109 | 0x53db3c | (unique, 0x100001d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x53db40 | *((unique, 0x10000362, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x3f800000, 4) | exact |
| 111 | 0x53db40 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x53db40 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 113 | 0x53db40 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x53db40 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 115 | 0x53db40 | *((unique, 0x10000372, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 4) | exact |
| 116 | 0x53db44 | (register, 0x101, 1) = float_equal((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 117 | 0x53db48 | if ((register, 0x101, 1)) goto (ram, 0x53db68, 1) |  | (ram, 0x53db68, 1), (register, 0x101, 1) | inferred |
| 118 | 0x53db4c | (register, 0x101, 1) = float_equal((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 119 | 0x53db50 | if ((register, 0x101, 1)) goto (ram, 0x53db68, 1) |  | (ram, 0x53db68, 1), (register, 0x101, 1) | inferred |
| 120 | 0x53db54 | (register, 0x101, 1) = float_equal((register, 0x5240, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 121 | 0x53db58 | if ((register, 0x101, 1)) goto (ram, 0x53db68, 1) |  | (ram, 0x53db68, 1), (register, 0x101, 1) | inferred |
| 122 | 0x53db60 | *((unique, 0x100001f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4) | exact |
| 123 | 0x53db60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x53db60 | (unique, 0x100001f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x53db64 | *((unique, 0x10000382, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 4) | exact |
| 126 | 0x53db64 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x53db64 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x4, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x4, 8) | inferred |
| 128 | 0x53db64 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 129 | 0x53db64 | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 130 | 0x53db64 | *((unique, 0x10000392, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x3f800000, 4) | exact |
| 131 | 0x53db68 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x53db6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x53db6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 134 | 0x53db74 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 135 | 0x53db74 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 136 | 0x53db74 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 137 | 0x53db74 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x53db74 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 139 | 0x53db74 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 140 | 0x53db78 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 141 | 0x53db78 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x53db78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 143 | 0x53db7c | *((unique, 0x100003a2, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x3f800000, 4) | exact |
| 144 | 0x53db7c | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x53db7c | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x53db7c | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x53db7c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x4, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x4, 8) | inferred |
| 148 | 0x53db7c | *((unique, 0x100003b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 4) | exact |
| 149 | 0x53db88 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 150 | 0x53db8c | *((unique, 0x100003c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 4) | exact |
| 151 | 0x53db8c | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x53db8c | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 153 | 0x53db8c | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x53db8c | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 155 | 0x53db8c | *((unique, 0x100003d2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 4) | exact |
| 156 | 0x53db90 | *((unique, 0x10000259, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 4) | exact |
| 157 | 0x53db90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 158 | 0x53db90 | (unique, 0x10000259, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x53db94 | *((unique, 0x100003e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 4) | exact |
| 160 | 0x53db94 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x53db94 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x4, 8) | inferred |
| 162 | 0x53db94 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 163 | 0x53db94 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 164 | 0x53db94 | *((unique, 0x100003f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 4) | exact |
| 165 | 0x53db98 | *((unique, 0x10000279, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 4) | exact |
| 166 | 0x53db98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 167 | 0x53db98 | (unique, 0x10000279, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x53db9c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 169 | 0x53db9c | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 170 | 0x53db9c | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x53db9c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 172 | 0x53db9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 173 | 0x53dba0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x53d9f8\n0x53d9f8"]
    BB1["Block 1\n0x53d9fc\n0x53da0c"]
    BB2["Block 2\n0x53da10\n0x53da1c"]
    BB3["Block 3\n0x53da20\n0x53da28"]
    BB4["Block 4\n0x53da2c\n0x53da30"]
    BB5["Block 5\n0x53da34\n0x53da3c"]
    BB6["Block 6\n0x53da40\n0x53da44"]
    BB7["Block 7\n0x53da48\n0x53da50"]
    BB8["Block 8\n0x53da54\n0x53da58"]
    BB9["Block 9\n0x53da5c\n0x53da64"]
    BB10["Block 10\n0x53da68\n0x53da6c"]
    BB11["Block 11\n0x53da70\n0x53da78"]
    BB12["Block 12\n0x53da7c\n0x53da80"]
    BB13["Block 13\n0x53da84\n0x53da8c"]
    BB14["Block 14\n0x53da90\n0x53da94"]
    BB15["Block 15\n0x53da98\n0x53daa0"]
    BB16["Block 16\n0x53daa4\n0x53daa8"]
    BB17["Block 17\n0x53daac\n0x53dab4"]
    BB18["Block 18\n0x53dab8\n0x53dabc"]
    BB19["Block 19\n0x53dac0\n0x53dac8"]
    BB20["Block 20\n0x53dacc\n0x53dad0"]
    BB21["Block 21\n0x53dad4\n0x53dadc"]
    BB22["Block 22\n0x53dae0\n0x53dae4"]
    BB23["Block 23\n0x53dae8\n0x53daf0"]
    BB24["Block 24\n0x53daf4\n0x53daf8"]
    BB25["Block 25\n0x53dafc\n0x53db00"]
    BB26["Block 26\n0x53db04\n0x53db08"]
    BB27["Block 27\n0x53db0c\n0x53db10"]
    BB28["Block 28\n0x53db14\n0x53db1c"]
    BB29["Block 29\n0x53db20\n0x53db24"]
    BB30["Block 30\n0x53db28\n0x53db2c"]
    BB31["Block 31\n0x53db30\n0x53db34"]
    BB32["Block 32\n0x53db38\n0x53db40"]
    BB33["Block 33\n0x53db44\n0x53db48"]
    BB34["Block 34\n0x53db4c\n0x53db50"]
    BB35["Block 35\n0x53db54\n0x53db58"]
    BB36["Block 36\n0x53db5c\n0x53db64"]
    BB37["Block 37\n0x53db68\n0x53db68"]
    BB38["Block 38\n0x53db6c\n0x53dba0"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB38
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB38
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB38
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB38
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB38
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB38
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB38
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB38
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB38
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB38
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB38
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d9f8 | 0x53d9f8 | 0 | 2 |
| 1 | 0x53d9fc | 0x53da0c | 1 | 2 |
| 2 | 0x53da10 | 0x53da1c | 1 | 2 |
| 3 | 0x53da20 | 0x53da28 | 1 | 2 |
| 4 | 0x53da2c | 0x53da30 | 1 | 2 |
| 5 | 0x53da34 | 0x53da3c | 1 | 2 |
| 6 | 0x53da40 | 0x53da44 | 1 | 2 |
| 7 | 0x53da48 | 0x53da50 | 1 | 2 |
| 8 | 0x53da54 | 0x53da58 | 1 | 2 |
| 9 | 0x53da5c | 0x53da64 | 1 | 2 |
| 10 | 0x53da68 | 0x53da6c | 1 | 2 |
| 11 | 0x53da70 | 0x53da78 | 1 | 2 |
| 12 | 0x53da7c | 0x53da80 | 1 | 2 |
| 13 | 0x53da84 | 0x53da8c | 1 | 2 |
| 14 | 0x53da90 | 0x53da94 | 1 | 2 |
| 15 | 0x53da98 | 0x53daa0 | 1 | 2 |
| 16 | 0x53daa4 | 0x53daa8 | 1 | 2 |
| 17 | 0x53daac | 0x53dab4 | 1 | 2 |
| 18 | 0x53dab8 | 0x53dabc | 1 | 2 |
| 19 | 0x53dac0 | 0x53dac8 | 1 | 2 |
| 20 | 0x53dacc | 0x53dad0 | 1 | 2 |
| 21 | 0x53dad4 | 0x53dadc | 1 | 2 |
| 22 | 0x53dae0 | 0x53dae4 | 1 | 2 |
| 23 | 0x53dae8 | 0x53daf0 | 1 | 2 |
| 24 | 0x53daf4 | 0x53daf8 | 1 | 2 |
| 25 | 0x53dafc | 0x53db00 | 1 | 2 |
| 26 | 0x53db04 | 0x53db08 | 1 | 2 |
| 27 | 0x53db0c | 0x53db10 | 1 | 2 |
| 28 | 0x53db14 | 0x53db1c | 1 | 1 |
| 29 | 0x53db20 | 0x53db24 | 4 | 2 |
| 30 | 0x53db28 | 0x53db2c | 1 | 2 |
| 31 | 0x53db30 | 0x53db34 | 1 | 2 |
| 32 | 0x53db38 | 0x53db40 | 1 | 1 |
| 33 | 0x53db44 | 0x53db48 | 4 | 2 |
| 34 | 0x53db4c | 0x53db50 | 1 | 2 |
| 35 | 0x53db54 | 0x53db58 | 1 | 2 |
| 36 | 0x53db5c | 0x53db64 | 1 | 1 |
| 37 | 0x53db68 | 0x53db68 | 5 | 0 |
| 38 | 0x53db6c | 0x53dba0 | 24 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x53d9f8\n0x53d9fb"]
    BB1["Block 1\n0x53d9fc\n0x53da0f"]
    BB2["Block 2\n0x53da10\n0x53da1f"]
    BB3["Block 3\n0x53da20\n0x53da2b"]
    BB4["Block 4\n0x53da2c\n0x53da33"]
    BB5["Block 5\n0x53da34\n0x53da3f"]
    BB6["Block 6\n0x53da40\n0x53da47"]
    BB7["Block 7\n0x53da48\n0x53da53"]
    BB8["Block 8\n0x53da54\n0x53da5b"]
    BB9["Block 9\n0x53da5c\n0x53da67"]
    BB10["Block 10\n0x53da68\n0x53da6f"]
    BB11["Block 11\n0x53da70\n0x53da7b"]
    BB12["Block 12\n0x53da7c\n0x53da83"]
    BB13["Block 13\n0x53da84\n0x53da8f"]
    BB14["Block 14\n0x53da90\n0x53da97"]
    BB15["Block 15\n0x53da98\n0x53daa3"]
    BB16["Block 16\n0x53daa4\n0x53daab"]
    BB17["Block 17\n0x53daac\n0x53dab7"]
    BB18["Block 18\n0x53dab8\n0x53dabf"]
    BB19["Block 19\n0x53dac0\n0x53dacb"]
    BB20["Block 20\n0x53dacc\n0x53dad3"]
    BB21["Block 21\n0x53dad4\n0x53dadf"]
    BB22["Block 22\n0x53dae0\n0x53dae7"]
    BB23["Block 23\n0x53dae8\n0x53daf3"]
    BB24["Block 24\n0x53daf4\n0x53dafb"]
    BB25["Block 25\n0x53dafc\n0x53db03"]
    BB26["Block 26\n0x53db04\n0x53db0b"]
    BB27["Block 27\n0x53db0c\n0x53db13"]
    BB28["Block 28\n0x53db14\n0x53db1f"]
    BB29["Block 29\n0x53db20\n0x53db27"]
    BB30["Block 30\n0x53db28\n0x53db2f"]
    BB31["Block 31\n0x53db30\n0x53db37"]
    BB32["Block 32\n0x53db38\n0x53db43"]
    BB33["Block 33\n0x53db44\n0x53db4b"]
    BB34["Block 34\n0x53db4c\n0x53db53"]
    BB35["Block 35\n0x53db54\n0x53db5b"]
    BB36["Block 36\n0x53db5c\n0x53db67"]
    BB37["Block 37\n0x53db68\n0x53db6b"]
    BB38["Block 38\n0x53db6c\n0x53dba3"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB38
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB38
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB38
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB38
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB38
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB38
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB38
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB38
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB38
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB38
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB38
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB38
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB38
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d9f8 | 0x53d9fb | 1 |
| 1 | 0x53d9fc | 0x53da0f | 5 |
| 2 | 0x53da10 | 0x53da1f | 4 |
| 3 | 0x53da20 | 0x53da2b | 3 |
| 4 | 0x53da2c | 0x53da33 | 2 |
| 5 | 0x53da34 | 0x53da3f | 3 |
| 6 | 0x53da40 | 0x53da47 | 2 |
| 7 | 0x53da48 | 0x53da53 | 3 |
| 8 | 0x53da54 | 0x53da5b | 2 |
| 9 | 0x53da5c | 0x53da67 | 3 |
| 10 | 0x53da68 | 0x53da6f | 2 |
| 11 | 0x53da70 | 0x53da7b | 3 |
| 12 | 0x53da7c | 0x53da83 | 2 |
| 13 | 0x53da84 | 0x53da8f | 3 |
| 14 | 0x53da90 | 0x53da97 | 2 |
| 15 | 0x53da98 | 0x53daa3 | 3 |
| 16 | 0x53daa4 | 0x53daab | 2 |
| 17 | 0x53daac | 0x53dab7 | 3 |
| 18 | 0x53dab8 | 0x53dabf | 2 |
| 19 | 0x53dac0 | 0x53dacb | 3 |
| 20 | 0x53dacc | 0x53dad3 | 2 |
| 21 | 0x53dad4 | 0x53dadf | 3 |
| 22 | 0x53dae0 | 0x53dae7 | 2 |
| 23 | 0x53dae8 | 0x53daf3 | 3 |
| 24 | 0x53daf4 | 0x53dafb | 2 |
| 25 | 0x53dafc | 0x53db03 | 2 |
| 26 | 0x53db04 | 0x53db0b | 2 |
| 27 | 0x53db0c | 0x53db13 | 2 |
| 28 | 0x53db14 | 0x53db1f | 3 |
| 29 | 0x53db20 | 0x53db27 | 2 |
| 30 | 0x53db28 | 0x53db2f | 2 |
| 31 | 0x53db30 | 0x53db37 | 2 |
| 32 | 0x53db38 | 0x53db43 | 3 |
| 33 | 0x53db44 | 0x53db4b | 2 |
| 34 | 0x53db4c | 0x53db53 | 2 |
| 35 | 0x53db54 | 0x53db5b | 2 |
| 36 | 0x53db5c | 0x53db67 | 3 |
| 37 | 0x53db68 | 0x53db6b | 1 |
| 38 | 0x53db6c | 0x53dba3 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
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
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 0 | 37 |
| 1 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTempMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (unique, 0x10000372, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x10000382, 8) |
| global_write | addr: (unique, 0x10000392, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a2, 8) |
| global_write | addr: (unique, 0x100003b2, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0x100003d2, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x100003e2, 8) |
| global_write | addr: (unique, 0x100003f2, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TestMatrix["TestMatrix"]
    ShouldCreate_caller["ShouldCreate"]
    ShouldCreate_caller --> TestMatrix
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> TestMatrix
    TestMatrix_caller["TestMatrix"]
    TestMatrix_caller --> TestMatrix
    FxRwMatrixDestroy_caller["FxRwMatrixDestroy"]
    FxRwMatrixDestroy_caller --> TestMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `TestMatrix` | `—` | `0x3205f0` |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x53e860` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413a8` | — | — | DATA | No | Yes |
| `0x3205fc` | TestMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x873c60` | — | — | INDIRECTION | No | Yes |
| `0x8bd7d0` | — | — | DATA | No | Yes |
| `0x53e820` | FxManager_c::ShouldCreate | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e670` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e6fc` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e734` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e874` | FxManager_c::FxRwMatrixDestroy | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x53db68` | TestMatrix | TestMatrix | — | CONDITIONAL_JUMP | No | Yes |
