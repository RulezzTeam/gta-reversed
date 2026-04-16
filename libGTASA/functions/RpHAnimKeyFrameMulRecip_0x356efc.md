# Function: `RpHAnimKeyFrameMulRecip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356efc` |
| **Signature** | `void RpHAnimKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x356efc` .. `0x356fb7` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:459
DWARF DIE: 71ac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356efc
 * Signature: void RpHAnimKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: void * | void
 */

/* stdkey_hanim.cpp:459
   DWARF DIE: 71ac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpHAnimKeyFrameMulRecip(void *pVoidFrame,void *pVoidStart)

{
  float fVar1;
  float in_s1;
  float in_s2;
  float fVar2;
  float in_s3;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: RpHAnimKeyFrame * pAnimFrame@[DW_OP_reg0(x0)]
                       Unresolved local var: RpHAnimKeyFrame * pStartFrame@[DW_OP_reg1(x1)]
                       Unresolved local var: RtQuat qInverse@[???]
                       Unresolved local var: RtQuat qFrame@[???]
                       Begin: lexical_block_0
                       Unresolved local var: RwReal val@[???] */
  fVar4 = *(float *)((long)pVoidStart + 0x10);
  fVar3 = *(float *)((long)pVoidStart + 0x14);
  fVar5 = *(float *)((long)pVoidStart + 0x18);
  fVar6 = *(float *)((long)pVoidStart + 0x1c);
  fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar7 = fVar1 + fVar6 * fVar6;
  if (0.0 < fVar7) {
    fVar7 = 1.0 / fVar7;
    fVar2 = -fVar7;
    in_s3 = fVar6 * fVar7;
    fVar1 = fVar4 * fVar2;
    in_s1 = fVar3 * fVar2;
    in_s2 = fVar5 * fVar2;
  }
  fVar3 = *(float *)((long)pVoidFrame + 0x10);
  fVar7 = *(float *)((long)pVoidFrame + 0x14);
  fVar4 = *(float *)((long)pVoidFrame + 0x18);
  fVar5 = *(float *)((long)pVoidFrame + 0x1c);
  *(float *)((long)pVoidFrame + 0x18) =
       (fVar1 * fVar7 - in_s1 * fVar3) + fVar4 * in_s3 + fVar5 * in_s2;
  *(float *)((long)pVoidFrame + 0x1c) =
       in_s3 * fVar5 - (in_s1 * fVar7 + fVar3 * fVar1 + fVar4 * in_s2);
  *(float *)((long)pVoidFrame + 0x10) =
       (in_s1 * fVar4 - in_s2 * fVar7) + fVar3 * in_s3 + fVar5 * fVar1;
  *(float *)((long)pVoidFrame + 0x14) =
       (in_s2 * fVar3 - fVar1 * fVar4) + fVar7 * in_s3 + fVar5 * in_s1;
  *(float *)((long)pVoidFrame + 0x20) =
       *(float *)((long)pVoidFrame + 0x20) - *(float *)((long)pVoidStart + 0x20);
  *(float *)((long)pVoidFrame + 0x24) =
       *(float *)((long)pVoidFrame + 0x24) - *(float *)((long)pVoidStart + 0x24);
  *(float *)((long)pVoidFrame + 0x28) =
       *(float *)((long)pVoidFrame + 0x28) - *(float *)((long)pVoidStart + 0x28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356efc` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x356efc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x356efc` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x14, 8)` | Integer addition |
| 3 | `0x356efc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x356efc` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x356efc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x356efc` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x356efc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 8 | `0x356f00` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x356f00` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x356f00` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x1c, 8)` | Integer addition |
| 11 | `0x356f00` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x356f00` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x356f00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 14 | `0x356f00` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x356f00` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 16 | `0x356f04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 17 | `0x356f08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 18 | `0x356f08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x356f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 20 | `0x356f0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x356f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 22 | `0x356f10` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x356f18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 24 | `0x356f18` | **CBRANCH** | `` | `(ram, 0x356f38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x356f20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point division |
| 26 | `0x356f24` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 27 | `0x356f28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x356f2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 29 | `0x356f30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x356f34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x356f38` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Integer addition |
| 32 | `0x356f38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x356f38` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x14, 8)` | Integer addition |
| 34 | `0x356f38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x356f38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x356f38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x356f38` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x356f38` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x356f38` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x356f38` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 41 | `0x356f38` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x356f38` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 43 | `0x356f3c` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x356f3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x356f3c` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x1c, 8)` | Integer addition |
| 46 | `0x356f3c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x356f3c` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x356f3c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 49 | `0x356f3c` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x356f3c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 51 | `0x356f40` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 52 | `0x356f44` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x356f48` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 54 | `0x356f4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 55 | `0x356f4c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 56 | `0x356f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x356f50` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x356f54` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 59 | `0x356f54` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 60 | `0x356f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 61 | `0x356f58` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x356f5c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 63 | `0x356f60` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 64 | `0x356f60` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 65 | `0x356f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x356f64` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x356f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 68 | `0x356f68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x356f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 70 | `0x356f6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x356f70` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 72 | `0x356f70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 73 | `0x356f74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x356f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x356f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x356f78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x356f7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 78 | `0x356f7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x356f80` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x18, 8)` | Integer addition |
| 80 | `0x356f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 81 | `0x356f80` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x1c, 8)` | Integer addition |
| 82 | `0x356f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 83 | `0x356f80` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x356f80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 85 | `0x356f80` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x356f80` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 87 | `0x356f84` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Integer addition |
| 88 | `0x356f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x356f84` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x14, 8)` | Integer addition |
| 90 | `0x356f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 91 | `0x356f84` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x356f84` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 93 | `0x356f84` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x356f84` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 95 | `0x356f88` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x20, 8)` | Integer addition |
| 96 | `0x356f88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x356f88` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x356f88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 99 | `0x356f8c` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x20, 8)` | Integer addition |
| 100 | `0x356f8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x356f8c` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x24, 8)` | Integer addition |
| 102 | `0x356f8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x356f8c` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x356f8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 105 | `0x356f8c` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x356f8c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 107 | `0x356f90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 108 | `0x356f94` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x20, 8)` | Integer addition |
| 109 | `0x356f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x356f94` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x356f94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 112 | `0x356f98` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x24, 8)` | Integer addition |
| 113 | `0x356f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x356f98` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 115 | `0x356f98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 116 | `0x356f9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 117 | `0x356fa0` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x24, 8)` | Integer addition |
| 118 | `0x356fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x356fa0` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x356fa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 121 | `0x356fa4` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x28, 8)` | Integer addition |
| 122 | `0x356fa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x356fa4` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x356fa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 125 | `0x356fa8` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x28, 8)` | Integer addition |
| 126 | `0x356fa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x356fa8` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 128 | `0x356fa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 129 | `0x356fac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 130 | `0x356fb0` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x28, 8)` | Integer addition |
| 131 | `0x356fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x356fb0` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x356fb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 134 | `0x356fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5080, 4) | ? | — | 7 | 76 | 69 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 87 | 141 | 54 |
| in_s3 | (register, 0x5060, 4) | ? | — | 139 | 256 | 117 |
| in_s3 | (register, 0x5060, 4) | ? | — | 256 | 256 | 0 |
| in_s3 | (register, 0x5060, 4) | ? | — | 66 | 256 | 190 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 13 | 81 | 68 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 105 | 168 | 63 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 1 | 71 | 70 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 99 | 156 | 57 |
| in_s1 | (register, 0x5020, 4) | ? | — | 115 | 246 | 131 |
| in_s1 | (register, 0x5020, 4) | ? | — | 246 | 246 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 76 | 246 | 170 |
| fVar1 | (register, 0x5000, 4) | ? | — | 120 | 241 | 121 |
| fVar1 | (register, 0x5000, 4) | ? | — | 32 | 241 | 209 |
| fVar1 | (register, 0x5000, 4) | ? | — | 71 | 241 | 170 |
| fVar2 | (register, 0x5040, 4) | ? | — | 61 | 81 | 20 |
| in_s2 | (register, 0x5040, 4) | ? | — | 110 | 251 | 141 |
| in_s2 | (register, 0x5040, 4) | ? | — | 251 | 251 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 81 | 251 | 170 |
| fVar7 | (register, 0x5000, 4) | ? | — | 56 | 66 | 10 |
| fVar7 | (register, 0x5080, 4) | ? | — | 93 | 154 | 61 |
| fVar7 | (register, 0x5200, 4) | ? | — | 34 | 56 | 22 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 19 | 66 | 47 |
| pVoidFrame | (register, 0x4000, 8) | ? | — | 279 | 311 | 32 |
| pVoidStart | (register, 0x4008, 8) | ? | — | 271 | 309 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidFrame | void * | 1 |
| pVoidStart | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s3 | (register, 0x5060, 4) | 0x356f38 | FLOAT_MULT@0x356f58, FLOAT_MULT@0x356f68, FLOAT_MULT@0x356f6c, FLOAT_MULT@0x356f70 |
| in_s1 | (register, 0x5020, 4) | 0x356f38 | FLOAT_MULT@0x356f44, FLOAT_MULT@0x356f4c, FLOAT_MULT@0x356f5c, FLOAT_MULT@0x356f78 |
| fVar1 | (register, 0x5000, 4) | 0x356f38 | FLOAT_MULT@0x356f48, FLOAT_MULT@0x356f50, FLOAT_MULT@0x356f60, FLOAT_MULT@0x356f74 |
| in_s2 | (register, 0x5040, 4) | 0x356f38 | FLOAT_MULT@0x356f40, FLOAT_MULT@0x356f54, FLOAT_MULT@0x356f64, FLOAT_MULT@0x356f7c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 101

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356efc | — |
| block_1 | BlockNode | B1 | 0x356f1c | — |
| block_2 | BlockNode | B2 | 0x356f38 | — |
| stmt_0 | StmtNode | assignment | 0x356efc | 0 |
| expr_1 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x356efc | 1 |
| expr_3 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356efc | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x356efc | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x356efc | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x356efc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356efc | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356efc | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x356f00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x356f00 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x356f00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x356f00 | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356f00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x356f00 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000030, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x356f00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x356f00 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x356f04 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x356f08 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x356f08 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x356f0c | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x356f0c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x356f10 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x356f10 | 22 |
| expr_45 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x356f18 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x356f18 | 24 |
| expr_49 | ExprNode | None (ram, 0x356f38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x356f20 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x356f24 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x356f28 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x356f2c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x356f30 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x356f34 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x356f38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | load | 0x356f38 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x356f38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | load | 0x356f38 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x356f38 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x356f38 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x356f38 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x356f38 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x356f38 | 39 |
| expr_79 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x356f38 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x356f38 | 41 |
| expr_83 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x356f38 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x356f3c | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x356f3c | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x356f3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x356f3c | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x356f3c | 47 |
| expr_95 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x356f3c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x356f3c | 49 |
| expr_99 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x356f3c | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x356f40 | 51 |
| expr_103 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x356f44 | 52 |
| expr_105 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x356f48 | 53 |
| expr_107 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x356f4c | 54 |
| expr_109 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x356f4c | 55 |
| expr_111 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x356f50 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x356f50 | 57 |
| expr_115 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x356f54 | 58 |
| expr_117 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x356f54 | 59 |
| expr_119 | ExprNode | (register, 0x5240, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x356f58 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x356f58 | 61 |
| expr_123 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x356f5c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x356f60 | 63 |
| expr_127 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x356f60 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x356f64 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x356f64 | 66 |
| expr_133 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x356f68 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x356f68 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x356f6c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x356f6c | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x356f70 | 71 |
| expr_143 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x356f70 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x356f74 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x356f74 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x356f78 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x356f78 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x356f7c | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x356f7c | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x356f80 | 79 |
| expr_159 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | store | 0x356f80 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x356f80 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x356f80 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x356f80 | 83 |
| expr_167 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x356f80 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x356f80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x356f80 | 86 |
| expr_173 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x356f84 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | store | 0x356f84 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x356f84 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | store | 0x356f84 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x356f84 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x356f84 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x356f84 | 93 |
| expr_187 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x356f84 | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x356f88 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | load | 0x356f88 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x356f88 | 97 |
| expr_195 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x356f88 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x356f8c | 99 |
| expr_199 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | load | 0x356f8c | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x356f8c | 101 |
| expr_203 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | load | 0x356f8c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x356f8c | 103 |
| expr_207 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x356f8c | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x356f8c | 105 |
| expr_211 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x356f8c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x356f90 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x356f94 | 108 |
| expr_217 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | store | 0x356f94 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x356f94 | 110 |
| expr_221 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x356f94 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x356f98 | 112 |
| expr_225 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | load | 0x356f98 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x356f98 | 114 |
| expr_229 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x356f98 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x356f9c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x356fa0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | store | 0x356fa0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x356fa0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x356fa0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x356fa4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x356fa4 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x356fa4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x356fa4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x356fa8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | load | 0x356fa8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x356fa8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x356fa8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x356fac | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x356fb0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | store | 0x356fb0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x356fb0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x356fb0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8) | — | — |
| stmt_268 | StmtNode | return | 0x356fb4 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356efc | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (const, 0x10, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x10, 8) | exact |
| 1 | 0x356efc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x356efc | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (const, 0x14, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x14, 8) | exact |
| 3 | 0x356efc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x356efc | (unique, 0x10000008, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x356efc | (unique, 0xef00, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xef00, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x356efc | (unique, 0x10000018, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x356efc | (unique, 0x1a2300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000020, 8) | inferred |
| 8 | 0x356f00 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x18, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x18, 8) | exact |
| 9 | 0x356f00 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x356f00 | (unique, 0x10000040, 8) = (unique, 0x10000038, 8) + (const, 0x1c, 8) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x1c, 8) | exact |
| 11 | 0x356f00 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x356f00 | (unique, 0x10000028, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x356f00 | (unique, 0xef00, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xef00, 8) | (unique, 0x10000030, 8) | inferred |
| 14 | 0x356f00 | (unique, 0x10000038, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x356f00 | (unique, 0x1a2300, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000040, 8) | inferred |
| 16 | 0x356f04 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x356f08 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 18 | 0x356f08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x356f0c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x356f0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x356f10 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x356f10 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x356f18 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 24 | 0x356f18 | if ((unique, 0x2b00, 1)) goto (ram, 0x356f38, 1) |  | (ram, 0x356f38, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x356f20 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 26 | 0x356f24 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x356f28 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x356f2c | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x356f30 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x356f34 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x356f38 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x10, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | exact |
| 32 | 0x356f38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x356f38 | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (const, 0x14, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x14, 8) | exact |
| 34 | 0x356f38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x356f38 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x356f38 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x356f38 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x356f38 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x356f38 | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x356f38 | (unique, 0xef00, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xef00, 8) | (unique, 0x10000050, 8) | inferred |
| 41 | 0x356f38 | (unique, 0x10000058, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x356f38 | (unique, 0x1a2300, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8) | inferred |
| 43 | 0x356f3c | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x18, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | exact |
| 44 | 0x356f3c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x356f3c | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x1c, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x1c, 8) | exact |
| 46 | 0x356f3c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x356f3c | (unique, 0x10000068, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x356f3c | (unique, 0xef00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xef00, 8) | (unique, 0x10000070, 8) | inferred |
| 49 | 0x356f3c | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x356f3c | (unique, 0x1a2300, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8) | inferred |
| 51 | 0x356f40 | (register, 0x5220, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x356f44 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x356f48 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 54 | 0x356f4c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x356f4c | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 56 | 0x356f50 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x356f50 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x356f54 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 59 | 0x356f54 | (register, 0x5240, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 60 | 0x356f58 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x356f58 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x356f5c | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 63 | 0x356f60 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x356f60 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x356f64 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x356f64 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x356f68 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x356f68 | (register, 0x5080, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x356f6c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x356f6c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x356f70 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 72 | 0x356f70 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 73 | 0x356f74 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x356f74 | (register, 0x5000, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x356f78 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x356f78 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x356f7c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x356f7c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x356f80 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x18, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x18, 8) | exact |
| 80 | 0x356f80 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 81 | 0x356f80 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x1c, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x1c, 8) | exact |
| 82 | 0x356f80 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 83 | 0x356f80 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x356f80 | (unique, 0xef00, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8) | inferred |
| 85 | 0x356f80 | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x356f80 | (unique, 0x282500, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a0, 8) | inferred |
| 87 | 0x356f84 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x10, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | exact |
| 88 | 0x356f84 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 89 | 0x356f84 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x14, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x14, 8) | exact |
| 90 | 0x356f84 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 91 | 0x356f84 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x356f84 | (unique, 0xef00, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b0, 8) | inferred |
| 93 | 0x356f84 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x356f84 | (unique, 0x282500, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x282500, 8) | (unique, 0x100000c0, 8) | inferred |
| 95 | 0x356f88 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x20, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x20, 8) | exact |
| 96 | 0x356f88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x356f88 | (unique, 0x100000c8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x356f88 | (unique, 0xc000, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8) | inferred |
| 99 | 0x356f8c | (unique, 0x100000e0, 8) = (unique, 0x100000d8, 8) + (const, 0x20, 8) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x20, 8) | exact |
| 100 | 0x356f8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x356f8c | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0x24, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x24, 8) | exact |
| 102 | 0x356f8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x356f8c | (unique, 0x100000d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x356f8c | (unique, 0xef00, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e0, 8) | inferred |
| 105 | 0x356f8c | (unique, 0x100000e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x356f8c | (unique, 0x1a2300, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f0, 8) | inferred |
| 107 | 0x356f90 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x356f94 | (unique, 0x10000100, 8) = (unique, 0x100000f8, 8) + (const, 0x20, 8) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x20, 8) | exact |
| 109 | 0x356f94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x356f94 | (unique, 0x100000f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x356f94 | (unique, 0xc000, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8) | inferred |
| 112 | 0x356f98 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x24, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x24, 8) | exact |
| 113 | 0x356f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x356f98 | (unique, 0x10000108, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x356f98 | (unique, 0xc000, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8) | inferred |
| 116 | 0x356f9c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x356fa0 | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x24, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x24, 8) | exact |
| 118 | 0x356fa0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 119 | 0x356fa0 | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x356fa0 | (unique, 0xc000, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8) | inferred |
| 121 | 0x356fa4 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x28, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x28, 8) | exact |
| 122 | 0x356fa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x356fa4 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x356fa4 | (unique, 0xc000, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8) | inferred |
| 125 | 0x356fa8 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x28, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x28, 8) | exact |
| 126 | 0x356fa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x356fa8 | (unique, 0x10000138, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8) | inferred |
| 128 | 0x356fa8 | (unique, 0xc000, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8) | inferred |
| 129 | 0x356fac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x356fb0 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x28, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x28, 8) | exact |
| 131 | 0x356fb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 132 | 0x356fb0 | (unique, 0x10000148, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x356fb0 | (unique, 0xc000, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8) | inferred |
| 134 | 0x356fb4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x356efc\n0x356f18"]
    BB1["Block 1\n0x356f1c\n0x356f34"]
    BB2["Block 2\n0x356f38\n0x356fb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356efc | 0x356f18 | 0 | 2 |
| 1 | 0x356f1c | 0x356f34 | 1 | 1 |
| 2 | 0x356f38 | 0x356fb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x356efc\n0x356f1b"]
    BB1["Block 1\n0x356f1c\n0x356f37"]
    BB2["Block 2\n0x356f38\n0x356fb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356efc | 0x356f1b | 8 |
| 1 | 0x356f1c | 0x356f37 | 7 |
| 2 | 0x356f38 | 0x356fb7 | 32 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidFrame | void * |
| parameter | pVoidStart | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a2c0` | — | — | DATA | No | Yes |
| `0x867b00` | — | — | INDIRECTION | No | Yes |
| `0x88b7b0` | — | — | DATA | No | Yes |
| `0x56a3a8` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c6c` | HAnimOpen | — | DATA | No | Yes |
