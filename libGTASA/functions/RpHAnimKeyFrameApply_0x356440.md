# Function: `RpHAnimKeyFrameApply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356440` |
| **Signature** | `void RpHAnimKeyFrameApply(void * pMatrix, void * pVoidIFrame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x356440` .. `0x3564ff` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:115
DWARF DIE: 713a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356440
 * Signature: void RpHAnimKeyFrameApply(void * pMatrix, void * pVoidIFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: void * | void
 */

/* stdkey_hanim.cpp:115
   DWARF DIE: 713a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpHAnimKeyFrameApply(void *pMatrix,void *pVoidIFrame)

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
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimInterpFrame * iFrame@[DW_OP_reg1(x1)]
                       Begin: lexical_block_0_0
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal y@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: RwReal w@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???]
                       Unresolved local var: RwV3d wimag@[???] */
  fVar1 = *(float *)((long)pVoidIFrame + 0x10);
  fVar2 = *(float *)((long)pVoidIFrame + 0x14);
  fVar4 = *(float *)((long)pVoidIFrame + 0x18);
  fVar6 = *(float *)((long)pVoidIFrame + 0x1c);
  fVar7 = fVar1 * fVar2 + fVar4 * fVar6;
  fVar5 = fVar1 * fVar2 - fVar4 * fVar6;
  fVar9 = fVar1 * fVar4 - fVar2 * fVar6;
  fVar3 = fVar1 * fVar4 + fVar2 * fVar6;
  fVar8 = fVar2 * fVar4 + fVar1 * fVar6;
  fVar6 = fVar2 * fVar4 - fVar1 * fVar6;
  *(undefined8 *)((long)pMatrix + 0x30) = 0;
  *(undefined4 *)((long)pMatrix + 0x38) = 0;
  *(float *)pMatrix = 1.0 - (fVar2 * fVar2 + fVar4 * fVar4) * 2.0;
  *(float *)((long)pMatrix + 4) = fVar7 + fVar7;
  *(float *)((long)pMatrix + 8) = fVar9 + fVar9;
  *(float *)((long)pMatrix + 0x10) = fVar5 + fVar5;
  *(float *)((long)pMatrix + 0x14) = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
  *(float *)((long)pMatrix + 0x18) = fVar8 + fVar8;
  *(float *)((long)pMatrix + 0x20) = fVar3 + fVar3;
  *(float *)((long)pMatrix + 0x24) = fVar6 + fVar6;
  *(float *)((long)pMatrix + 0x28) = 1.0 - (fVar1 * fVar1 + fVar2 * fVar2) * 2.0;
  *(undefined4 *)((long)pMatrix + 0xc) = 3;
  *(undefined4 *)((long)pMatrix + 0x30) = *(undefined4 *)((long)pVoidIFrame + 0x20);
  *(undefined4 *)((long)pMatrix + 0x34) = *(undefined4 *)((long)pVoidIFrame + 0x24);
  *(undefined4 *)((long)pMatrix + 0x38) = *(undefined4 *)((long)pVoidIFrame + 0x28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356440` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x356440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x356440` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x14, 8)` | Integer addition |
| 3 | `0x356440` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x356440` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x356440` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x356440` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x356440` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x356444` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x356444` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x356444` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x1c, 8)` | Integer addition |
| 11 | `0x356444` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x356444` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x356444` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 14 | `0x356444` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x356444` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 16 | `0x356450` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x356454` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x356458` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x35645c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x356460` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 21 | `0x356464` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x356468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x35646c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 24 | `0x356470` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x356474` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point addition |
| 26 | `0x356478` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 27 | `0x35647c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 28 | `0x356480` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x356484` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point addition |
| 30 | `0x356488` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x35648c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 32 | `0x356490` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 33 | `0x356494` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 34 | `0x35649c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 35 | `0x35649c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 36 | `0x3564a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 37 | `0x3564a4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point addition |
| 38 | `0x3564a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 39 | `0x3564ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 40 | `0x3564ac` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 41 | `0x3564b0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point addition |
| 42 | `0x3564b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 43 | `0x3564b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x3564bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 45 | `0x3564bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 46 | `0x3564c0` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x30, 8)` | Integer addition |
| 47 | `0x3564c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x3564c0` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x3564c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 50 | `0x3564c4` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x38, 8)` | Integer addition |
| 51 | `0x3564c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x3564c4` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x3564c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 54 | `0x3564c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 55 | `0x3564c8` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x3564c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 57 | `0x3564c8` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x3564c8` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x3564c8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 60 | `0x3564cc` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Integer addition |
| 61 | `0x3564cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 62 | `0x3564cc` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x3564cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 64 | `0x3564d0` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Integer addition |
| 65 | `0x3564d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x3564d0` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x14, 8)` | Integer addition |
| 67 | `0x3564d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 68 | `0x3564d0` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x3564d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 70 | `0x3564d0` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x3564d0` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 72 | `0x3564d4` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x18, 8)` | Integer addition |
| 73 | `0x3564d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 74 | `0x3564d4` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x3564d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 76 | `0x3564d8` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Integer addition |
| 77 | `0x3564d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 78 | `0x3564d8` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x24, 8)` | Integer addition |
| 79 | `0x3564d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x3564d8` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x3564d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 82 | `0x3564d8` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x3564d8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 84 | `0x3564dc` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 85 | `0x3564dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 86 | `0x3564dc` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x3564dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 88 | `0x3564e0` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0xc, 8)` | Integer addition |
| 89 | `0x3564e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 90 | `0x3564e0` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x3564e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 92 | `0x3564e4` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x20, 8)` | Integer addition |
| 93 | `0x3564e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x3564e4` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x3564e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 96 | `0x3564e8` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x30, 8)` | Integer addition |
| 97 | `0x3564e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x3564e8` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x3564e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 100 | `0x3564ec` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x24, 8)` | Integer addition |
| 101 | `0x3564ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3564ec` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x3564ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 104 | `0x3564f0` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x34, 8)` | Integer addition |
| 105 | `0x3564f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 106 | `0x3564f0` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x3564f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 108 | `0x3564f4` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x28, 8)` | Integer addition |
| 109 | `0x3564f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x3564f4` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 111 | `0x3564f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 112 | `0x3564f8` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x38, 8)` | Integer addition |
| 113 | `0x3564f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 114 | `0x3564f8` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x3564f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 116 | `0x3564fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 69 | 62 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 64 | 63 |
| pMatrix | (register, 0x4000, 8) | ? | — | 222 | 255 | 33 |
| fVar4 | (register, 0x5040, 4) | ? | — | 13 | 74 | 61 |
| pVoidIFrame | (register, 0x4008, 8) | ? | — | 214 | 253 | 39 |
| fVar3 | (register, 0x5020, 4) | ? | — | 94 | 151 | 57 |
| fVar6 | (register, 0x5000, 4) | ? | — | 104 | 156 | 52 |
| fVar6 | (register, 0x5060, 4) | ? | — | 19 | 74 | 55 |
| fVar5 | (register, 0x5040, 4) | ? | — | 84 | 139 | 55 |
| fVar8 | (register, 0x5240, 4) | ? | — | 99 | 146 | 47 |
| fVar7 | (register, 0x5060, 4) | ? | — | 79 | 129 | 50 |
| fVar9 | (register, 0x5260, 4) | ? | — | 89 | 134 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | void * | 1 |
| pVoidIFrame | void * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 62

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356440 | — |
| stmt_0 | StmtNode | assignment | 0x356440 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x356440 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356440 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x356440 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x356440 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x356440 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356440 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356440 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x356444 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x356444 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x356444 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x356444 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356444 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x356444 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x356444 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x356444 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x356450 | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x356454 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x356458 | 18 |
| expr_37 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35645c | 19 |
| expr_39 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x356460 | 20 |
| expr_41 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x356464 | 21 |
| expr_43 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x356468 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35646c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x356470 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x356474 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x356478 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35647c | 27 |
| expr_55 | ExprNode | (register, 0x5260, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x356480 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x356484 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x356488 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35648c | 31 |
| expr_63 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x356490 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x356494 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35649c | 34 |
| expr_69 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (const, 0x40000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35649c | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3564a0 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3564a4 | 37 |
| expr_75 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3564a8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3564ac | 39 |
| expr_79 | ExprNode | (unique, 0x190f00, 4) (register, 0x5200, 4), (const, 0x40000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3564ac | 40 |
| expr_81 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3564b0 | 41 |
| expr_83 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3564b4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3564b8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3564bc | 44 |
| expr_89 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (const, 0x40000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3564bc | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3564c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3564c0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3564c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3564c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3564c4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3564c4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3564c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3564c4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3564c8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x50e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3564c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3564c8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3564c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3564c8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3564c8 | 59 |
| expr_119 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000070, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3564cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3564cc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3564cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3564cc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3564d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3564d0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3564d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3564d0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3564d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3564d0 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3564d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3564d0 | 71 |
| expr_143 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3564d4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3564d4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3564d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3564d4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3564d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3564d8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3564d8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3564d8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3564d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3564d8 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3564d8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3564d8 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3564dc | 84 |
| expr_169 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3564dc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3564dc | 86 |
| expr_173 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3564dc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3564e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3564e0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3564e0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3564e0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3564e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3564e4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3564e4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3564e4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3564e8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3564e8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3564e8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3564e8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3564ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x24, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3564ec | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3564ec | 102 |
| expr_205 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3564ec | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3564f0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x34, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3564f0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3564f0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3564f0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3564f4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3564f4 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3564f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3564f4 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3564f8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x38, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3564f8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3564f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3564f8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3564fc | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356440 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | exact |
| 1 | 0x356440 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x356440 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x14, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x14, 8) | exact |
| 3 | 0x356440 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x356440 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x356440 | (unique, 0xef00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x356440 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x356440 | (unique, 0x1a2300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x356444 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x18, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | exact |
| 9 | 0x356444 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x356444 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x1c, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x1c, 8) | exact |
| 11 | 0x356444 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x356444 | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x356444 | (unique, 0xef00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xef00, 8) | (unique, 0x10000028, 8) | inferred |
| 14 | 0x356444 | (unique, 0x10000030, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x356444 | (unique, 0x1a2300, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8) | inferred |
| 16 | 0x356450 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x356454 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x356458 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x35645c | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x356460 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x356464 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x356468 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x35646c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x356470 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x356474 | (register, 0x5060, 4) = float_add((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x356478 | (register, 0x5040, 4) = float_sub((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x35647c | (register, 0x5260, 4) = float_sub((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x356480 | (register, 0x5020, 4) = float_add((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x356484 | (register, 0x5240, 4) = float_add((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x356488 | (register, 0x5000, 4) = float_sub((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x35648c | (register, 0x5220, 4) = float_add((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 32 | 0x356490 | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 33 | 0x356494 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 34 | 0x35649c | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (const, 0x40000000, 4) | inferred |
| 35 | 0x35649c | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 36 | 0x3564a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x3564a4 | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 38 | 0x3564a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x3564ac | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (const, 0x40000000, 4) | inferred |
| 40 | 0x3564ac | (register, 0x5200, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 41 | 0x3564b0 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 42 | 0x3564b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x3564b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x3564bc | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x40000000, 4) | inferred |
| 45 | 0x3564bc | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 46 | 0x3564c0 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x30, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x30, 8) | exact |
| 47 | 0x3564c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x3564c0 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x3564c0 | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 50 | 0x3564c4 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x38, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x38, 8) | exact |
| 51 | 0x3564c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x3564c4 | (unique, 0x10000050, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x3564c4 | (unique, 0xc000, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8) | inferred |
| 54 | 0x3564c8 | *((unique, 0x10000060, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x50e0, 4) | exact |
| 55 | 0x3564c8 | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x4, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | exact |
| 56 | 0x3564c8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 57 | 0x3564c8 | (unique, 0x10000060, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x3564c8 | (unique, 0x10000068, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x3564c8 | (unique, 0x282500, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x282500, 8) | (unique, 0x10000070, 8) | inferred |
| 60 | 0x3564cc | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x8, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | exact |
| 61 | 0x3564cc | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 62 | 0x3564cc | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3564cc | (unique, 0xc000, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8) | inferred |
| 64 | 0x3564d0 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x10, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | exact |
| 65 | 0x3564d0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 66 | 0x3564d0 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x14, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x14, 8) | exact |
| 67 | 0x3564d0 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 68 | 0x3564d0 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x3564d0 | (unique, 0xef00, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8) | inferred |
| 70 | 0x3564d0 | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x3564d0 | (unique, 0x282500, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a0, 8) | inferred |
| 72 | 0x3564d4 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x18, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x18, 8) | exact |
| 73 | 0x3564d4 | *((unique, 0xc000, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | exact |
| 74 | 0x3564d4 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x3564d4 | (unique, 0xc000, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8) | inferred |
| 76 | 0x3564d8 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x20, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | exact |
| 77 | 0x3564d8 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 78 | 0x3564d8 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x24, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x24, 8) | exact |
| 79 | 0x3564d8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 80 | 0x3564d8 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3564d8 | (unique, 0xef00, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c0, 8) | inferred |
| 82 | 0x3564d8 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x3564d8 | (unique, 0x282500, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d0, 8) | inferred |
| 84 | 0x3564dc | (unique, 0x100000e0, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 85 | 0x3564dc | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 86 | 0x3564dc | (unique, 0x100000d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x3564dc | (unique, 0xc000, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8) | inferred |
| 88 | 0x3564e0 | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0xc, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0xc, 8) | exact |
| 89 | 0x3564e0 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 90 | 0x3564e0 | (unique, 0x100000e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x3564e0 | (unique, 0xc000, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8) | inferred |
| 92 | 0x3564e4 | (unique, 0x10000100, 8) = (unique, 0x100000f8, 8) + (const, 0x20, 8) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x20, 8) | exact |
| 93 | 0x3564e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x3564e4 | (unique, 0x100000f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x3564e4 | (unique, 0xc000, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8) | inferred |
| 96 | 0x3564e8 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x30, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x30, 8) | exact |
| 97 | 0x3564e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x3564e8 | (unique, 0x10000108, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3564e8 | (unique, 0xc000, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8) | inferred |
| 100 | 0x3564ec | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x24, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x24, 8) | exact |
| 101 | 0x3564ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3564ec | (unique, 0x10000118, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x3564ec | (unique, 0xc000, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8) | inferred |
| 104 | 0x3564f0 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x34, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x34, 8) | exact |
| 105 | 0x3564f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 106 | 0x3564f0 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x3564f0 | (unique, 0xc000, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8) | inferred |
| 108 | 0x3564f4 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x28, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x28, 8) | exact |
| 109 | 0x3564f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x3564f4 | (unique, 0x10000138, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x3564f4 | (unique, 0xc000, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8) | inferred |
| 112 | 0x3564f8 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x38, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x38, 8) | exact |
| 113 | 0x3564f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 114 | 0x3564f8 | (unique, 0x10000148, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x3564f8 | (unique, 0xc000, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8) | inferred |
| 116 | 0x3564fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356440\n0x3564fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356440 | 0x3564fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356440\n0x3564ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356440 | 0x3564ff | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | void * |
| parameter | pVoidIFrame | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x282500, 8) |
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
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c738` | — | — | DATA | No | Yes |
| `0x867ad0` | — | — | INDIRECTION | No | Yes |
| `0x88b6e0` | — | — | DATA | No | Yes |
| `0x354c3c` | HAnimOpen | — | DATA | No | Yes |
