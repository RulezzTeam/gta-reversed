# Function: `emu_glLoadIdentity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34da30` |
| **Signature** | `void emu_glLoadIdentity(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x34da30` .. `0x34da7f` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:118
DWARF DIE: 47c61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34da30
 * Signature: void emu_glLoadIdentity(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: RQMatrix * | RQMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:118
   DWARF DIE: 47c61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glLoadIdentity(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  RQMatrix *pRVar3;
  
  uVar1 = RQMatrix::Identity.field_0._48_8_;
                    /* Begin: inline RQMatrix * operator=(RQMatrix * this, RQMatrix * other) */
                    /* Begin: inline RQMatrix * GetCurMatrix(EmulatedMatrixStack * this) */
  pRVar3 = curStack->mat + curStack->curDepth;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x38) = RQMatrix::Identity.field_0._56_8_;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x30) = uVar1;
  uVar1 = RQMatrix::Identity.field_0._32_8_;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x28) = RQMatrix::Identity.field_0._40_8_;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x20) = uVar1;
  uVar1 = RQMatrix::Identity.field_0._16_8_;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x18) = RQMatrix::Identity.field_0._24_8_;
  *(undefined8 *)((long)&pRVar3->field_0 + 0x10) = uVar1;
  uVar2 = RQMatrix::Identity.field_0._8_8_;
  uVar1 = RQMatrix::Identity.field_0._0_8_;
  pRVar3->dirty = true;
  *(undefined8 *)((long)&pRVar3->field_0 + 8) = uVar2;
  *(undefined8 *)&pRVar3->field_0 = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34da30` | **COPY** | `(unique, 0x10000140, 8)` | `(ram, 0x9524cc, 8)` | Direct copy/assignment of a value |
| 1 | `0x34da48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x34da48` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x34da48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34da54` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x34da54` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (ram, 0x9524d4, 8)` | Store value to memory address |
| 7 | `0x34da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000140, 8)` | Store value to memory address |
| 8 | `0x34da58` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34da58` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34da58` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34da58` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34da58` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34da58` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34da58` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34da58` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34da58` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34da58` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34da58` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34da58` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34da58` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34da58` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34da58` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x34da58` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x34da58` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x34da58` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34da58` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x34da58` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x30, 8)` | Integer addition |
| 28 | `0x34da58` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x34da58` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x38, 8)` | Integer addition |
| 30 | `0x34da58` | **COPY** | `(unique, 0x10000138, 8)` | `(ram, 0x9524bc, 8)` | Direct copy/assignment of a value |
| 31 | `0x34da58` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 32 | `0x34da58` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 33 | `0x34da58` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 34 | `0x34da58` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 35 | `0x34da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (ram, 0x9524c4, 8)` | Store value to memory address |
| 36 | `0x34da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000138, 8)` | Store value to memory address |
| 37 | `0x34da60` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34da60` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34da60` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34da60` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34da60` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34da60` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34da60` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34da60` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34da60` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34da60` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34da60` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34da60` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34da60` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34da60` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34da60` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34da60` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34da60` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34da60` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34da60` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x34da60` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x20, 8)` | Integer addition |
| 57 | `0x34da60` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x34da60` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x28, 8)` | Integer addition |
| 59 | `0x34da60` | **COPY** | `(unique, 0x10000130, 8)` | `(ram, 0x9524ac, 8)` | Direct copy/assignment of a value |
| 60 | `0x34da60` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 61 | `0x34da60` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 62 | `0x34da60` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 63 | `0x34da60` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 64 | `0x34da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (ram, 0x9524b4, 8)` | Store value to memory address |
| 65 | `0x34da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000130, 8)` | Store value to memory address |
| 66 | `0x34da68` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34da68` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34da68` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34da68` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34da68` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34da68` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34da68` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34da68` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34da68` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34da68` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34da68` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34da68` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34da68` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34da68` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34da68` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34da68` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34da68` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34da68` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34da68` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x34da68` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x10, 8)` | Integer addition |
| 86 | `0x34da68` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x34da68` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x18, 8)` | Integer addition |
| 88 | `0x34da68` | **COPY** | `(unique, 0x10000120, 8)` | `(ram, 0x95249c, 8)` | Direct copy/assignment of a value |
| 89 | `0x34da68` | **COPY** | `(unique, 0x10000128, 8)` | `(ram, 0x9524a4, 8)` | Direct copy/assignment of a value |
| 90 | `0x34da68` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 91 | `0x34da68` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 92 | `0x34da68` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 93 | `0x34da68` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 94 | `0x34da74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x34da74` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34da74` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34da74` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34da74` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34da74` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34da74` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34da74` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34da74` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34da74` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34da74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x34da78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x10000128, 8)` | Store value to memory address |
| 106 | `0x34da78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000120, 8)` | Store value to memory address |
| 107 | `0x34da78` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34da78` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34da78` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x34da78` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34da78` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34da78` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34da78` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34da78` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34da78` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34da78` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34da78` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34da78` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x34da78` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34da78` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34da78` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x34da78` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34da78` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x34da78` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34da78` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x34da78` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x34da78` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Integer addition |
| 128 | `0x34da78` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 129 | `0x34da78` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 130 | `0x34da78` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 131 | `0x34da7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x34da7c` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |
| 133 | `0x34da7c` | **COPY** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8)` | Direct copy/assignment of a value |
| 134 | `0x34da7c` | **COPY** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8)` | Direct copy/assignment of a value |
| 135 | `0x34da7c` | **COPY** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8)` | Direct copy/assignment of a value |
| 136 | `0x34da7c` | **COPY** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8)` | Direct copy/assignment of a value |
| 137 | `0x34da7c` | **COPY** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8)` | Direct copy/assignment of a value |
| 138 | `0x34da7c` | **COPY** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8)` | Direct copy/assignment of a value |
| 139 | `0x34da7c` | **COPY** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8)` | Direct copy/assignment of a value |
| 140 | `0x34da7c` | **COPY** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000128, 8) | ? | — | 65 | 192 | 127 |
| uVar1 | (unique, 0x10000120, 8) | ? | — | 66 | 191 | 125 |
| uVar1 | (unique, 0x10000130, 8) | ? | — | 63 | 193 | 130 |
| uVar1 | (unique, 0x10000138, 8) | ? | — | 60 | 194 | 134 |
| uVar1 | (unique, 0x10000140, 8) | ? | — | 57 | 195 | 138 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 174 | 189 | 15 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34da30 | — |
| stmt_0 | StmtNode | assignment | 0x34da30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000140, 8) (ram, 0x9524cc, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34da48 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34da48 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34da48 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34da54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34da54 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_12 | StmtNode | store | 0x34da58 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (ram, 0x9524d4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x34da58 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000140, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34da58 | 8 |
| expr_17 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34da58 | 9 |
| expr_19 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34da58 | 10 |
| expr_21 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34da58 | 11 |
| expr_23 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34da58 | 12 |
| expr_25 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34da58 | 13 |
| expr_27 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34da58 | 14 |
| expr_29 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34da58 | 15 |
| expr_31 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34da58 | 16 |
| expr_33 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34da58 | 17 |
| expr_35 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34da58 | 18 |
| expr_37 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34da58 | 19 |
| expr_39 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34da58 | 20 |
| expr_41 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34da58 | 21 |
| expr_43 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34da58 | 22 |
| expr_45 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34da58 | 23 |
| expr_47 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34da58 | 24 |
| expr_49 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34da58 | 25 |
| expr_51 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34da58 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34da58 | 27 |
| expr_55 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34da58 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34da58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34da58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000138, 8) (ram, 0x9524bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34da58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34da58 | 32 |
| expr_65 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000150, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34da58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34da58 | 34 |
| expr_69 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000160, 8) | — | — |
| stmt_70 | StmtNode | store | 0x34da60 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (ram, 0x9524c4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x34da60 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34da60 | 37 |
| expr_75 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34da60 | 38 |
| expr_77 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34da60 | 39 |
| expr_79 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x3b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34da60 | 40 |
| expr_81 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34da60 | 41 |
| expr_83 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x3b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34da60 | 42 |
| expr_85 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34da60 | 43 |
| expr_87 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x3b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34da60 | 44 |
| expr_89 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34da60 | 45 |
| expr_91 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x3b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34da60 | 46 |
| expr_93 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34da60 | 47 |
| expr_95 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34da60 | 48 |
| expr_97 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34da60 | 49 |
| expr_99 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x3b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34da60 | 50 |
| expr_101 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x3c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34da60 | 51 |
| expr_103 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x3b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34da60 | 52 |
| expr_105 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x3c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34da60 | 53 |
| expr_107 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34da60 | 54 |
| expr_109 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x3c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34da60 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34da60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34da60 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34da60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34da60 | 59 |
| expr_119 | ExprNode | (unique, 0x10000130, 8) (ram, 0x9524ac, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34da60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34da60 | 61 |
| expr_123 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000170, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34da60 | 62 |
| expr_125 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34da60 | 63 |
| expr_127 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000180, 8) | — | — |
| stmt_128 | StmtNode | store | 0x34da68 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (ram, 0x9524b4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x34da68 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000130, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34da68 | 66 |
| expr_133 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34da68 | 67 |
| expr_135 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x3f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34da68 | 68 |
| expr_137 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x3e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34da68 | 69 |
| expr_139 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x3f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34da68 | 70 |
| expr_141 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x3e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34da68 | 71 |
| expr_143 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x3f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34da68 | 72 |
| expr_145 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x3e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34da68 | 73 |
| expr_147 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x3f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34da68 | 74 |
| expr_149 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x3e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34da68 | 75 |
| expr_151 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x3f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34da68 | 76 |
| expr_153 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x3e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34da68 | 77 |
| expr_155 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x3f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34da68 | 78 |
| expr_157 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x3e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34da68 | 79 |
| expr_159 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x3f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34da68 | 80 |
| expr_161 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x3e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34da68 | 81 |
| expr_163 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x3f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34da68 | 82 |
| expr_165 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x3e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34da68 | 83 |
| expr_167 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x3f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34da68 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34da68 | 85 |
| expr_171 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34da68 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34da68 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34da68 | 88 |
| expr_177 | ExprNode | (unique, 0x10000120, 8) (ram, 0x95249c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34da68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000128, 8) (ram, 0x9524a4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34da68 | 90 |
| expr_181 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34da68 | 91 |
| expr_183 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000190, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34da68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34da68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000030, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x34da74 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x34da74 | 95 |
| expr_191 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x27, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34da74 | 96 |
| expr_193 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x27, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34da74 | 97 |
| expr_195 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x27, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34da74 | 98 |
| expr_197 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x27, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34da74 | 99 |
| expr_199 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x27, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34da74 | 100 |
| expr_201 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x27, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34da74 | 101 |
| expr_203 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x27, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34da74 | 102 |
| expr_205 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x27, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34da74 | 103 |
| expr_207 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x27, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34da74 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_210 | StmtNode | store | 0x34da78 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x10000128, 8) | — | — |
| stmt_212 | StmtNode | store | 0x34da78 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000120, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34da78 | 107 |
| expr_215 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x41, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34da78 | 108 |
| expr_217 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x42, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34da78 | 109 |
| expr_219 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x41, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34da78 | 110 |
| expr_221 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x42, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34da78 | 111 |
| expr_223 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x41, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34da78 | 112 |
| expr_225 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x42, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34da78 | 113 |
| expr_227 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x41, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34da78 | 114 |
| expr_229 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x42, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34da78 | 115 |
| expr_231 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x41, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34da78 | 116 |
| expr_233 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x42, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34da78 | 117 |
| expr_235 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x41, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34da78 | 118 |
| expr_237 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x42, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34da78 | 119 |
| expr_239 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x41, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34da78 | 120 |
| expr_241 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x42, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34da78 | 121 |
| expr_243 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x41, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34da78 | 122 |
| expr_245 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x42, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34da78 | 123 |
| expr_247 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x41, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x34da78 | 124 |
| expr_249 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x42, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34da78 | 125 |
| expr_251 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34da78 | 126 |
| expr_253 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x34da78 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x34da78 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000110, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x34da78 | 129 |
| expr_259 | ExprNode | (unique, 0x10000038, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34da78 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000108, 8) | — | — |
| stmt_262 | StmtNode | return | 0x34da7c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34da7c | 132 |
| expr_265 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x34da7c | 133 |
| expr_267 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x34da7c | 134 |
| expr_269 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x34da7c | 135 |
| expr_271 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x34da7c | 136 |
| expr_273 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x34da7c | 137 |
| expr_275 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34da7c | 138 |
| expr_277 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x34da7c | 139 |
| expr_279 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34da7c | 140 |
| expr_281 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34da30 | (unique, 0x10000140, 8) = copy((ram, 0x9524cc, 8)) | (unique, 0x10000140, 8) | (ram, 0x9524cc, 8) | inferred |
| 1 | 0x34da48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x34da48 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x34da48 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 4 | 0x34da54 | (unique, 0x10000048, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 5 | 0x34da54 | (register, 0x4040, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x44, 8) | inferred |
| 6 | 0x34da58 | *((unique, 0x10000020, 8)) = (ram, 0x9524d4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (ram, 0x9524d4, 8) | exact |
| 7 | 0x34da58 | *((unique, 0xc400, 8)) = (unique, 0x10000140, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000140, 8) | exact |
| 8 | 0x34da58 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x38, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x38, 4) | inferred |
| 9 | 0x34da58 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x39, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x39, 4) | inferred |
| 10 | 0x34da58 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x38, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x38, 4) | inferred |
| 11 | 0x34da58 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x39, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x39, 4) | inferred |
| 12 | 0x34da58 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x38, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x38, 4) | inferred |
| 13 | 0x34da58 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x39, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x39, 4) | inferred |
| 14 | 0x34da58 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x38, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x38, 4) | inferred |
| 15 | 0x34da58 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x39, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x39, 4) | inferred |
| 16 | 0x34da58 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x38, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x38, 4) | inferred |
| 17 | 0x34da58 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x39, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x39, 4) | inferred |
| 18 | 0x34da58 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x38, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x38, 4) | inferred |
| 19 | 0x34da58 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x39, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x39, 4) | inferred |
| 20 | 0x34da58 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x38, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x38, 4) | inferred |
| 21 | 0x34da58 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x39, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x39, 4) | inferred |
| 22 | 0x34da58 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x38, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x38, 4) | inferred |
| 23 | 0x34da58 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x39, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x39, 4) | inferred |
| 24 | 0x34da58 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x38, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x38, 4) | inferred |
| 25 | 0x34da58 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x39, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x39, 4) | inferred |
| 26 | 0x34da58 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x34da58 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x30, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x30, 8) | exact |
| 28 | 0x34da58 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x34da58 | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x38, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x38, 8) | exact |
| 30 | 0x34da58 | (unique, 0x10000138, 8) = copy((ram, 0x9524bc, 8)) | (unique, 0x10000138, 8) | (ram, 0x9524bc, 8) | inferred |
| 31 | 0x34da58 | (unique, 0x10000148, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000a0, 8) | inferred |
| 32 | 0x34da58 | (unique, 0xc400, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc400, 8) | (unique, 0x10000150, 8) | inferred |
| 33 | 0x34da58 | (unique, 0x10000158, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000b0, 8) | inferred |
| 34 | 0x34da58 | (unique, 0x10000020, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000160, 8) | inferred |
| 35 | 0x34da60 | *((unique, 0x10000028, 8)) = (ram, 0x9524c4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (ram, 0x9524c4, 8) | exact |
| 36 | 0x34da60 | *((unique, 0xc400, 8)) = (unique, 0x10000138, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000138, 8) | exact |
| 37 | 0x34da60 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3b, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3b, 4) | inferred |
| 38 | 0x34da60 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3c, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3c, 4) | inferred |
| 39 | 0x34da60 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x3b, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x3b, 4) | inferred |
| 40 | 0x34da60 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x3c, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x3c, 4) | inferred |
| 41 | 0x34da60 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x3b, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x3b, 4) | inferred |
| 42 | 0x34da60 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x3c, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x3c, 4) | inferred |
| 43 | 0x34da60 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x3b, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x3b, 4) | inferred |
| 44 | 0x34da60 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x3c, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x3c, 4) | inferred |
| 45 | 0x34da60 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x3b, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x3b, 4) | inferred |
| 46 | 0x34da60 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x3c, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x3c, 4) | inferred |
| 47 | 0x34da60 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x3b, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x3b, 4) | inferred |
| 48 | 0x34da60 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x3c, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x3c, 4) | inferred |
| 49 | 0x34da60 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x3b, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x3b, 4) | inferred |
| 50 | 0x34da60 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x3c, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x3c, 4) | inferred |
| 51 | 0x34da60 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x3b, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x3b, 4) | inferred |
| 52 | 0x34da60 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x3c, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x3c, 4) | inferred |
| 53 | 0x34da60 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x3b, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x3b, 4) | inferred |
| 54 | 0x34da60 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x3c, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x3c, 4) | inferred |
| 55 | 0x34da60 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x34da60 | (unique, 0x10000170, 8) = (unique, 0x10000168, 8) + (const, 0x20, 8) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x20, 8) | exact |
| 57 | 0x34da60 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x34da60 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (const, 0x28, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x28, 8) | exact |
| 59 | 0x34da60 | (unique, 0x10000130, 8) = copy((ram, 0x9524ac, 8)) | (unique, 0x10000130, 8) | (ram, 0x9524ac, 8) | inferred |
| 60 | 0x34da60 | (unique, 0x10000168, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c0, 8) | inferred |
| 61 | 0x34da60 | (unique, 0xc400, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc400, 8) | (unique, 0x10000170, 8) | inferred |
| 62 | 0x34da60 | (unique, 0x10000178, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000d0, 8) | inferred |
| 63 | 0x34da60 | (unique, 0x10000028, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000180, 8) | inferred |
| 64 | 0x34da68 | *((unique, 0x10000030, 8)) = (ram, 0x9524b4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (ram, 0x9524b4, 8) | exact |
| 65 | 0x34da68 | *((unique, 0xc400, 8)) = (unique, 0x10000130, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000130, 8) | exact |
| 66 | 0x34da68 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3e, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3e, 4) | inferred |
| 67 | 0x34da68 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x3f, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x3f, 4) | inferred |
| 68 | 0x34da68 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x3e, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x3e, 4) | inferred |
| 69 | 0x34da68 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x3f, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x3f, 4) | inferred |
| 70 | 0x34da68 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x3e, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x3e, 4) | inferred |
| 71 | 0x34da68 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x3f, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x3f, 4) | inferred |
| 72 | 0x34da68 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x3e, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x3e, 4) | inferred |
| 73 | 0x34da68 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x3f, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x3f, 4) | inferred |
| 74 | 0x34da68 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x3e, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x3e, 4) | inferred |
| 75 | 0x34da68 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x3f, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x3f, 4) | inferred |
| 76 | 0x34da68 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x3e, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x3e, 4) | inferred |
| 77 | 0x34da68 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x3f, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x3f, 4) | inferred |
| 78 | 0x34da68 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x3e, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x3e, 4) | inferred |
| 79 | 0x34da68 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x3f, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x3f, 4) | inferred |
| 80 | 0x34da68 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x3e, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x3e, 4) | inferred |
| 81 | 0x34da68 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x3f, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x3f, 4) | inferred |
| 82 | 0x34da68 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x3e, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x3e, 4) | inferred |
| 83 | 0x34da68 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x3f, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x3f, 4) | inferred |
| 84 | 0x34da68 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x34da68 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (const, 0x10, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x10, 8) | exact |
| 86 | 0x34da68 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x34da68 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (const, 0x18, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x18, 8) | exact |
| 88 | 0x34da68 | (unique, 0x10000120, 8) = copy((ram, 0x95249c, 8)) | (unique, 0x10000120, 8) | (ram, 0x95249c, 8) | inferred |
| 89 | 0x34da68 | (unique, 0x10000128, 8) = copy((ram, 0x9524a4, 8)) | (unique, 0x10000128, 8) | (ram, 0x9524a4, 8) | inferred |
| 90 | 0x34da68 | (unique, 0x10000188, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000e0, 8) | inferred |
| 91 | 0x34da68 | (unique, 0xc400, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc400, 8) | (unique, 0x10000190, 8) | inferred |
| 92 | 0x34da68 | (unique, 0x10000198, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000f0, 8) | inferred |
| 93 | 0x34da68 | (unique, 0x10000030, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x10000030, 8) | (unique, 0x100001a0, 8) | inferred |
| 94 | 0x34da74 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 95 | 0x34da74 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x27, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x27, 4) | inferred |
| 96 | 0x34da74 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x27, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x27, 4) | inferred |
| 97 | 0x34da74 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x27, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x27, 4) | inferred |
| 98 | 0x34da74 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x27, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x27, 4) | inferred |
| 99 | 0x34da74 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x27, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x27, 4) | inferred |
| 100 | 0x34da74 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x27, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x27, 4) | inferred |
| 101 | 0x34da74 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x27, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x27, 4) | inferred |
| 102 | 0x34da74 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x27, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x27, 4) | inferred |
| 103 | 0x34da74 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x27, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x27, 4) | inferred |
| 104 | 0x34da74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 105 | 0x34da78 | *((unique, 0x10000038, 8)) = (unique, 0x10000128, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x10000128, 8) | exact |
| 106 | 0x34da78 | *((unique, 0x100001b8, 8)) = (unique, 0x10000120, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x10000120, 8) | exact |
| 107 | 0x34da78 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x41, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x41, 4) | inferred |
| 108 | 0x34da78 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x42, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x42, 4) | inferred |
| 109 | 0x34da78 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x41, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x41, 4) | inferred |
| 110 | 0x34da78 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x42, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x42, 4) | inferred |
| 111 | 0x34da78 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x41, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x41, 4) | inferred |
| 112 | 0x34da78 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x42, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x42, 4) | inferred |
| 113 | 0x34da78 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x41, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x41, 4) | inferred |
| 114 | 0x34da78 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x42, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x42, 4) | inferred |
| 115 | 0x34da78 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x41, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x41, 4) | inferred |
| 116 | 0x34da78 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x42, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x42, 4) | inferred |
| 117 | 0x34da78 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x41, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x41, 4) | inferred |
| 118 | 0x34da78 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x42, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x42, 4) | inferred |
| 119 | 0x34da78 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x41, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x41, 4) | inferred |
| 120 | 0x34da78 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x42, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x42, 4) | inferred |
| 121 | 0x34da78 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x41, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x41, 4) | inferred |
| 122 | 0x34da78 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x42, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x42, 4) | inferred |
| 123 | 0x34da78 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x41, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x41, 4) | inferred |
| 124 | 0x34da78 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x42, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x42, 4) | inferred |
| 125 | 0x34da78 | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x34da78 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x34da78 | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (const, 0x8, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | exact |
| 128 | 0x34da78 | (unique, 0x100001a8, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000110, 8) | inferred |
| 129 | 0x34da78 | (unique, 0x10000038, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x10000038, 8) | (unique, 0x100001b0, 8) | inferred |
| 130 | 0x34da78 | (unique, 0x100001b8, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000108, 8) | inferred |
| 131 | 0x34da7c | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x34da7c | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |
| 133 | 0x34da7c | (ram, 0x95249c, 8) = copy((ram, 0x95249c, 8)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8) | inferred |
| 134 | 0x34da7c | (ram, 0x9524a4, 8) = copy((ram, 0x9524a4, 8)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8) | inferred |
| 135 | 0x34da7c | (ram, 0x9524ac, 8) = copy((ram, 0x9524ac, 8)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8) | inferred |
| 136 | 0x34da7c | (ram, 0x9524b4, 8) = copy((ram, 0x9524b4, 8)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8) | inferred |
| 137 | 0x34da7c | (ram, 0x9524bc, 8) = copy((ram, 0x9524bc, 8)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8) | inferred |
| 138 | 0x34da7c | (ram, 0x9524c4, 8) = copy((ram, 0x9524c4, 8)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8) | inferred |
| 139 | 0x34da7c | (ram, 0x9524cc, 8) = copy((ram, 0x9524cc, 8)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8) | inferred |
| 140 | 0x34da7c | (ram, 0x9524d4, 8) = copy((ram, 0x9524d4, 8)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da30\n0x34da7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34da30 | 0x34da7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da30\n0x34da7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34da30 | 0x34da7f | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLoadIdentity["emu_glLoadIdentity"]
    emu_glLoadIdentity_caller["emu_glLoadIdentity"]
    emu_glLoadIdentity_caller --> emu_glLoadIdentity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947310` | — | — | DATA | No | Yes |
| `0x32c4cc` | emu_glLoadIdentity | — | COMPUTED_CALL | Yes | Yes |
| `0x867610` | — | — | INDIRECTION | No | Yes |
| `0x88a4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glLoadIdentity | — | DATA | Yes | Yes |
