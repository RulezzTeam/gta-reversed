# Function: `RtAnimBlendKeyFrameApply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a1b8` |
| **Signature** | `void RtAnimBlendKeyFrameApply(void * result, void * voidIFrame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x56a1b8` .. `0x56a2f3` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:149
DWARF DIE: 8582e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a1b8
 * Signature: void RtAnimBlendKeyFrameApply(void * result, void * voidIFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 */

/* RpAnimBlend.cpp:149
   DWARF DIE: 8582e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RtAnimBlendKeyFrameApply(void *result,void *voidIFrame)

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
  
                    /* Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[DW_OP_reg1(x1)]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  fVar1 = *(float *)voidIFrame;
  if (((((fVar1 < -1.01) || (1.01 < fVar1)) ||
       (fVar2 = *(float *)((long)voidIFrame + 4), fVar2 < -1.01)) ||
      ((1.01 < fVar2 || (fVar4 = *(float *)((long)voidIFrame + 8), fVar4 < -1.01)))) ||
     ((1.01 < fVar4 ||
      ((fVar6 = *(float *)((long)voidIFrame + 0xc), fVar6 < -1.01 || (1.01 < fVar6)))))) {
    fVar6 = 0.0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???]
                       Unresolved local var: RwV3d wimag@[???]
                       Unresolved local var: RwReal w@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: RwReal y@[???] */
    fVar4 = 0.0;
    fVar2 = 0.0;
    fVar1 = 0.0;
    *(undefined8 *)voidIFrame = 0;
    *(undefined8 *)((long)voidIFrame + 8) = 0;
  }
  fVar9 = fVar1 * fVar2 + fVar4 * fVar6;
  fVar5 = fVar1 * fVar2 - fVar4 * fVar6;
  fVar8 = fVar1 * fVar4 - fVar2 * fVar6;
  fVar3 = fVar1 * fVar4 + fVar2 * fVar6;
  fVar7 = fVar2 * fVar4 + fVar1 * fVar6;
  fVar6 = fVar2 * fVar4 - fVar1 * fVar6;
  *(undefined8 *)((long)result + 0x30) = 0;
  *(undefined4 *)((long)result + 0x38) = 0;
  *(float *)result = 1.0 - (fVar2 * fVar2 + fVar4 * fVar4) * 2.0;
  *(float *)((long)result + 4) = fVar9 + fVar9;
  *(float *)((long)result + 8) = fVar8 + fVar8;
  *(float *)((long)result + 0x10) = fVar5 + fVar5;
  *(float *)((long)result + 0x14) = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
  *(float *)((long)result + 0x18) = fVar7 + fVar7;
  *(float *)((long)result + 0x20) = fVar3 + fVar3;
  *(float *)((long)result + 0x24) = fVar6 + fVar6;
  *(float *)((long)result + 0x28) = 1.0 - (fVar1 * fVar1 + fVar2 * fVar2) * 2.0;
  *(undefined4 *)((long)result + 0xc) = 3;
  *(undefined4 *)((long)result + 0x30) = *(undefined4 *)((long)voidIFrame + 0x10);
  *(undefined4 *)((long)result + 0x34) = *(undefined4 *)((long)voidIFrame + 0x14);
  *(undefined4 *)((long)result + 0x38) = *(undefined4 *)((long)voidIFrame + 0x18);
  TestMatrix(result);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a1b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 1 | `0x56a1b8` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x56a1c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf8147ae, 4)` | Floating-point less-than |
| 3 | `0x56a1cc` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56a1dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f8147ae, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x56a1dc` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56a1e0` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x56a1e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x56a1e0` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x56a1e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 10 | `0x56a1e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf8147ae, 4)` | Floating-point less-than |
| 11 | `0x56a1ec` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56a1f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f8147ae, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 13 | `0x56a1f4` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56a1f8` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x56a1f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x56a1f8` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x56a1f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 18 | `0x56a200` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xbf8147ae, 4)` | Floating-point less-than |
| 19 | `0x56a204` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56a20c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f8147ae, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 21 | `0x56a20c` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x56a210` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0xc, 8)` | Integer addition |
| 23 | `0x56a210` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x56a210` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x56a210` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 26 | `0x56a218` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0xbf8147ae, 4)` | Floating-point less-than |
| 27 | `0x56a21c` | **CBRANCH** | `` | `(ram, 0x56a228, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x56a224` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f8147ae, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 29 | `0x56a224` | **CBRANCH** | `` | `(ram, 0x56a23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x56a228` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x56a22c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x56a230` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x56a234` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x56a238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x56a238` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x56a238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x56a238` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x56a238` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x56a238` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 40 | `0x56a23c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x56a23c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x56a23c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x56a23c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x56a23c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56a240` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x56a244` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x56a248` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x56a24c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x56a250` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x56a254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x56a258` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 52 | `0x56a25c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x56a268` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point addition |
| 54 | `0x56a26c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x56a270` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x56a274` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 57 | `0x56a278` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 58 | `0x56a27c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x56a280` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 60 | `0x56a284` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 61 | `0x56a288` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 62 | `0x56a290` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 63 | `0x56a290` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 64 | `0x56a294` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point addition |
| 65 | `0x56a298` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point addition |
| 66 | `0x56a29c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 67 | `0x56a2a0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 68 | `0x56a2a0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 69 | `0x56a2a4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 70 | `0x56a2a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 71 | `0x56a2ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 72 | `0x56a2b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 73 | `0x56a2b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 74 | `0x56a2b4` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x30, 8)` | Integer addition |
| 75 | `0x56a2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x56a2b4` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x56a2b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 78 | `0x56a2b8` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x38, 8)` | Integer addition |
| 79 | `0x56a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x56a2b8` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x56a2b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 82 | `0x56a2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5080, 4)` | Store value to memory address |
| 83 | `0x56a2bc` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x56a2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 85 | `0x56a2bc` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x56a2bc` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x56a2bc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 88 | `0x56a2c0` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Integer addition |
| 89 | `0x56a2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 90 | `0x56a2c0` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x56a2c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 92 | `0x56a2c4` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x10, 8)` | Integer addition |
| 93 | `0x56a2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 94 | `0x56a2c4` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x14, 8)` | Integer addition |
| 95 | `0x56a2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 96 | `0x56a2c4` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x56a2c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 98 | `0x56a2c4` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x56a2c4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 100 | `0x56a2c8` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x18, 8)` | Integer addition |
| 101 | `0x56a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 102 | `0x56a2c8` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x56a2c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 104 | `0x56a2cc` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x20, 8)` | Integer addition |
| 105 | `0x56a2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x56a2cc` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x24, 8)` | Integer addition |
| 107 | `0x56a2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x56a2cc` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x56a2cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 110 | `0x56a2cc` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x56a2cc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 112 | `0x56a2d0` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x28, 8)` | Integer addition |
| 113 | `0x56a2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 114 | `0x56a2d0` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x56a2d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 116 | `0x56a2d4` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0xc, 8)` | Integer addition |
| 117 | `0x56a2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 118 | `0x56a2d4` | **CAST** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x56a2d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 120 | `0x56a2d8` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x56a2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x56a2d8` | **CAST** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 123 | `0x56a2d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 124 | `0x56a2dc` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x30, 8)` | Integer addition |
| 125 | `0x56a2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x56a2dc` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x56a2dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 128 | `0x56a2e0` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x14, 8)` | Integer addition |
| 129 | `0x56a2e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x56a2e0` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 131 | `0x56a2e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 132 | `0x56a2e4` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x34, 8)` | Integer addition |
| 133 | `0x56a2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x56a2e4` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x56a2e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 136 | `0x56a2e8` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x18, 8)` | Integer addition |
| 137 | `0x56a2e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x56a2e8` | **CAST** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 139 | `0x56a2e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 140 | `0x56a2ec` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x38, 8)` | Integer addition |
| 141 | `0x56a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 142 | `0x56a2ec` | **CAST** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x56a2ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 144 | `0x56a2f0` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x56a2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5260, 4) | ? | — | 258 | 308 | 50 |
| voidIFrame | (register, 0x4008, 8) | ? | — | 827 | 868 | 41 |
| result | (register, 0x4000, 8) | ? | — | 383 | 870 | 487 |
| fVar4 | (register, 0x5040, 4) | ? | — | 213 | 716 | 503 |
| fVar4 | (register, 0x5040, 4) | ? | — | 93 | 719 | 626 |
| fVar4 | (register, 0x5040, 4) | ? | — | 716 | 717 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 273 | 330 | 57 |
| fVar2 | (register, 0x5020, 4) | ? | — | 208 | 700 | 492 |
| fVar2 | (register, 0x5020, 4) | ? | — | 53 | 703 | 650 |
| fVar2 | (register, 0x5020, 4) | ? | — | 700 | 701 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 203 | 470 | 267 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 687 | 686 |
| fVar1 | (register, 0x5000, 4) | ? | — | 190 | 470 | 280 |
| fVar8 | (register, 0x5220, 4) | ? | — | 268 | 313 | 45 |
| fVar7 | (register, 0x5200, 4) | ? | — | 278 | 325 | 47 |
| fVar6 | (register, 0x5000, 4) | ? | — | 283 | 335 | 52 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 233 | 732 | 499 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 133 | 735 | 602 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 732 | 733 | 1 |
| fVar5 | (register, 0x5040, 4) | ? | — | 263 | 318 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| voidIFrame | void * | 1 |
| result | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | 0x56a23c | FLOAT_MULT@0x56a244, FLOAT_MULT@0x56a244, FLOAT_MULT@0x56a248, FLOAT_MULT@0x56a24c, FLO... |
| fVar2 | (register, 0x5020, 4) | 0x56a23c | FLOAT_MULT@0x56a240, FLOAT_MULT@0x56a240, FLOAT_MULT@0x56a248, FLOAT_MULT@0x56a250, FLO... |
| fVar1 | (register, 0x5000, 4) | 0x56a23c | FLOAT_MULT@0x56a23c, FLOAT_MULT@0x56a23c, FLOAT_MULT@0x56a24c, FLOAT_MULT@0x56a250, FLO... |
| fVar6 | (register, 0x50a0, 4) | 0x56a23c | FLOAT_MULT@0x56a254, FLOAT_MULT@0x56a258, FLOAT_MULT@0x56a25c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 89

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a1b8 | — |
| block_1 | BlockNode | B1 | 0x56a1d0 | — |
| block_2 | BlockNode | B2 | 0x56a1e0 | — |
| block_3 | BlockNode | B3 | 0x56a1f0 | — |
| block_4 | BlockNode | B4 | 0x56a1f8 | — |
| block_5 | BlockNode | B5 | 0x56a208 | — |
| block_6 | BlockNode | B6 | 0x56a210 | — |
| block_7 | BlockNode | B7 | 0x56a220 | — |
| block_8 | BlockNode | B8 | 0x56a228 | — |
| block_9 | BlockNode | B9 | 0x56a23c | — |
| stmt_0 | StmtNode | load | 0x56a1b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a1b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a1c8 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf8147ae, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56a1cc | 3 |
| expr_7 | ExprNode | None (ram, 0x56a228, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a1dc | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (const, 0x3f8147ae, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x56a1dc | 5 |
| expr_11 | ExprNode | None (ram, 0x56a228, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a1e0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56a1e0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a1e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a1e0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a1e8 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xbf8147ae, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x56a1ec | 11 |
| expr_23 | ExprNode | None (ram, 0x56a228, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a1f4 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (const, 0x3f8147ae, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x56a1f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x56a228, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a1f8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56a1f8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a1f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a1f8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a200 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0xbf8147ae, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x56a204 | 19 |
| expr_39 | ExprNode | None (ram, 0x56a228, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56a20c | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (const, 0x3f8147ae, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x56a20c | 21 |
| expr_43 | ExprNode | None (ram, 0x56a228, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a210 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | load | 0x56a210 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a210 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a210 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a218 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (const, 0xbf8147ae, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x56a21c | 27 |
| expr_55 | ExprNode | None (ram, 0x56a228, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a224 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f8147ae, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x56a224 | 29 |
| expr_59 | ExprNode | None (ram, 0x56a23c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x56a228 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56a22c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a230 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56a234 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x56a238 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a238 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x56a238 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56a238 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a238 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56a238 | 39 |
| expr_79 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56a23c | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56a23c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56a23c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56a23c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56a23c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56a240 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56a244 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56a248 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56a24c | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56a250 | 49 |
| expr_99 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56a254 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56a258 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56a25c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56a268 | 53 |
| expr_107 | ExprNode | (register, 0x5260, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56a26c | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56a270 | 55 |
| expr_111 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56a274 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56a278 | 57 |
| expr_115 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56a27c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56a280 | 59 |
| expr_119 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56a284 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56a288 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56a290 | 62 |
| expr_125 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (const, 0x40000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56a290 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56a294 | 64 |
| expr_129 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56a298 | 65 |
| expr_131 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56a29c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56a2a0 | 67 |
| expr_135 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (const, 0x40000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56a2a0 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56a2a4 | 69 |
| expr_139 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56a2a8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56a2ac | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56a2b0 | 72 |
| expr_145 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56a2b0 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56a2b4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | store | 0x56a2b4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56a2b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56a2b4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56a2b8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | store | 0x56a2b8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56a2b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56a2b8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x56a2bc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56a2bc | 83 |
| expr_167 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x56a2bc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56a2bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56a2bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56a2bc | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000110, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56a2c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x56a2c0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56a2c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56a2c0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56a2c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | store | 0x56a2c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56a2c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | store | 0x56a2c4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56a2c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56a2c4 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56a2c4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56a2c4 | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000140, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56a2c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | store | 0x56a2c8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56a2c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56a2c8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56a2cc | 104 |
| expr_209 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | store | 0x56a2cc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56a2cc | 106 |
| expr_213 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | store | 0x56a2cc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56a2cc | 108 |
| expr_217 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56a2cc | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000160, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56a2cc | 110 |
| expr_221 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x56a2cc | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000170, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56a2d0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | store | 0x56a2d0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x56a2d0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x56a2d0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x56a2d4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | store | 0x56a2d4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x56a2d4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56a2d4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56a2d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | load | 0x56a2d8 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56a2d8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56a2d8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x56a2dc | 124 |
| expr_249 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | store | 0x56a2dc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56a2dc | 126 |
| expr_253 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56a2dc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56a2e0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | load | 0x56a2e0 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56a2e0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56a2e0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56a2e4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x34, 8) | — | — |
| stmt_266 | StmtNode | store | 0x56a2e4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x56a2e4 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56a2e4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56a2e8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | load | 0x56a2e8 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56a2e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56a2e8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56a2ec | 140 |
| expr_281 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | store | 0x56a2ec | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56a2ec | 142 |
| expr_285 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56a2ec | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x56a2f0 | 144 |
| expr_289 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | return | 0x56a2f0 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a1b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 1 | 0x56a1b8 | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x56a1c8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf8147ae, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf8147ae, 4) | inferred |
| 3 | 0x56a1cc | if ((register, 0x100, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (register, 0x100, 1) | inferred |
| 4 | 0x56a1dc | (unique, 0x2800, 1) = float_less((const, 0x3f8147ae, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f8147ae, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x56a1dc | if ((unique, 0x2800, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x56a1e0 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x4, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | exact |
| 7 | 0x56a1e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x56a1e0 | (unique, 0x10000098, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x56a1e0 | (unique, 0xc000, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8) | inferred |
| 10 | 0x56a1e8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xbf8147ae, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xbf8147ae, 4) | inferred |
| 11 | 0x56a1ec | if ((register, 0x100, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (register, 0x100, 1) | inferred |
| 12 | 0x56a1f4 | (unique, 0x2800, 1) = float_less((const, 0x3f8147ae, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3f8147ae, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x56a1f4 | if ((unique, 0x2800, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x56a1f8 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x8, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | exact |
| 15 | 0x56a1f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x56a1f8 | (unique, 0x100000a8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x56a1f8 | (unique, 0xc000, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8) | inferred |
| 18 | 0x56a200 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0xbf8147ae, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0xbf8147ae, 4) | inferred |
| 19 | 0x56a204 | if ((register, 0x100, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (register, 0x100, 1) | inferred |
| 20 | 0x56a20c | (unique, 0x2800, 1) = float_less((const, 0x3f8147ae, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x3f8147ae, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x56a20c | if ((unique, 0x2800, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x56a210 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0xc, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0xc, 8) | exact |
| 23 | 0x56a210 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x56a210 | (unique, 0x100000b8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x56a210 | (unique, 0xc000, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8) | inferred |
| 26 | 0x56a218 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0xbf8147ae, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0xbf8147ae, 4) | inferred |
| 27 | 0x56a21c | if ((register, 0x100, 1)) goto (ram, 0x56a228, 1) |  | (ram, 0x56a228, 1), (register, 0x100, 1) | inferred |
| 28 | 0x56a224 | (unique, 0x2b00, 1) = float_less((const, 0x3f8147ae, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3f8147ae, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x56a224 | if ((unique, 0x2b00, 1)) goto (ram, 0x56a23c, 1) |  | (ram, 0x56a23c, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x56a228 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x56a22c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x56a230 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x56a234 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x56a238 | *((unique, 0x100000c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | exact |
| 35 | 0x56a238 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x8, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | exact |
| 36 | 0x56a238 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 37 | 0x56a238 | (unique, 0x100000c8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x56a238 | (unique, 0x100000d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x56a238 | (unique, 0x74100, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000d8, 8) | inferred |
| 40 | 0x56a23c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x56a23c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x56a23c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x56a23c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x56a23c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x56a240 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x56a244 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x56a248 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x56a24c | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x56a250 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x56a254 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x56a258 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x56a25c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x56a268 | (register, 0x5260, 4) = float_add((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x56a26c | (register, 0x5040, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x56a270 | (register, 0x5220, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x56a274 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x56a278 | (register, 0x5200, 4) = float_add((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x56a27c | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x56a280 | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 60 | 0x56a284 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 61 | 0x56a288 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x56a290 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (const, 0x40000000, 4) | inferred |
| 63 | 0x56a290 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 64 | 0x56a294 | (register, 0x50e0, 4) = float_add((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 65 | 0x56a298 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 66 | 0x56a29c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x56a2a0 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x40000000, 4) | inferred |
| 68 | 0x56a2a0 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 69 | 0x56a2a4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 70 | 0x56a2a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x56a2ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x56a2b0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 73 | 0x56a2b0 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 74 | 0x56a2b4 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x30, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x30, 8) | exact |
| 75 | 0x56a2b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x56a2b4 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x56a2b4 | (unique, 0xc200, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8) | inferred |
| 78 | 0x56a2b8 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x38, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x38, 8) | exact |
| 79 | 0x56a2b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x56a2b8 | (unique, 0x100000f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x56a2b8 | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 82 | 0x56a2bc | *((unique, 0x10000100, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (register, 0x5080, 4) | exact |
| 83 | 0x56a2bc | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x4, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | exact |
| 84 | 0x56a2bc | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 85 | 0x56a2bc | (unique, 0x10000100, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x56a2bc | (unique, 0x10000108, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x56a2bc | (unique, 0x282500, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x282500, 8) | (unique, 0x10000110, 8) | inferred |
| 88 | 0x56a2c0 | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x8, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | exact |
| 89 | 0x56a2c0 | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 90 | 0x56a2c0 | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x56a2c0 | (unique, 0xc000, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8) | inferred |
| 92 | 0x56a2c4 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x10, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x10, 8) | exact |
| 93 | 0x56a2c4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 94 | 0x56a2c4 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x14, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x14, 8) | exact |
| 95 | 0x56a2c4 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 96 | 0x56a2c4 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x56a2c4 | (unique, 0xef00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xef00, 8) | (unique, 0x10000130, 8) | inferred |
| 98 | 0x56a2c4 | (unique, 0x10000138, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x56a2c4 | (unique, 0x282500, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x282500, 8) | (unique, 0x10000140, 8) | inferred |
| 100 | 0x56a2c8 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x18, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x18, 8) | exact |
| 101 | 0x56a2c8 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 102 | 0x56a2c8 | (unique, 0x10000148, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x56a2c8 | (unique, 0xc000, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8) | inferred |
| 104 | 0x56a2cc | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x20, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x20, 8) | exact |
| 105 | 0x56a2cc | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 106 | 0x56a2cc | (unique, 0x10000170, 8) = (unique, 0x10000168, 8) + (const, 0x24, 8) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x24, 8) | exact |
| 107 | 0x56a2cc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 108 | 0x56a2cc | (unique, 0x10000158, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x56a2cc | (unique, 0xef00, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xef00, 8) | (unique, 0x10000160, 8) | inferred |
| 110 | 0x56a2cc | (unique, 0x10000168, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x56a2cc | (unique, 0x282500, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x282500, 8) | (unique, 0x10000170, 8) | inferred |
| 112 | 0x56a2d0 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (const, 0x28, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x28, 8) | exact |
| 113 | 0x56a2d0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 114 | 0x56a2d0 | (unique, 0x10000178, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x56a2d0 | (unique, 0xc000, 8) = cast((unique, 0x10000180, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8) | inferred |
| 116 | 0x56a2d4 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (const, 0xc, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0xc, 8) | exact |
| 117 | 0x56a2d4 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 118 | 0x56a2d4 | (unique, 0x10000188, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x56a2d4 | (unique, 0xc000, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8) | inferred |
| 120 | 0x56a2d8 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (const, 0x10, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x10, 8) | exact |
| 121 | 0x56a2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x56a2d8 | (unique, 0x10000198, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8) | inferred |
| 123 | 0x56a2d8 | (unique, 0xc000, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8) | inferred |
| 124 | 0x56a2dc | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (const, 0x30, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x30, 8) | exact |
| 125 | 0x56a2dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x56a2dc | (unique, 0x100001a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x56a2dc | (unique, 0xc000, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8) | inferred |
| 128 | 0x56a2e0 | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (const, 0x14, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x14, 8) | exact |
| 129 | 0x56a2e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x56a2e0 | (unique, 0x100001b8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8) | inferred |
| 131 | 0x56a2e0 | (unique, 0xc000, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8) | inferred |
| 132 | 0x56a2e4 | (unique, 0x100001d0, 8) = (unique, 0x100001c8, 8) + (const, 0x34, 8) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x34, 8) | exact |
| 133 | 0x56a2e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x56a2e4 | (unique, 0x100001c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x56a2e4 | (unique, 0xc000, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8) | inferred |
| 136 | 0x56a2e8 | (unique, 0x100001e0, 8) = (unique, 0x100001d8, 8) + (const, 0x18, 8) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x18, 8) | exact |
| 137 | 0x56a2e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x56a2e8 | (unique, 0x100001d8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8) | inferred |
| 139 | 0x56a2e8 | (unique, 0xc000, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8) | inferred |
| 140 | 0x56a2ec | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x38, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x38, 8) | exact |
| 141 | 0x56a2ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 142 | 0x56a2ec | (unique, 0x100001e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x56a2ec | (unique, 0xc000, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8) | inferred |
| 144 | 0x56a2f0 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x56a2f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x56a1b8\n0x56a1cc"]
    BB1["Block 1\n0x56a1d0\n0x56a1dc"]
    BB2["Block 2\n0x56a1e0\n0x56a1ec"]
    BB3["Block 3\n0x56a1f0\n0x56a1f4"]
    BB4["Block 4\n0x56a1f8\n0x56a204"]
    BB5["Block 5\n0x56a208\n0x56a20c"]
    BB6["Block 6\n0x56a210\n0x56a21c"]
    BB7["Block 7\n0x56a220\n0x56a224"]
    BB8["Block 8\n0x56a228\n0x56a238"]
    BB9["Block 9\n0x56a23c\n0x56a2f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a1b8 | 0x56a1cc | 0 | 2 |
| 1 | 0x56a1d0 | 0x56a1dc | 1 | 2 |
| 2 | 0x56a1e0 | 0x56a1ec | 1 | 2 |
| 3 | 0x56a1f0 | 0x56a1f4 | 1 | 2 |
| 4 | 0x56a1f8 | 0x56a204 | 1 | 2 |
| 5 | 0x56a208 | 0x56a20c | 1 | 2 |
| 6 | 0x56a210 | 0x56a21c | 1 | 2 |
| 7 | 0x56a220 | 0x56a224 | 1 | 2 |
| 8 | 0x56a228 | 0x56a238 | 8 | 1 |
| 9 | 0x56a23c | 0x56a2f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x56a1b8\n0x56a1cf"]
    BB1["Block 1\n0x56a1d0\n0x56a1df"]
    BB2["Block 2\n0x56a1e0\n0x56a1ef"]
    BB3["Block 3\n0x56a1f0\n0x56a1f7"]
    BB4["Block 4\n0x56a1f8\n0x56a207"]
    BB5["Block 5\n0x56a208\n0x56a20f"]
    BB6["Block 6\n0x56a210\n0x56a21f"]
    BB7["Block 7\n0x56a220\n0x56a227"]
    BB8["Block 8\n0x56a228\n0x56a23b"]
    BB9["Block 9\n0x56a23c\n0x56a2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a1b8 | 0x56a1cf | 6 |
| 1 | 0x56a1d0 | 0x56a1df | 4 |
| 2 | 0x56a1e0 | 0x56a1ef | 4 |
| 3 | 0x56a1f0 | 0x56a1f7 | 2 |
| 4 | 0x56a1f8 | 0x56a207 | 4 |
| 5 | 0x56a208 | 0x56a20f | 2 |
| 6 | 0x56a210 | 0x56a21f | 4 |
| 7 | 0x56a220 | 0x56a227 | 2 |
| 8 | 0x56a228 | 0x56a23b | 5 |
| 9 | 0x56a23c | 0x56a2f3 | 46 |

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
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | voidIFrame | void * |
| parameter | result | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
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
| call_arg | callee: (ram, 0x3205f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtAnimBlendKeyFrameApply["RtAnimBlendKeyFrameApply"]
    TestMatrix_callee["TestMatrix"]
    RtAnimBlendKeyFrameApply -->|"call"| TestMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x3205f0` | `0x56a2f0` | No | Yes | TestMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b3d0` | — | — | DATA | No | Yes |
| `0x876080` | — | — | INDIRECTION | No | Yes |
| `0x8c6018` | — | — | DATA | No | Yes |
| `0x56a378` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
