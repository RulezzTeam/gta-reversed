# Function: `emu_glPushMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d908` |
| **Signature** | `void emu_glPushMatrix(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x34d908` .. `0x34d95f` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:102
DWARF DIE: 47b46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d908
 * Signature: void emu_glPushMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: EmulatedMatrixStack * | EmulatedMatrixStack
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:102
   DWARF DIE: 47b46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glPushMatrix(void)

{
  int iVar1;
  EmulatedMatrixStack *pEVar2;
  RQMatrix *pRVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pEVar2 = curStack;
                    /* Begin: inline void PushMatrix(EmulatedMatrixStack * this)
                       Begin: inline RQMatrix * operator=(RQMatrix * this, RQMatrix * other) */
  iVar1 = curStack->curDepth;
  curStack->curDepth = iVar1 + 1;
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  pRVar3 = pEVar2->mat + (long)iVar1 + 1;
  uVar5 = *(undefined8 *)((long)(pRVar3 + -1) + 0x28);
  uVar4 = *(undefined8 *)((long)(pRVar3 + -1) + 0x20);
  uVar7 = *(undefined8 *)((long)(pRVar3 + -1) + 0x38);
  uVar6 = *(undefined8 *)((long)(pRVar3 + -1) + 0x30);
  uVar9 = *(undefined8 *)((long)(pRVar3 + -1) + 0x18);
  uVar8 = *(undefined8 *)((long)(pRVar3 + -1) + 0x10);
  uVar11 = *(undefined8 *)((long)(pRVar3 + -1) + 8);
  uVar10 = *(undefined8 *)(pRVar3 + -1);
  pRVar3->dirty = true;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x28) = uVar5;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x20) = uVar4;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x38) = uVar7;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x30) = uVar6;
  *(undefined8 *)((long)&pRVar3->field_0 + 8) = uVar11;
  *(undefined8 *)&pRVar3->field_0 = uVar10;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x18) = uVar9;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x10) = uVar8;
  pEVar2->mat[pEVar2->curDepth].dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d908` | **COPY** | `(unique, 0x10000220, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |
| 1 | `0x34d91c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x34d91c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x34d91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34d920` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x34d924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 6 | `0x34d924` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34d924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34d92c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x34d92c` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x34d92c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000058, 8), (unique, 0x100000d0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x34d930` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 12 | `0x34d930` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 13 | `0x34d930` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x34d930` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000228, 8), (const, 0x20, 8)` | Integer addition |
| 15 | `0x34d930` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x34d930` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000230, 8), (const, 0x28, 8)` | Integer addition |
| 17 | `0x34d930` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 18 | `0x34d930` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 19 | `0x34d930` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 20 | `0x34d930` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 21 | `0x34d934` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 22 | `0x34d934` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 23 | `0x34d934` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x34d934` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000248, 8), (const, 0x30, 8)` | Integer addition |
| 25 | `0x34d934` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x34d934` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000250, 8), (const, 0x38, 8)` | Integer addition |
| 27 | `0x34d934` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 28 | `0x34d934` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 29 | `0x34d934` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 30 | `0x34d934` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 31 | `0x34d938` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 32 | `0x34d938` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 33 | `0x34d938` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x34d938` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000268, 8), (const, 0x10, 8)` | Integer addition |
| 35 | `0x34d938` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x34d938` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000270, 8), (const, 0x18, 8)` | Integer addition |
| 37 | `0x34d938` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 38 | `0x34d938` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 39 | `0x34d938` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 40 | `0x34d938` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 41 | `0x34d93c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 42 | `0x34d93c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 43 | `0x34d93c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x34d93c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x34d93c` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x34d93c` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 47 | `0x34d93c` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 48 | `0x34d93c` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x34d940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 50 | `0x34d940` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34d940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x34d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 53 | `0x34d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 54 | `0x34d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8)` | Store value to memory address |
| 55 | `0x34d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 56 | `0x34d944` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34d944` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34d944` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34d944` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34d944` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x34d944` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x20, 8)` | Integer addition |
| 62 | `0x34d944` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x34d944` | **INT_ADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x30, 8)` | Integer addition |
| 64 | `0x34d944` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x34d944` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x28, 8)` | Integer addition |
| 66 | `0x34d944` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x34d944` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x38, 8)` | Integer addition |
| 68 | `0x34d944` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 69 | `0x34d944` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 70 | `0x34d944` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 71 | `0x34d944` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 72 | `0x34d944` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 73 | `0x34d944` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 74 | `0x34d944` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 75 | `0x34d944` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 76 | `0x34d948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8)` | Store value to memory address |
| 77 | `0x34d948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 78 | `0x34d948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8)` | Store value to memory address |
| 79 | `0x34d948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x5060, 8)` | Store value to memory address |
| 80 | `0x34d948` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34d948` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34d948` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34d948` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34d948` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x34d948` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x34d948` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Integer addition |
| 87 | `0x34d948` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x34d948` | **INT_ADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x18, 8)` | Integer addition |
| 89 | `0x34d948` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x34d948` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Integer addition |
| 91 | `0x34d948` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 92 | `0x34d948` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 93 | `0x34d948` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 94 | `0x34d948` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 95 | `0x34d948` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 96 | `0x34d948` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 97 | `0x34d948` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 98 | `0x34d94c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x34d94c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x34d94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x34d958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 102 | `0x34d958` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34d958` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x34d958` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x34d958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x34d95c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x34d95c` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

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
| uVar11 | (register, 0x5068, 8) | ? | — | 76 | 79 | 3 |
| uVar10 | (register, 0x5060, 8) | ? | — | 77 | 80 | 3 |
| uVar9 | (register, 0x5048, 8) | ? | — | 70 | 73 | 3 |
| uVar8 | (register, 0x5040, 8) | ? | — | 71 | 74 | 3 |
| uVar7 | (register, 0x5028, 8) | ? | — | 64 | 67 | 3 |
| uVar6 | (register, 0x5020, 8) | ? | — | 65 | 68 | 3 |
| uVar5 | (register, 0x5008, 8) | ? | — | 58 | 61 | 3 |
| uVar4 | (register, 0x5000, 8) | ? | — | 59 | 62 | 3 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 124 | 163 | 39 |
| pEVar2 | (unique, 0x10000220, 8) | ? | — | 107 | 165 | 58 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 8 | 13 | 5 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 41

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d908 | — |
| stmt_0 | StmtNode | assignment | 0x34d908 | 0 |
| expr_1 | ExprNode | (unique, 0x10000220, 8) (ram, 0x952148, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34d91c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d91c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d91c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d920 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x34d924 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d924 | 6 |
| expr_13 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d924 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d92c | 8 |
| expr_17 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d92c | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d92c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000058, 8), (unique, 0x100000d0, 8), (cons... | — | — |
| stmt_22 | StmtNode | load | 0x34d930 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_24 | StmtNode | load | 0x34d930 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d930 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x34d930 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000228, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34d930 | 15 |
| expr_31 | ExprNode | (unique, 0x10000108, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x34d930 | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000230, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34d930 | 17 |
| expr_35 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34d930 | 18 |
| expr_37 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000108, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34d930 | 19 |
| expr_39 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000110, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d930 | 20 |
| expr_41 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x34d934 | 21 |
| expr_43 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_44 | StmtNode | load | 0x34d934 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34d934 | 23 |
| expr_47 | ExprNode | (unique, 0x10000120, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x34d934 | 24 |
| expr_49 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000248, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34d934 | 25 |
| expr_51 | ExprNode | (unique, 0x10000138, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x34d934 | 26 |
| expr_53 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000250, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d934 | 27 |
| expr_55 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000120, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34d934 | 28 |
| expr_57 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000138, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34d934 | 29 |
| expr_59 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000140, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34d934 | 30 |
| expr_61 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000128, 8) | — | — |
| stmt_62 | StmtNode | load | 0x34d938 | 31 |
| expr_63 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_64 | StmtNode | load | 0x34d938 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34d938 | 33 |
| expr_67 | ExprNode | (unique, 0x10000150, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x34d938 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000268, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34d938 | 35 |
| expr_71 | ExprNode | (unique, 0x10000168, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x34d938 | 36 |
| expr_73 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000270, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d938 | 37 |
| expr_75 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000150, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34d938 | 38 |
| expr_77 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000168, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34d938 | 39 |
| expr_79 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000170, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34d938 | 40 |
| expr_81 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000158, 8) | — | — |
| stmt_82 | StmtNode | load | 0x34d93c | 41 |
| expr_83 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_84 | StmtNode | load | 0x34d93c | 42 |
| expr_85 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34d93c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_88 | StmtNode | assignment | 0x34d93c | 44 |
| expr_89 | ExprNode | (unique, 0x10000188, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x34d93c | 45 |
| expr_91 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34d93c | 46 |
| expr_93 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000188, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34d93c | 47 |
| expr_95 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000190, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34d93c | 48 |
| expr_97 | ExprNode | (unique, 0x10000298, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | store | 0x34d940 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34d940 | 50 |
| expr_101 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x27, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34d940 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | store | 0x34d944 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | store | 0x34d944 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x34d944 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8) | — | — |
| stmt_110 | StmtNode | store | 0x34d944 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34d944 | 56 |
| expr_113 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34d944 | 57 |
| expr_115 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34d944 | 58 |
| expr_117 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x43, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34d944 | 59 |
| expr_119 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34d944 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34d944 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34d944 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34d944 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34d944 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34d944 | 65 |
| expr_131 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34d944 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34d944 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34d944 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34d944 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34d944 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34d944 | 71 |
| expr_143 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34d944 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34d944 | 73 |
| expr_147 | ExprNode | (unique, 0x282300, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34d944 | 74 |
| expr_149 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34d944 | 75 |
| expr_151 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x34d948 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8) | — | — |
| stmt_154 | StmtNode | store | 0x34d948 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8) | — | — |
| stmt_156 | StmtNode | store | 0x34d948 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8) | — | — |
| stmt_158 | StmtNode | store | 0x34d948 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x5060, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34d948 | 80 |
| expr_161 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x49, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34d948 | 81 |
| expr_163 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x4a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34d948 | 82 |
| expr_165 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x4f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34d948 | 83 |
| expr_167 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34d948 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34d948 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34d948 | 86 |
| expr_173 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34d948 | 87 |
| expr_175 | ExprNode | (unique, 0x10000200, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34d948 | 88 |
| expr_177 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34d948 | 89 |
| expr_179 | ExprNode | (unique, 0x10000210, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34d948 | 90 |
| expr_181 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34d948 | 91 |
| expr_183 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000210, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34d948 | 92 |
| expr_185 | ExprNode | (unique, 0x10000038, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34d948 | 93 |
| expr_187 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34d948 | 94 |
| expr_189 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34d948 | 95 |
| expr_191 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34d948 | 96 |
| expr_193 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34d948 | 97 |
| expr_195 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000310, 8) | — | — |
| stmt_196 | StmtNode | load | 0x34d94c | 98 |
| expr_197 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34d94c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34d94c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x220, 8) | — | — |
| stmt_202 | StmtNode | store | 0x34d958 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x34d958 | 102 |
| expr_205 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x37, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34d958 | 103 |
| expr_207 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34d958 | 104 |
| expr_209 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000b8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x34d958 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x40, 8) | — | — |
| stmt_212 | StmtNode | return | 0x34d95c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34d95c | 107 |
| expr_215 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d908 | (unique, 0x10000220, 8) = copy((ram, 0x952148, 8)) | (unique, 0x10000220, 8) | (ram, 0x952148, 8) | inferred |
| 1 | 0x34d91c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x34d91c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x34d91c | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 4 | 0x34d920 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 5 | 0x34d924 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 6 | 0x34d924 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x12, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x12, 4) | inferred |
| 7 | 0x34d924 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 8 | 0x34d92c | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 9 | 0x34d92c | (unique, 0x100000d0, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x100000d0, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 10 | 0x34d92c | (register, 0x4048, 8) = ptradd((unique, 0x10000058, 8), (unique, 0x100000d0, 8), (const, 0x44, 8)) | (register, 0x4048, 8) | (unique, 0x10000058, 8), (unique, 0x100000d0, 8), (const, 0x44, 8) | inferred |
| 11 | 0x34d930 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 12 | 0x34d930 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 13 | 0x34d930 | (unique, 0x100000f0, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x100000f0, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 14 | 0x34d930 | (unique, 0x100000f8, 8) = (unique, 0x10000228, 8) + (const, 0x20, 8) | (unique, 0x100000f8, 8) | (unique, 0x10000228, 8), (const, 0x20, 8) | exact |
| 15 | 0x34d930 | (unique, 0x10000108, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000108, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 16 | 0x34d930 | (unique, 0x10000110, 8) = (unique, 0x10000230, 8) + (const, 0x28, 8) | (unique, 0x10000110, 8) | (unique, 0x10000230, 8), (const, 0x28, 8) | exact |
| 17 | 0x34d930 | (unique, 0x10000228, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000f0, 8) | inferred |
| 18 | 0x34d930 | (unique, 0x10000230, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000108, 8) | inferred |
| 19 | 0x34d930 | (unique, 0x10000238, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000110, 8) | inferred |
| 20 | 0x34d930 | (unique, 0x10000240, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000240, 8) | (unique, 0x100000f8, 8) | inferred |
| 21 | 0x34d934 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 22 | 0x34d934 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 23 | 0x34d934 | (unique, 0x10000120, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000120, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 24 | 0x34d934 | (unique, 0x10000128, 8) = (unique, 0x10000248, 8) + (const, 0x30, 8) | (unique, 0x10000128, 8) | (unique, 0x10000248, 8), (const, 0x30, 8) | exact |
| 25 | 0x34d934 | (unique, 0x10000138, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000138, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 26 | 0x34d934 | (unique, 0x10000140, 8) = (unique, 0x10000250, 8) + (const, 0x38, 8) | (unique, 0x10000140, 8) | (unique, 0x10000250, 8), (const, 0x38, 8) | exact |
| 27 | 0x34d934 | (unique, 0x10000248, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000120, 8) | inferred |
| 28 | 0x34d934 | (unique, 0x10000250, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000138, 8) | inferred |
| 29 | 0x34d934 | (unique, 0x10000258, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000140, 8) | inferred |
| 30 | 0x34d934 | (unique, 0x10000260, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000128, 8) | inferred |
| 31 | 0x34d938 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 32 | 0x34d938 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 33 | 0x34d938 | (unique, 0x10000150, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000150, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 34 | 0x34d938 | (unique, 0x10000158, 8) = (unique, 0x10000268, 8) + (const, 0x10, 8) | (unique, 0x10000158, 8) | (unique, 0x10000268, 8), (const, 0x10, 8) | exact |
| 35 | 0x34d938 | (unique, 0x10000168, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000168, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 36 | 0x34d938 | (unique, 0x10000170, 8) = (unique, 0x10000270, 8) + (const, 0x18, 8) | (unique, 0x10000170, 8) | (unique, 0x10000270, 8), (const, 0x18, 8) | exact |
| 37 | 0x34d938 | (unique, 0x10000268, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000150, 8) | inferred |
| 38 | 0x34d938 | (unique, 0x10000270, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000168, 8) | inferred |
| 39 | 0x34d938 | (unique, 0x10000278, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000170, 8) | inferred |
| 40 | 0x34d938 | (unique, 0x10000280, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000158, 8) | inferred |
| 41 | 0x34d93c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 42 | 0x34d93c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 43 | 0x34d93c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 44 | 0x34d93c | (unique, 0x10000188, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44, 8)) | (unique, 0x10000188, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x44... | inferred |
| 45 | 0x34d93c | (unique, 0x10000190, 8) = (unique, 0x10000288, 8) + (const, 0x8, 8) | (unique, 0x10000190, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | exact |
| 46 | 0x34d93c | (unique, 0x10000288, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000188, 8) | inferred |
| 47 | 0x34d93c | (unique, 0x10000290, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000190, 8) | inferred |
| 48 | 0x34d93c | (unique, 0x10000298, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000298, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x34d940 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 50 | 0x34d940 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x27, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x27, 4) | inferred |
| 51 | 0x34d940 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 52 | 0x34d944 | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 53 | 0x34d944 | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 54 | 0x34d944 | *((unique, 0x10000018, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8) | exact |
| 55 | 0x34d944 | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 56 | 0x34d944 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3d, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3d, 4) | inferred |
| 57 | 0x34d944 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3e, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3e, 4) | inferred |
| 58 | 0x34d944 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x43, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x43, 4) | inferred |
| 59 | 0x34d944 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x44, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x44, 4) | inferred |
| 60 | 0x34d944 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x34d944 | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (const, 0x20, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x20, 8) | exact |
| 62 | 0x34d944 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x34d944 | (unique, 0x100002c8, 8) = (unique, 0x100002c0, 8) + (const, 0x30, 8) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x30, 8) | exact |
| 64 | 0x34d944 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x34d944 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x28, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x28, 8) | exact |
| 66 | 0x34d944 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x34d944 | (unique, 0x100002d8, 8) = (unique, 0x100002d0, 8) + (const, 0x38, 8) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x38, 8) | exact |
| 68 | 0x34d944 | (unique, 0x100002a0, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001a8, 8) | inferred |
| 69 | 0x34d944 | (unique, 0xef00, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a8, 8) | inferred |
| 70 | 0x34d944 | (unique, 0x100002b0, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001c8, 8) | inferred |
| 71 | 0x34d944 | (unique, 0x10000008, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100002b8, 8) | inferred |
| 72 | 0x34d944 | (unique, 0x100002c0, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001b8, 8) | inferred |
| 73 | 0x34d944 | (unique, 0x282300, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0x282300, 8) | (unique, 0x100002c8, 8) | inferred |
| 74 | 0x34d944 | (unique, 0x100002d0, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001d8, 8) | inferred |
| 75 | 0x34d944 | (unique, 0x10000018, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x10000018, 8) | (unique, 0x100002d8, 8) | inferred |
| 76 | 0x34d948 | *((unique, 0x10000028, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8) | exact |
| 77 | 0x34d948 | *((unique, 0x282300, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8) | exact |
| 78 | 0x34d948 | *((unique, 0x10000038, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8) | exact |
| 79 | 0x34d948 | *((unique, 0x100002f0, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x5060, 8) | exact |
| 80 | 0x34d948 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x49, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x49, 4) | inferred |
| 81 | 0x34d948 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x4a, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x4a, 4) | inferred |
| 82 | 0x34d948 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x4f, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x4f, 4) | inferred |
| 83 | 0x34d948 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x50, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x50, 4) | inferred |
| 84 | 0x34d948 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x34d948 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x34d948 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (const, 0x10, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | exact |
| 87 | 0x34d948 | (unique, 0x10000200, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x34d948 | (unique, 0x10000310, 8) = (unique, 0x10000308, 8) + (const, 0x18, 8) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x18, 8) | exact |
| 89 | 0x34d948 | (unique, 0x10000210, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 90 | 0x34d948 | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (const, 0x8, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | exact |
| 91 | 0x34d948 | (unique, 0x100002e0, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000210, 8) | inferred |
| 92 | 0x34d948 | (unique, 0x10000038, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x10000038, 8) | (unique, 0x100002e8, 8) | inferred |
| 93 | 0x34d948 | (unique, 0x100002f0, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001e8, 8) | inferred |
| 94 | 0x34d948 | (unique, 0x100002f8, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001f0, 8) | inferred |
| 95 | 0x34d948 | (unique, 0x282300, 8) = cast((unique, 0x10000300, 8)) | (unique, 0x282300, 8) | (unique, 0x10000300, 8) | inferred |
| 96 | 0x34d948 | (unique, 0x10000308, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000200, 8) | inferred |
| 97 | 0x34d948 | (unique, 0x10000028, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000310, 8) | inferred |
| 98 | 0x34d94c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x34d94c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 100 | 0x34d94c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x220, 8) | inferred |
| 101 | 0x34d958 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 102 | 0x34d958 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x37, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x37, 4) | inferred |
| 103 | 0x34d958 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 104 | 0x34d958 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 105 | 0x34d958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x40, 8) | inferred |
| 106 | 0x34d95c | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x34d95c | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d908\n0x34d95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d908 | 0x34d95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d908\n0x34d95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d908 | 0x34d95f | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPushMatrix["emu_glPushMatrix"]
    emu_glPushMatrix_caller["emu_glPushMatrix"]
    emu_glPushMatrix_caller --> emu_glPushMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glPushMatrix` | `—` | `0x327ea0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945000` | — | — | DATA | No | Yes |
| `0x327eac` | emu_glPushMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x8675f8` | — | — | INDIRECTION | No | Yes |
| `0x88a480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glPushMatrix | — | DATA | Yes | Yes |
