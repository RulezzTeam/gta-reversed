# Function: `emu_glPushAndLoadMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d960` |
| **Signature** | `void emu_glPushAndLoadMatrix(float * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x34d960` .. `0x34d9ff` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:108
DWARF DIE: 47bd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d960
 * Signature: void emu_glPushAndLoadMatrix(float * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: EmulatedMatrixStack * | EmulatedMatrixStack
 * TYPE: int | int
 * TYPE: float * | float
 */

/* EmuMatrices.cpp:108
   DWARF DIE: 47bd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glPushAndLoadMatrix(float *m)

{
  int iVar1;
  EmulatedMatrixStack *pEVar2;
  RQMatrix *pRVar3;
  undefined8 uVar4;
  
  pEVar2 = curStack;
                    /* Begin: inline void PushAndLoadMatrix(EmulatedMatrixStack * this, float *
                       rwMatrix) */
  iVar1 = curStack->curDepth;
  curStack->curDepth = iVar1 + 1;
  uVar4 = *(undefined8 *)(m + 0xb);
  pRVar3 = pEVar2->mat + (long)iVar1 + 1;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x34) = *(undefined8 *)(m + 0xd);
  *(undefined8 *)((long)&pRVar3->field_0 + 0x2c) = uVar4;
  uVar4 = *(undefined8 *)(m + 8);
  *(undefined8 *)((long)&pRVar3->field_0 + 0x28) = *(undefined8 *)(m + 10);
  *(undefined8 *)((long)&pRVar3->field_0 + 0x20) = uVar4;
  uVar4 = *(undefined8 *)(m + 4);
  *(undefined8 *)((long)&pRVar3->field_0 + 0x18) = *(undefined8 *)(m + 6);
  *(undefined8 *)((long)&pRVar3->field_0 + 0x10) = uVar4;
  uVar4 = *(undefined8 *)m;
  *(undefined8 *)((long)&pRVar3->field_0 + 8) = *(undefined8 *)(m + 2);
  *(undefined8 *)&pRVar3->field_0 = uVar4;
  pEVar2->mat[pEVar2->curDepth].field_0.arr[3] = 0.0;
  pEVar2->mat[pEVar2->curDepth].field_0.arr[7] = 0.0;
  pEVar2->mat[pEVar2->curDepth].field_0.arr[0xb] = 0.0;
  pEVar2->mat[pEVar2->curDepth].field_0.arr[0xf] = 1.0;
  pEVar2->mat[pEVar2->curDepth].dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d960` | **COPY** | `(unique, 0x10000288, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |
| 1 | `0x34d974` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x34d974` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x34d974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34d978` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x34d97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 6 | `0x34d97c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34d97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34d980` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 9 | `0x34d980` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 10 | `0x34d980` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x34d980` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x34d980` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 13 | `0x34d980` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x34d988` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34d988` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x34d988` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000170, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x34d98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8)` | Store value to memory address |
| 18 | `0x34d98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 19 | `0x34d98c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34d98c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34d98c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x34d98c` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x2c, 8)` | Integer addition |
| 23 | `0x34d98c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x34d98c` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x34, 8)` | Integer addition |
| 25 | `0x34d98c` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 26 | `0x34d98c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 27 | `0x34d98c` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 28 | `0x34d98c` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 29 | `0x34d990` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 30 | `0x34d990` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 31 | `0x34d990` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x34d990` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x34d990` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 34 | `0x34d990` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 35 | `0x34d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x34d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 37 | `0x34d994` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34d994` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34d994` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x34d994` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x20, 8)` | Integer addition |
| 41 | `0x34d994` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x34d994` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x28, 8)` | Integer addition |
| 43 | `0x34d994` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 44 | `0x34d994` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 45 | `0x34d994` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 46 | `0x34d994` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 47 | `0x34d998` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 48 | `0x34d998` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 49 | `0x34d998` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x34d998` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x34d998` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 52 | `0x34d998` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 53 | `0x34d99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x34d99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x34d99c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34d99c` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34d99c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x34d99c` | **INT_ADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x34d99c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x34d99c` | **INT_ADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x18, 8)` | Integer addition |
| 61 | `0x34d99c` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 62 | `0x34d99c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 63 | `0x34d99c` | **CAST** | `(unique, 0x10000310, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 64 | `0x34d99c` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 65 | `0x34d9a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 66 | `0x34d9a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 67 | `0x34d9a0` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x34d9a0` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 69 | `0x34d9a0` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x34d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8)` | Store value to memory address |
| 71 | `0x34d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5000, 8)` | Store value to memory address |
| 72 | `0x34d9a4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34d9a4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34d9a4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x34d9a4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x34d9a4` | **INT_ADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Integer addition |
| 77 | `0x34d9a4` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 78 | `0x34d9a4` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 79 | `0x34d9a4` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 80 | `0x34d9a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x34d9a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x34d9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x34d9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x34d9b4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34d9b4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x34d9b4` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000d8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x34d9b4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x34d9b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x34d9b4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x34d9b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x34d9b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x34d9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x34d9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x34d9c4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34d9c4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x34d9c4` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x100000f8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x34d9c4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x34d9c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000350, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x34d9c4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x34d9c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x34d9c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x34d9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x34d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x34d9d4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34d9d4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x34d9d4` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x34d9d4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x34d9d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x34d9d4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x34d9d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x34d9d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x34d9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 114 | `0x34d9e4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34d9e4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x34d9e4` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000138, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x34d9e4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x34d9e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x34d9e4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x34d9e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x34d9e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x34d9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x34d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 124 | `0x34d9f8` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34d9f8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x34d9f8` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x34d9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x34d9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x34d9fc` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5000, 8) | ? | — | 90 | 102 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 93 | 105 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 96 | 108 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 99 | 111 | 12 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 176 | 204 | 28 |
| pEVar2 | (unique, 0x10000288, 8) | ? | — | 141 | 210 | 69 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 10 | 15 | 5 |
| m | (register, 0x4000, 8) | ? | — | 138 | 230 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | float * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 40

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d960 | — |
| stmt_0 | StmtNode | assignment | 0x34d960 | 0 |
| expr_1 | ExprNode | (unique, 0x10000288, 8) (ram, 0x952148, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34d974 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d974 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d974 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d978 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x34d97c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d97c | 6 |
| expr_13 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d97c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | load | 0x34d980 | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_18 | StmtNode | load | 0x34d980 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d980 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d980 | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34d980 | 12 |
| expr_25 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d980 | 13 |
| expr_27 | ExprNode | (unique, 0x10000298, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34d988 | 14 |
| expr_29 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34d988 | 15 |
| expr_31 | ExprNode | (unique, 0x10000170, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34d988 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x10000068, 8), (unique, 0x10000170, 8), (cons... | — | — |
| stmt_34 | StmtNode | store | 0x34d98c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | — | — |
| stmt_36 | StmtNode | store | 0x34d98c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34d98c | 19 |
| expr_39 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d98c | 20 |
| expr_41 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x66, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34d98c | 21 |
| expr_43 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34d98c | 22 |
| expr_45 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34d98c | 23 |
| expr_47 | ExprNode | (unique, 0x10000200, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34d98c | 24 |
| expr_49 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34d98c | 25 |
| expr_51 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34d98c | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d98c | 27 |
| expr_55 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34d98c | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x34d990 | 29 |
| expr_59 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x34d990 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34d990 | 31 |
| expr_63 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34d990 | 32 |
| expr_65 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34d990 | 33 |
| expr_67 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34d990 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c8, 8) (unique, 0xc400, 8) | — | — |
| stmt_70 | StmtNode | store | 0x34d994 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x34d994 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d994 | 37 |
| expr_75 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34d994 | 38 |
| expr_77 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34d994 | 39 |
| expr_79 | ExprNode | (unique, 0x10000210, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34d994 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34d994 | 41 |
| expr_83 | ExprNode | (unique, 0x10000220, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34d994 | 42 |
| expr_85 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34d994 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000210, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34d994 | 44 |
| expr_89 | ExprNode | (unique, 0xc400, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34d994 | 45 |
| expr_91 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000220, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34d994 | 46 |
| expr_93 | ExprNode | (unique, 0x10000028, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x34d998 | 47 |
| expr_95 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x34d998 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34d998 | 49 |
| expr_99 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34d998 | 50 |
| expr_101 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34d998 | 51 |
| expr_103 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000010, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34d998 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f8, 8) (unique, 0xc400, 8) | — | — |
| stmt_106 | StmtNode | store | 0x34d99c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x34d99c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34d99c | 55 |
| expr_111 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34d99c | 56 |
| expr_113 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34d99c | 57 |
| expr_115 | ExprNode | (unique, 0x10000230, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34d99c | 58 |
| expr_117 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34d99c | 59 |
| expr_119 | ExprNode | (unique, 0x10000240, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34d99c | 60 |
| expr_121 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34d99c | 61 |
| expr_123 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000230, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34d99c | 62 |
| expr_125 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000308, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34d99c | 63 |
| expr_127 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000240, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34d99c | 64 |
| expr_129 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000318, 8) | — | — |
| stmt_130 | StmtNode | load | 0x34d9a0 | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_132 | StmtNode | load | 0x34d9a0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34d9a0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34d9a0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000018, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34d9a0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x34d9a4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | — | — |
| stmt_142 | StmtNode | store | 0x34d9a4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34d9a4 | 72 |
| expr_145 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34d9a4 | 73 |
| expr_147 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34d9a4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000250, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34d9a4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000258, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34d9a4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34d9a4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000258, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34d9a4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000338, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x34d9a4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000250, 8) | — | — |
| stmt_160 | StmtNode | load | 0x34d9a8 | 80 |
| expr_161 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x34d9a8 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34d9a8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x220, 8) | — | — |
| stmt_166 | StmtNode | store | 0x34d9b4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34d9b4 | 84 |
| expr_169 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x36, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34d9b4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34d9b4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000d8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x34d9b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34d9b4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000348, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34d9b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x34d9b8 | 90 |
| expr_181 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34d9b8 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34d9b8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x220, 8) | — | — |
| stmt_186 | StmtNode | store | 0x34d9c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34d9c4 | 94 |
| expr_189 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34d9c4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34d9c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000f8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x34d9c4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34d9c4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000350, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34d9c4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100001a0, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x34d9c8 | 100 |
| expr_201 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34d9c8 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34d9c8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x220, 8) | — | — |
| stmt_206 | StmtNode | store | 0x34d9d4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34d9d4 | 104 |
| expr_209 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x46, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34d9d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x34d9d4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000118, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x34d9d4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34d9d4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34d9d4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x34d9d8 | 110 |
| expr_221 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x34d9d8 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34d9d8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x220, 8) | — | — |
| stmt_226 | StmtNode | store | 0x34d9e4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34d9e4 | 114 |
| expr_229 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x4d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34d9e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34d9e4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000138, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x34d9e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34d9e4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x34d9e4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x34d9e8 | 120 |
| expr_241 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34d9e8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34d9e8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x220, 8) | — | — |
| stmt_246 | StmtNode | store | 0x34d9f8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x34d9f8 | 124 |
| expr_249 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x56, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34d9f8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34d9f8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000158, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x34d9f8 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | return | 0x34d9fc | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x34d9fc | 129 |
| expr_259 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d960 | (unique, 0x10000288, 8) = copy((ram, 0x952148, 8)) | (unique, 0x10000288, 8) | (ram, 0x952148, 8) | inferred |
| 1 | 0x34d974 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x34d974 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x34d974 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 4 | 0x34d978 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 5 | 0x34d97c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 6 | 0x34d97c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x14, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x14, 4) | inferred |
| 7 | 0x34d97c | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 8 | 0x34d980 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 9 | 0x34d980 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 10 | 0x34d980 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 11 | 0x34d980 | (unique, 0x10000000, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 12 | 0x34d980 | (unique, 0x10000290, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000000, 8) | inferred |
| 13 | 0x34d980 | (unique, 0x10000298, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000298, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x34d988 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 15 | 0x34d988 | (unique, 0x10000170, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000170, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 16 | 0x34d988 | (register, 0x4048, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x10000170, 8), (const, 0x44, 8)) | (register, 0x4048, 8) | (unique, 0x10000068, 8), (unique, 0x10000170, 8), (const, 0x44, 8) | inferred |
| 17 | 0x34d98c | *((unique, 0x10000020, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | exact |
| 18 | 0x34d98c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 19 | 0x34d98c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x65, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x65, 4) | inferred |
| 20 | 0x34d98c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x66, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x66, 4) | inferred |
| 21 | 0x34d98c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x34d98c | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (const, 0x2c, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x2c, 8) | exact |
| 23 | 0x34d98c | (unique, 0x10000200, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x34d98c | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x34, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x34, 8) | exact |
| 25 | 0x34d98c | (unique, 0x100002a0, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001f0, 8) | inferred |
| 26 | 0x34d98c | (unique, 0xcb00, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a8, 8) | inferred |
| 27 | 0x34d98c | (unique, 0x100002b0, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000200, 8) | inferred |
| 28 | 0x34d98c | (unique, 0x10000020, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0x10000020, 8) | (unique, 0x100002b8, 8) | inferred |
| 29 | 0x34d990 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 30 | 0x34d990 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 31 | 0x34d990 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 32 | 0x34d990 | (unique, 0x10000008, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 33 | 0x34d990 | (unique, 0x100002c0, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000008, 8) | inferred |
| 34 | 0x34d990 | (unique, 0x100002c8, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc400, 8) | inferred |
| 35 | 0x34d994 | *((unique, 0x10000028, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | exact |
| 36 | 0x34d994 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 37 | 0x34d994 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x68, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x68, 4) | inferred |
| 38 | 0x34d994 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x69, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x69, 4) | inferred |
| 39 | 0x34d994 | (unique, 0x10000210, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34d994 | (unique, 0x100002d8, 8) = (unique, 0x100002d0, 8) + (const, 0x20, 8) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x20, 8) | exact |
| 41 | 0x34d994 | (unique, 0x10000220, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x34d994 | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (const, 0x28, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x28, 8) | exact |
| 43 | 0x34d994 | (unique, 0x100002d0, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000210, 8) | inferred |
| 44 | 0x34d994 | (unique, 0xc400, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0xc400, 8) | (unique, 0x100002d8, 8) | inferred |
| 45 | 0x34d994 | (unique, 0x100002e0, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000220, 8) | inferred |
| 46 | 0x34d994 | (unique, 0x10000028, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x10000028, 8) | (unique, 0x100002e8, 8) | inferred |
| 47 | 0x34d998 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 48 | 0x34d998 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 49 | 0x34d998 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 50 | 0x34d998 | (unique, 0x10000010, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 51 | 0x34d998 | (unique, 0x100002f0, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000010, 8) | inferred |
| 52 | 0x34d998 | (unique, 0x100002f8, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100002f8, 8) | (unique, 0xc400, 8) | inferred |
| 53 | 0x34d99c | *((unique, 0x10000030, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | exact |
| 54 | 0x34d99c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 55 | 0x34d99c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x6b, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x34d99c | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x6c, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x6c, 4) | inferred |
| 57 | 0x34d99c | (unique, 0x10000230, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x34d99c | (unique, 0x10000308, 8) = (unique, 0x10000300, 8) + (const, 0x10, 8) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x10, 8) | exact |
| 59 | 0x34d99c | (unique, 0x10000240, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x34d99c | (unique, 0x10000318, 8) = (unique, 0x10000310, 8) + (const, 0x18, 8) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x18, 8) | exact |
| 61 | 0x34d99c | (unique, 0x10000300, 8) = cast((unique, 0x10000230, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000230, 8) | inferred |
| 62 | 0x34d99c | (unique, 0xc400, 8) = cast((unique, 0x10000308, 8)) | (unique, 0xc400, 8) | (unique, 0x10000308, 8) | inferred |
| 63 | 0x34d99c | (unique, 0x10000310, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000240, 8) | inferred |
| 64 | 0x34d99c | (unique, 0x10000030, 8) = cast((unique, 0x10000318, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000318, 8) | inferred |
| 65 | 0x34d9a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 66 | 0x34d9a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 67 | 0x34d9a0 | (unique, 0x10000018, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x34d9a0 | (unique, 0x10000320, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000018, 8) | inferred |
| 69 | 0x34d9a0 | (unique, 0x10000328, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x34d9a4 | *((unique, 0x10000038, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | exact |
| 71 | 0x34d9a4 | *((unique, 0x10000340, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5000, 8) | exact |
| 72 | 0x34d9a4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x6e, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x6e, 4) | inferred |
| 73 | 0x34d9a4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x6f, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x6f, 4) | inferred |
| 74 | 0x34d9a4 | (unique, 0x10000250, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x34d9a4 | (unique, 0x10000258, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x34d9a4 | (unique, 0x10000338, 8) = (unique, 0x10000330, 8) + (const, 0x8, 8) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | exact |
| 77 | 0x34d9a4 | (unique, 0x10000330, 8) = cast((unique, 0x10000258, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000258, 8) | inferred |
| 78 | 0x34d9a4 | (unique, 0x10000038, 8) = cast((unique, 0x10000338, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000338, 8) | inferred |
| 79 | 0x34d9a4 | (unique, 0x10000340, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000250, 8) | inferred |
| 80 | 0x34d9a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x34d9a8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x34d9a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x220, 8) | inferred |
| 83 | 0x34d9b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x34d9b4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x36, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x36, 4) | inferred |
| 85 | 0x34d9b4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 86 | 0x34d9b4 | (unique, 0x10000180, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000d8, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 87 | 0x34d9b4 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 88 | 0x34d9b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000348, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 89 | 0x34d9b4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 4)) | (unique, 0x10000348, 8) | (unique, 0x10000188, 8), (const, 0x0, 4) | inferred |
| 90 | 0x34d9b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x34d9b8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x34d9b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x220, 8) | inferred |
| 93 | 0x34d9c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 94 | 0x34d9c4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3e, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3e, 4) | inferred |
| 95 | 0x34d9c4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 96 | 0x34d9c4 | (unique, 0x10000198, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000f8, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 97 | 0x34d9c4 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 98 | 0x34d9c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000350, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000350, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 99 | 0x34d9c4 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 4)) | (unique, 0x10000350, 8) | (unique, 0x100001a0, 8), (const, 0x0, 4) | inferred |
| 100 | 0x34d9c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x34d9c8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 102 | 0x34d9c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x220, 8) | inferred |
| 103 | 0x34d9d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 104 | 0x34d9d4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x46, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x46, 4) | inferred |
| 105 | 0x34d9d4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 106 | 0x34d9d4 | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 107 | 0x34d9d4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x34d9d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000358, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 109 | 0x34d9d4 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x10000358, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 110 | 0x34d9d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x34d9d8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 112 | 0x34d9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x220, 8) | inferred |
| 113 | 0x34d9e4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 114 | 0x34d9e4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x4d, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x4d, 4) | inferred |
| 115 | 0x34d9e4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 116 | 0x34d9e4 | (unique, 0x100001c8, 8) = ptradd((unique, 0x10000138, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000138, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 117 | 0x34d9e4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x34d9e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000360, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 119 | 0x34d9e4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 120 | 0x34d9e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x34d9e8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 122 | 0x34d9e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x220, 8) | inferred |
| 123 | 0x34d9f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 124 | 0x34d9f8 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x56, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x56, 4) | inferred |
| 125 | 0x34d9f8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 126 | 0x34d9f8 | (unique, 0x100001e0, 8) = ptradd((unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 127 | 0x34d9f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8), (const, 0x40, 8) | inferred |
| 128 | 0x34d9fc | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x34d9fc | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d960\n0x34d9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d960 | 0x34d9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d960\n0x34d9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d960 | 0x34d9ff | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000340, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPushAndLoadMatrix["emu_glPushAndLoadMatrix"]
    emu_glPushAndLoadMatrix_caller["emu_glPushAndLoadMatrix"]
    emu_glPushAndLoadMatrix_caller --> emu_glPushAndLoadMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glPushAndLoadMatrix` | `—` | `0x3197c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc90` | — | — | DATA | No | Yes |
| `0x3197cc` | emu_glPushAndLoadMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x867600` | — | — | INDIRECTION | No | Yes |
| `0x88a498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glPushAndLoadMatrix | — | DATA | Yes | Yes |
