# Function: `ShowResults`

> **Qualified Name:** `CProfile::ShowResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f26a0` |
| **Signature** | `void ShowResults(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProfile` |
| **Class** | `CProfile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x5f26a0` .. `0x5f27cf` |

## Function Metadata

**Comment:**

Profile.cpp:74
DWARF DIE: a5f4d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f26a0
 * Qualified namespace: CProfile
 * Class / struct (namespace): CProfile
 * Signature: void ShowResults(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 */

/* Profile.cpp:74
   DWARF DIE: a5f4d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CProfile::ShowResults(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int32 nYPos@[???]
                       Unresolved local var: float fTime@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pfVar4 = ms_afEndTime;
  if (ms_afEndTime[1] <= ms_afMaxEndTime[1]) {
    pfVar4 = ms_afMaxEndTime;
  }
  fVar5 = ms_afEndTime[0];
  if (ms_afEndTime[0] <= ms_afMaxEndTime[0]) {
    fVar5 = ms_afMaxEndTime[0];
  }
  fVar6 = ms_afCumulativeTime[0];
  if (ms_afCumulativeTime[0] <= ms_afMaxCumulativeTime[0]) {
    fVar6 = ms_afMaxCumulativeTime[0];
  }
  ms_afMaxEndTime[0] = fVar5;
  pfVar1 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[1] <= ms_afMaxCumulativeTime[1]) {
    pfVar1 = ms_afMaxCumulativeTime;
  }
  ms_afMaxCumulativeTime[0] = fVar6;
  pfVar2 = ms_afEndTime;
  if (ms_afEndTime[2] <= ms_afMaxEndTime[2]) {
    pfVar2 = ms_afMaxEndTime;
  }
  ms_afMaxEndTime[1] = pfVar4[1];
  ms_afMaxCumulativeTime[1] = pfVar1[1];
  pfVar4 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[2] <= ms_afMaxCumulativeTime[2]) {
    pfVar4 = ms_afMaxCumulativeTime;
  }
  pfVar1 = ms_afEndTime;
  if (ms_afEndTime[3] <= ms_afMaxEndTime[3]) {
    pfVar1 = ms_afMaxEndTime;
  }
  ms_afMaxEndTime[2] = pfVar2[2];
  pfVar2 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[3] <= ms_afMaxCumulativeTime[3]) {
    pfVar2 = ms_afMaxCumulativeTime;
  }
  ms_afMaxCumulativeTime[2] = pfVar4[2];
  pfVar4 = ms_afEndTime;
  if (ms_afEndTime[4] <= ms_afMaxEndTime[4]) {
    pfVar4 = ms_afMaxEndTime;
  }
  ms_afMaxEndTime[3] = pfVar1[3];
  pfVar1 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[4] <= ms_afMaxCumulativeTime[4]) {
    pfVar1 = ms_afMaxCumulativeTime;
  }
  ms_afMaxCumulativeTime[3] = pfVar2[3];
  pfVar2 = ms_afEndTime;
  if (ms_afEndTime[5] <= ms_afMaxEndTime[5]) {
    pfVar2 = ms_afMaxEndTime;
  }
  ms_afMaxEndTime[4] = pfVar4[4];
  pfVar4 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[5] <= ms_afMaxCumulativeTime[5]) {
    pfVar4 = ms_afMaxCumulativeTime;
  }
  pfVar3 = ms_afEndTime;
  if (ms_afEndTime[6] <= ms_afMaxEndTime[6]) {
    pfVar3 = ms_afMaxEndTime;
  }
  ms_afMaxEndTime[5] = pfVar2[5];
  ms_afMaxCumulativeTime[4] = pfVar1[4];
  ms_afMaxCumulativeTime[5] = pfVar4[5];
  pfVar4 = ms_afCumulativeTime;
  if (ms_afCumulativeTime[6] <= ms_afMaxCumulativeTime[6]) {
    pfVar4 = ms_afMaxCumulativeTime;
  }
  ms_afMaxEndTime[6] = pfVar3[6];
  ms_afMaxCumulativeTime[6] = pfVar4[6];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f26a8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcc3c44, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f26ac` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3cd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f26b8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcc3c60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f26bc` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xcc3cec, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f26d4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c48, 4), (ram, 0xcc3cd4, 4)` | Floating-point less-than-or-equal |
| 5 | `0x5f26d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f26d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f26d4` | **COPY** | `(unique, 0x100001b6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f26d4` | **COPY** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x5f26e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcc3c44, 4), (ram, 0xcc3cd0, 4)` | Floating-point less-than-or-equal |
| 10 | `0x5f26e0` | **CBRANCH** | `` | `(ram, 0x5f26e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f26e0` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0xcc3cd0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5f26e0` | **COPY** | `(unique, 0x100001ca, 4)` | `(ram, 0xcc3c44, 4)` | Direct copy/assignment of a value |
| 13 | `0x5f26e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f26e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcc3c60, 4), (ram, 0xcc3cec, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5f26e8` | **CBRANCH** | `` | `(ram, 0x5f26ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f26e8` | **COPY** | `(unique, 0x100001ce, 4)` | `(ram, 0xcc3cec, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f26e8` | **COPY** | `(unique, 0x100001d2, 4)` | `(ram, 0xcc3c60, 4)` | Direct copy/assignment of a value |
| 18 | `0x5f26ec` | **COPY** | `(ram, 0xcc3cd0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 19 | `0x5f26ec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f26f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c64, 4), (ram, 0xcc3cf0, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5f26f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f26f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a6, 8), (unique, 0x100001ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5f26f0` | **COPY** | `(unique, 0x100001a6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 24 | `0x5f26f0` | **COPY** | `(unique, 0x100001ae, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 25 | `0x5f26f4` | **COPY** | `(ram, 0xcc3cec, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 26 | `0x5f26f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5f26f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5f2708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5f2708` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5f270c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c4c, 4), (ram, 0xcc3cd8, 4)` | Floating-point less-than-or-equal |
| 31 | `0x5f270c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5f270c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000196, 8), (unique, 0x1000019e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5f270c` | **COPY** | `(unique, 0x10000196, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 34 | `0x5f270c` | **COPY** | `(unique, 0x1000019e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x5f2710` | **COPY** | `(ram, 0xcc3cd4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x5f2718` | **COPY** | `(ram, 0xcc3cf0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x5f271c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5f271c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f2724` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c68, 4), (ram, 0xcc3cf4, 4)` | Floating-point less-than-or-equal |
| 40 | `0x5f2724` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5f2724` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000186, 8), (unique, 0x1000018e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f2724` | **COPY** | `(unique, 0x10000186, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 43 | `0x5f2724` | **COPY** | `(unique, 0x1000018e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f2730` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c50, 4), (ram, 0xcc3cdc, 4)` | Floating-point less-than-or-equal |
| 45 | `0x5f2730` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5f2730` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000176, 8), (unique, 0x1000017e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f2730` | **COPY** | `(unique, 0x10000176, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 48 | `0x5f2730` | **COPY** | `(unique, 0x1000017e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 49 | `0x5f2738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5f2738` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5f273c` | **COPY** | `(ram, 0xcc3cd8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x5f2744` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c6c, 4), (ram, 0xcc3cf8, 4)` | Floating-point less-than-or-equal |
| 53 | `0x5f2744` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5f2744` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000166, 8), (unique, 0x1000016e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5f2744` | **COPY** | `(unique, 0x10000166, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 56 | `0x5f2744` | **COPY** | `(unique, 0x1000016e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 57 | `0x5f2750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5f2750` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5f2754` | **COPY** | `(ram, 0xcc3cf4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 60 | `0x5f2758` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c54, 4), (ram, 0xcc3ce0, 4)` | Floating-point less-than-or-equal |
| 61 | `0x5f2758` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5f2758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f2758` | **COPY** | `(unique, 0x10000156, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 64 | `0x5f2758` | **COPY** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 65 | `0x5f2760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x5f2760` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5f2764` | **COPY** | `(ram, 0xcc3cdc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 68 | `0x5f2768` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c70, 4), (ram, 0xcc3cfc, 4)` | Floating-point less-than-or-equal |
| 69 | `0x5f2768` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5f2768` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f2768` | **COPY** | `(unique, 0x10000146, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x5f2768` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 73 | `0x5f2770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x5f2770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5f277c` | **COPY** | `(ram, 0xcc3cf8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x5f2780` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c58, 4), (ram, 0xcc3ce4, 4)` | Floating-point less-than-or-equal |
| 77 | `0x5f2780` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5f2780` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000136, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f2780` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 80 | `0x5f2780` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 81 | `0x5f2788` | **COPY** | `(ram, 0xcc3ce0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 82 | `0x5f278c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c74, 4), (ram, 0xcc3d00, 4)` | Floating-point less-than-or-equal |
| 83 | `0x5f278c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f278c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000012e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f278c` | **COPY** | `(unique, 0x10000126, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 86 | `0x5f278c` | **COPY** | `(unique, 0x1000012e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 87 | `0x5f279c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5f279c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5f27a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5f27a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5f27a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5f27a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5f27a8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c5c, 4), (ram, 0xcc3ce8, 4)` | Floating-point less-than-or-equal |
| 94 | `0x5f27a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5f27a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000116, 8), (unique, 0x1000011e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f27a8` | **COPY** | `(unique, 0x10000116, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 97 | `0x5f27a8` | **COPY** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 98 | `0x5f27b0` | **COPY** | `(ram, 0xcc3ce4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 99 | `0x5f27b4` | **COPY** | `(ram, 0xcc3cfc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 100 | `0x5f27b4` | **COPY** | `(ram, 0xcc3d00, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 101 | `0x5f27b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc3c78, 4), (ram, 0xcc3d04, 4)` | Floating-point less-than-or-equal |
| 102 | `0x5f27b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5f27b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000106, 8), (unique, 0x1000010e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f27b8` | **COPY** | `(unique, 0x10000106, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 105 | `0x5f27b8` | **COPY** | `(unique, 0x1000010e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 106 | `0x5f27bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5f27bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5f27c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x5f27c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5f27c4` | **COPY** | `(ram, 0xcc3ce8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 111 | `0x5f27c8` | **COPY** | `(ram, 0xcc3d04, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 112 | `0x5f27cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c44, 4)` | `(ram, 0xcc3c44, 4)` | Direct copy/assignment of a value |
| 114 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c48, 4)` | `(ram, 0xcc3c48, 4)` | Direct copy/assignment of a value |
| 115 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c4c, 4)` | `(ram, 0xcc3c4c, 4)` | Direct copy/assignment of a value |
| 116 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c50, 4)` | `(ram, 0xcc3c50, 4)` | Direct copy/assignment of a value |
| 117 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c54, 4)` | `(ram, 0xcc3c54, 4)` | Direct copy/assignment of a value |
| 118 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c58, 4)` | `(ram, 0xcc3c58, 4)` | Direct copy/assignment of a value |
| 119 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c5c, 4)` | `(ram, 0xcc3c5c, 4)` | Direct copy/assignment of a value |
| 120 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c60, 4)` | `(ram, 0xcc3c60, 4)` | Direct copy/assignment of a value |
| 121 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c64, 4)` | `(ram, 0xcc3c64, 4)` | Direct copy/assignment of a value |
| 122 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c68, 4)` | `(ram, 0xcc3c68, 4)` | Direct copy/assignment of a value |
| 123 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c6c, 4)` | `(ram, 0xcc3c6c, 4)` | Direct copy/assignment of a value |
| 124 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c70, 4)` | `(ram, 0xcc3c70, 4)` | Direct copy/assignment of a value |
| 125 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c74, 4)` | `(ram, 0xcc3c74, 4)` | Direct copy/assignment of a value |
| 126 | `0x5f27cc` | **COPY** | `(ram, 0xcc3c78, 4)` | `(ram, 0xcc3c78, 4)` | Direct copy/assignment of a value |
| 127 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cd0, 4)` | `(ram, 0xcc3cd0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cd4, 4)` | `(ram, 0xcc3cd4, 4)` | Direct copy/assignment of a value |
| 129 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cd8, 4)` | `(ram, 0xcc3cd8, 4)` | Direct copy/assignment of a value |
| 130 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cdc, 4)` | `(ram, 0xcc3cdc, 4)` | Direct copy/assignment of a value |
| 131 | `0x5f27cc` | **COPY** | `(ram, 0xcc3ce0, 4)` | `(ram, 0xcc3ce0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5f27cc` | **COPY** | `(ram, 0xcc3ce4, 4)` | `(ram, 0xcc3ce4, 4)` | Direct copy/assignment of a value |
| 133 | `0x5f27cc` | **COPY** | `(ram, 0xcc3ce8, 4)` | `(ram, 0xcc3ce8, 4)` | Direct copy/assignment of a value |
| 134 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cec, 4)` | `(ram, 0xcc3cec, 4)` | Direct copy/assignment of a value |
| 135 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cf0, 4)` | `(ram, 0xcc3cf0, 4)` | Direct copy/assignment of a value |
| 136 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cf4, 4)` | `(ram, 0xcc3cf4, 4)` | Direct copy/assignment of a value |
| 137 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cf8, 4)` | `(ram, 0xcc3cf8, 4)` | Direct copy/assignment of a value |
| 138 | `0x5f27cc` | **COPY** | `(ram, 0xcc3cfc, 4)` | `(ram, 0xcc3cfc, 4)` | Direct copy/assignment of a value |
| 139 | `0x5f27cc` | **COPY** | `(ram, 0xcc3d00, 4)` | `(ram, 0xcc3d00, 4)` | Direct copy/assignment of a value |
| 140 | `0x5f27cc` | **COPY** | `(ram, 0xcc3d04, 4)` | `(ram, 0xcc3d04, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 511 | 812 | 301 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 508 | 815 | 307 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 505 | 818 | 313 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 502 | 821 | 319 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 500 | 823 | 323 |
| pfVar4 | (unique, 0x10000106, 8) | ? | — | 500 | 824 | 324 |
| pfVar4 | (unique, 0x1000010e, 8) | ? | — | 500 | 825 | 325 |
| pfVar4 | (unique, 0x10000126, 8) | ? | — | 502 | 828 | 326 |
| pfVar4 | (unique, 0x1000012e, 8) | ? | — | 502 | 829 | 327 |
| pfVar4 | (unique, 0x10000156, 8) | ? | — | 505 | 834 | 329 |
| pfVar4 | (unique, 0x1000015e, 8) | ? | — | 505 | 835 | 330 |
| pfVar4 | (unique, 0x10000186, 8) | ? | — | 508 | 840 | 332 |
| pfVar4 | (unique, 0x1000018e, 8) | ? | — | 508 | 841 | 333 |
| pfVar4 | (unique, 0x100001b6, 8) | ? | — | 511 | 846 | 335 |
| pfVar4 | (unique, 0x100001be, 8) | ? | — | 511 | 847 | 336 |
| pfVar3 | (unique, 0x3b500, 8) | ? | — | 501 | 822 | 321 |
| pfVar3 | (unique, 0x10000116, 8) | ? | — | 501 | 826 | 325 |
| pfVar3 | (unique, 0x1000011e, 8) | ? | — | 501 | 827 | 326 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 509 | 814 | 305 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 506 | 817 | 311 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 503 | 820 | 317 |
| pfVar2 | (unique, 0x10000136, 8) | ? | — | 503 | 830 | 327 |
| pfVar2 | (unique, 0x1000013e, 8) | ? | — | 503 | 831 | 328 |
| pfVar2 | (unique, 0x10000166, 8) | ? | — | 506 | 836 | 330 |
| pfVar2 | (unique, 0x1000016e, 8) | ? | — | 506 | 837 | 331 |
| pfVar2 | (unique, 0x10000196, 8) | ? | — | 509 | 842 | 333 |
| pfVar2 | (unique, 0x1000019e, 8) | ? | — | 509 | 843 | 334 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 510 | 813 | 303 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 507 | 816 | 309 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 504 | 819 | 315 |
| pfVar1 | (unique, 0x10000146, 8) | ? | — | 504 | 832 | 328 |
| pfVar1 | (unique, 0x1000014e, 8) | ? | — | 504 | 833 | 329 |
| pfVar1 | (unique, 0x10000176, 8) | ? | — | 507 | 838 | 331 |
| pfVar1 | (unique, 0x1000017e, 8) | ? | — | 507 | 839 | 332 |
| pfVar1 | (unique, 0x100001a6, 8) | ? | — | 510 | 844 | 334 |
| pfVar1 | (unique, 0x100001ae, 8) | ? | — | 510 | 845 | 335 |
| fVar6 | (unique, 0x100001ce, 4) | ? | — | 577 | 850 | 273 |
| fVar6 | (unique, 0x100001d2, 4) | ? | — | 577 | 851 | 274 |
| fVar6 | (register, 0x5080, 4) | ? | — | 149 | 577 | 428 |
| fVar5 | (unique, 0x100001c6, 4) | ? | — | 572 | 848 | 276 |
| fVar5 | (unique, 0x100001ca, 4) | ? | — | 572 | 849 | 277 |
| fVar5 | (register, 0x5000, 4) | ? | — | 140 | 572 | 432 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar4 | (unique, 0x3b500, 8) | 0x5f26d4 | PTRADD@0x5f26f8 |
| pfVar4 | (unique, 0x3b500, 8) | 0x5f2724 | PTRADD@0x5f2738 |
| pfVar4 | (unique, 0x3b500, 8) | 0x5f2758 | PTRADD@0x5f2770 |
| pfVar4 | (unique, 0x3b500, 8) | 0x5f278c | PTRADD@0x5f27a4 |
| pfVar4 | (unique, 0x3b500, 8) | 0x5f27b8 | PTRADD@0x5f27c0 |
| pfVar3 | (unique, 0x3b500, 8) | 0x5f27a8 | PTRADD@0x5f27bc |
| pfVar2 | (unique, 0x3b500, 8) | 0x5f270c | PTRADD@0x5f271c |
| pfVar2 | (unique, 0x3b500, 8) | 0x5f2744 | PTRADD@0x5f2760 |
| pfVar2 | (unique, 0x3b500, 8) | 0x5f2780 | PTRADD@0x5f27a0 |
| pfVar1 | (unique, 0x3b500, 8) | 0x5f26f0 | PTRADD@0x5f2708 |
| pfVar1 | (unique, 0x3b500, 8) | 0x5f2730 | PTRADD@0x5f2750 |
| pfVar1 | (unique, 0x3b500, 8) | 0x5f2768 | PTRADD@0x5f279c |
| fVar6 | (register, 0x5080, 4) | 0x5f26ec | COPY@0x5f26f4 |
| fVar5 | (register, 0x5000, 4) | 0x5f26e4 | COPY@0x5f26ec |

### SSA Def-Use Graph

Nodes: 42 | Edges: 84

## Decompiler AST

Nodes: 312 | Edges: 311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f26a0 | — |
| block_1 | BlockNode | B1 | 0x5f26d4 | — |
| block_2 | BlockNode | B2 | 0x5f26d4 | — |
| block_3 | BlockNode | B3 | 0x5f26e0 | — |
| block_4 | BlockNode | B4 | 0x5f26e4 | — |
| block_5 | BlockNode | B5 | 0x5f26e8 | — |
| block_6 | BlockNode | B6 | 0x5f26ec | — |
| block_7 | BlockNode | B7 | 0x5f26f0 | — |
| block_8 | BlockNode | B8 | 0x5f26f0 | — |
| block_9 | BlockNode | B9 | 0x5f270c | — |
| block_10 | BlockNode | B10 | 0x5f270c | — |
| block_11 | BlockNode | B11 | 0x5f2724 | — |
| block_12 | BlockNode | B12 | 0x5f2724 | — |
| block_13 | BlockNode | B13 | 0x5f2730 | — |
| block_14 | BlockNode | B14 | 0x5f2730 | — |
| block_15 | BlockNode | B15 | 0x5f2744 | — |
| block_16 | BlockNode | B16 | 0x5f2744 | — |
| block_17 | BlockNode | B17 | 0x5f2758 | — |
| block_18 | BlockNode | B18 | 0x5f2758 | — |
| block_19 | BlockNode | B19 | 0x5f2768 | — |
| block_20 | BlockNode | B20 | 0x5f2768 | — |
| block_21 | BlockNode | B21 | 0x5f2780 | — |
| block_22 | BlockNode | B22 | 0x5f2780 | — |
| block_23 | BlockNode | B23 | 0x5f278c | — |
| block_24 | BlockNode | B24 | 0x5f278c | — |
| block_25 | BlockNode | B25 | 0x5f27a8 | — |
| block_26 | BlockNode | B26 | 0x5f27a8 | — |
| block_27 | BlockNode | B27 | 0x5f27b8 | — |
| block_28 | BlockNode | B28 | 0x5f27b8 | — |
| stmt_0 | StmtNode | assignment | 0x5f26a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xcc3c44, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f26ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcc3cd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f26b8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcc3c60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f26bc | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xcc3cec, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f26d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c48, 4), (ram, 0xcc3cd4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5f26d4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f26d4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f26d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f26d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f26e0 | 9 |
| expr_19 | ExprNode | (unique, 0x177b00, 1) (ram, 0xcc3c44, 4), (ram, 0xcc3cd0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5f26e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f26e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f26e0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c6, 4) (ram, 0xcc3cd0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f26e0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ca, 4) (ram, 0xcc3c44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f26e4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ca, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f26e8 | 14 |
| expr_29 | ExprNode | (unique, 0x177b00, 1) (ram, 0xcc3c60, 4), (ram, 0xcc3cec, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5f26e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5f26ec, 1), (unique, 0x177b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f26e8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ce, 4) (ram, 0xcc3cec, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f26e8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d2, 4) (ram, 0xcc3c60, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f26ec | 18 |
| expr_37 | ExprNode | (ram, 0xcc3cd0, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f26ec | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (unique, 0x100001d2, 4), (unique, 0x100001ce, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f26f0 | 20 |
| expr_41 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c64, 4), (ram, 0xcc3cf0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f26f0 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f26f0 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f26f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f26f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f26f4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3cec, 4) (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5f26f8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f26f8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5f2708 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2708 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f270c | 30 |
| expr_61 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c4c, 4), (ram, 0xcc3cd8, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5f270c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f270c | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000196, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f270c | 33 |
| expr_67 | ExprNode | (unique, 0x10000196, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f270c | 34 |
| expr_69 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2710 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3cd4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2718 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3cf0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5f271c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f271c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f2724 | 39 |
| expr_79 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c68, 4), (ram, 0xcc3cf4, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5f2724 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f2724 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000186, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2724 | 42 |
| expr_85 | ExprNode | (unique, 0x10000186, 8) (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2724 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2730 | 44 |
| expr_89 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c50, 4), (ram, 0xcc3cdc, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5f2730 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f2730 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2730 | 47 |
| expr_95 | ExprNode | (unique, 0x10000176, 8) (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f2730 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5f2738 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2738 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f273c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3cd8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f2744 | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c6c, 4), (ram, 0xcc3cf8, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5f2744 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f2744 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f2744 | 55 |
| expr_111 | ExprNode | (unique, 0x10000166, 8) (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f2744 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5f2750 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f2750 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f2754 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3cf4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f2758 | 60 |
| expr_121 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c54, 4), (ram, 0xcc3ce0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5f2758 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f2758 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f2758 | 63 |
| expr_127 | ExprNode | (unique, 0x10000156, 8) (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f2758 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5f2760 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f2760 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f2764 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3cdc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f2768 | 68 |
| expr_137 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c70, 4), (ram, 0xcc3cfc, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5f2768 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f2768 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f2768 | 71 |
| expr_143 | ExprNode | (unique, 0x10000146, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f2768 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5f2770 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f2770 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f277c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3cf8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f2780 | 76 |
| expr_153 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c58, 4), (ram, 0xcc3ce4, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5f2780 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f2780 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f2780 | 79 |
| expr_159 | ExprNode | (unique, 0x10000136, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f2780 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f2788 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3ce0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f278c | 82 |
| expr_165 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c74, 4), (ram, 0xcc3d00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5f278c | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f278c | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f278c | 85 |
| expr_171 | ExprNode | (unique, 0x10000126, 8) (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f278c | 86 |
| expr_173 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5f279c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f279c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5f27a0 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f27a0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5f27a4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f27a4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f27a8 | 93 |
| expr_187 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c5c, 4), (ram, 0xcc3ce8, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5f27a8 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f27a8 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f27a8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000116, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f27a8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f27b0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3ce4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f27b4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3cfc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f27b4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3d00, 4) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f27b8 | 101 |
| expr_203 | ExprNode | (unique, 0x4100, 1) (ram, 0xcc3c78, 4), (ram, 0xcc3d04, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5f27b8 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f27b8 | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000106, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f27b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000106, 8) (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f27b8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5f27bc | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f27bc | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5f27c0 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f27c0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f27c4 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3ce8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f27c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3d04, 4) (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | return | 0x5f27cc | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f27cc | 113 |
| expr_227 | ExprNode | (ram, 0xcc3c44, 4) (ram, 0xcc3c44, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f27cc | 114 |
| expr_229 | ExprNode | (ram, 0xcc3c48, 4) (ram, 0xcc3c48, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f27cc | 115 |
| expr_231 | ExprNode | (ram, 0xcc3c4c, 4) (ram, 0xcc3c4c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f27cc | 116 |
| expr_233 | ExprNode | (ram, 0xcc3c50, 4) (ram, 0xcc3c50, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f27cc | 117 |
| expr_235 | ExprNode | (ram, 0xcc3c54, 4) (ram, 0xcc3c54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f27cc | 118 |
| expr_237 | ExprNode | (ram, 0xcc3c58, 4) (ram, 0xcc3c58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f27cc | 119 |
| expr_239 | ExprNode | (ram, 0xcc3c5c, 4) (ram, 0xcc3c5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f27cc | 120 |
| expr_241 | ExprNode | (ram, 0xcc3c60, 4) (ram, 0xcc3c60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f27cc | 121 |
| expr_243 | ExprNode | (ram, 0xcc3c64, 4) (ram, 0xcc3c64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f27cc | 122 |
| expr_245 | ExprNode | (ram, 0xcc3c68, 4) (ram, 0xcc3c68, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f27cc | 123 |
| expr_247 | ExprNode | (ram, 0xcc3c6c, 4) (ram, 0xcc3c6c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f27cc | 124 |
| expr_249 | ExprNode | (ram, 0xcc3c70, 4) (ram, 0xcc3c70, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f27cc | 125 |
| expr_251 | ExprNode | (ram, 0xcc3c74, 4) (ram, 0xcc3c74, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f27cc | 126 |
| expr_253 | ExprNode | (ram, 0xcc3c78, 4) (ram, 0xcc3c78, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f27cc | 127 |
| expr_255 | ExprNode | (ram, 0xcc3cd0, 4) (ram, 0xcc3cd0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f27cc | 128 |
| expr_257 | ExprNode | (ram, 0xcc3cd4, 4) (ram, 0xcc3cd4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f27cc | 129 |
| expr_259 | ExprNode | (ram, 0xcc3cd8, 4) (ram, 0xcc3cd8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f27cc | 130 |
| expr_261 | ExprNode | (ram, 0xcc3cdc, 4) (ram, 0xcc3cdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f27cc | 131 |
| expr_263 | ExprNode | (ram, 0xcc3ce0, 4) (ram, 0xcc3ce0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f27cc | 132 |
| expr_265 | ExprNode | (ram, 0xcc3ce4, 4) (ram, 0xcc3ce4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f27cc | 133 |
| expr_267 | ExprNode | (ram, 0xcc3ce8, 4) (ram, 0xcc3ce8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f27cc | 134 |
| expr_269 | ExprNode | (ram, 0xcc3cec, 4) (ram, 0xcc3cec, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f27cc | 135 |
| expr_271 | ExprNode | (ram, 0xcc3cf0, 4) (ram, 0xcc3cf0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f27cc | 136 |
| expr_273 | ExprNode | (ram, 0xcc3cf4, 4) (ram, 0xcc3cf4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f27cc | 137 |
| expr_275 | ExprNode | (ram, 0xcc3cf8, 4) (ram, 0xcc3cf8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f27cc | 138 |
| expr_277 | ExprNode | (ram, 0xcc3cfc, 4) (ram, 0xcc3cfc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f27cc | 139 |
| expr_279 | ExprNode | (ram, 0xcc3d00, 4) (ram, 0xcc3d00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f27cc | 140 |
| expr_281 | ExprNode | (ram, 0xcc3d04, 4) (ram, 0xcc3d04, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f26a8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c44, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xcc3c44, 8) | inferred |
| 1 | 0x5f26ac | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3cd0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcc3cd0, 8) | inferred |
| 2 | 0x5f26b8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3c60, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcc3c60, 8) | inferred |
| 3 | 0x5f26bc | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3cec, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xcc3cec, 8) | inferred |
| 4 | 0x5f26d4 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c48, 4), (ram, 0xcc3cd4, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c48, 4), (ram, 0xcc3cd4, 4) | inferred |
| 5 | 0x5f26d4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 6 | 0x5f26d4 | (unique, 0x3b500, 8) = phi((unique, 0x100001b6, 8), (unique, 0x100001be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | inferred |
| 7 | 0x5f26d4 | (unique, 0x100001b6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001b6, 8) | (register, 0x4048, 8) | inferred |
| 8 | 0x5f26d4 | (unique, 0x100001be, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x5f26e0 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcc3c44, 4), (ram, 0xcc3cd0, 4)) | (unique, 0x177b00, 1) | (ram, 0xcc3c44, 4), (ram, 0xcc3cd0, 4) | inferred |
| 10 | 0x5f26e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5f26e4, 1) |  | (ram, 0x5f26e4, 1), (unique, 0x177b00, 1) | inferred |
| 11 | 0x5f26e0 | (unique, 0x100001c6, 4) = copy((ram, 0xcc3cd0, 4)) | (unique, 0x100001c6, 4) | (ram, 0xcc3cd0, 4) | inferred |
| 12 | 0x5f26e0 | (unique, 0x100001ca, 4) = copy((ram, 0xcc3c44, 4)) | (unique, 0x100001ca, 4) | (ram, 0xcc3c44, 4) | inferred |
| 13 | 0x5f26e4 | (register, 0x5000, 4) = phi((unique, 0x100001ca, 4), (unique, 0x100001c6, 4)) | (register, 0x5000, 4) | (unique, 0x100001ca, 4), (unique, 0x100001c6, 4) | inferred |
| 14 | 0x5f26e8 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcc3c60, 4), (ram, 0xcc3cec, 4)) | (unique, 0x177b00, 1) | (ram, 0xcc3c60, 4), (ram, 0xcc3cec, 4) | inferred |
| 15 | 0x5f26e8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5f26ec, 1) |  | (ram, 0x5f26ec, 1), (unique, 0x177b00, 1) | inferred |
| 16 | 0x5f26e8 | (unique, 0x100001ce, 4) = copy((ram, 0xcc3cec, 4)) | (unique, 0x100001ce, 4) | (ram, 0xcc3cec, 4) | inferred |
| 17 | 0x5f26e8 | (unique, 0x100001d2, 4) = copy((ram, 0xcc3c60, 4)) | (unique, 0x100001d2, 4) | (ram, 0xcc3c60, 4) | inferred |
| 18 | 0x5f26ec | (ram, 0xcc3cd0, 4) = copy((register, 0x5000, 4)) | (ram, 0xcc3cd0, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x5f26ec | (register, 0x5080, 4) = phi((unique, 0x100001d2, 4), (unique, 0x100001ce, 4)) | (register, 0x5080, 4) | (unique, 0x100001d2, 4), (unique, 0x100001ce, 4) | inferred |
| 20 | 0x5f26f0 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c64, 4), (ram, 0xcc3cf0, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c64, 4), (ram, 0xcc3cf0, 4) | inferred |
| 21 | 0x5f26f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 22 | 0x5f26f0 | (unique, 0x3b500, 8) = phi((unique, 0x100001a6, 8), (unique, 0x100001ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | inferred |
| 23 | 0x5f26f0 | (unique, 0x100001a6, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001a6, 8) | (register, 0x4050, 8) | inferred |
| 24 | 0x5f26f0 | (unique, 0x100001ae, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001ae, 8) | (register, 0x4058, 8) | inferred |
| 25 | 0x5f26f4 | (ram, 0xcc3cec, 4) = copy((register, 0x5080, 4)) | (ram, 0xcc3cec, 4) | (register, 0x5080, 4) | inferred |
| 26 | 0x5f26f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5f26f8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5f2708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5f2708 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5f270c | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c4c, 4), (ram, 0xcc3cd8, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c4c, 4), (ram, 0xcc3cd8, 4) | inferred |
| 31 | 0x5f270c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 32 | 0x5f270c | (unique, 0x3b500, 8) = phi((unique, 0x10000196, 8), (unique, 0x1000019e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000196, 8), (unique, 0x1000019e, 8) | inferred |
| 33 | 0x5f270c | (unique, 0x10000196, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000196, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x5f270c | (unique, 0x1000019e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000019e, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x5f2710 | (ram, 0xcc3cd4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cd4, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x5f2718 | (ram, 0xcc3cf0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cf0, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x5f271c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5f271c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5f2724 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c68, 4), (ram, 0xcc3cf4, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c68, 4), (ram, 0xcc3cf4, 4) | inferred |
| 40 | 0x5f2724 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 41 | 0x5f2724 | (unique, 0x3b500, 8) = phi((unique, 0x10000186, 8), (unique, 0x1000018e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000186, 8), (unique, 0x1000018e, 8) | inferred |
| 42 | 0x5f2724 | (unique, 0x10000186, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000186, 8) | (register, 0x4050, 8) | inferred |
| 43 | 0x5f2724 | (unique, 0x1000018e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000018e, 8) | (register, 0x4058, 8) | inferred |
| 44 | 0x5f2730 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c50, 4), (ram, 0xcc3cdc, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c50, 4), (ram, 0xcc3cdc, 4) | inferred |
| 45 | 0x5f2730 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 46 | 0x5f2730 | (unique, 0x3b500, 8) = phi((unique, 0x10000176, 8), (unique, 0x1000017e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | inferred |
| 47 | 0x5f2730 | (unique, 0x10000176, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000176, 8) | (register, 0x4048, 8) | inferred |
| 48 | 0x5f2730 | (unique, 0x1000017e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000017e, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x5f2738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5f2738 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5f273c | (ram, 0xcc3cd8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cd8, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x5f2744 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c6c, 4), (ram, 0xcc3cf8, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c6c, 4), (ram, 0xcc3cf8, 4) | inferred |
| 53 | 0x5f2744 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x5f2744 | (unique, 0x3b500, 8) = phi((unique, 0x10000166, 8), (unique, 0x1000016e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | inferred |
| 55 | 0x5f2744 | (unique, 0x10000166, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000166, 8) | (register, 0x4050, 8) | inferred |
| 56 | 0x5f2744 | (unique, 0x1000016e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000016e, 8) | (register, 0x4058, 8) | inferred |
| 57 | 0x5f2750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5f2750 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5f2754 | (ram, 0xcc3cf4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cf4, 4) | (unique, 0x48f00, 4) | inferred |
| 60 | 0x5f2758 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c54, 4), (ram, 0xcc3ce0, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c54, 4), (ram, 0xcc3ce0, 4) | inferred |
| 61 | 0x5f2758 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 62 | 0x5f2758 | (unique, 0x3b500, 8) = phi((unique, 0x10000156, 8), (unique, 0x1000015e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | inferred |
| 63 | 0x5f2758 | (unique, 0x10000156, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000156, 8) | (register, 0x4048, 8) | inferred |
| 64 | 0x5f2758 | (unique, 0x1000015e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x5f2760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x5f2760 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5f2764 | (ram, 0xcc3cdc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cdc, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x5f2768 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c70, 4), (ram, 0xcc3cfc, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c70, 4), (ram, 0xcc3cfc, 4) | inferred |
| 69 | 0x5f2768 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 70 | 0x5f2768 | (unique, 0x3b500, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 71 | 0x5f2768 | (unique, 0x10000146, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000146, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x5f2768 | (unique, 0x1000014e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000014e, 8) | (register, 0x4058, 8) | inferred |
| 73 | 0x5f2770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x5f2770 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5f277c | (ram, 0xcc3cf8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cf8, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x5f2780 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c58, 4), (ram, 0xcc3ce4, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c58, 4), (ram, 0xcc3ce4, 4) | inferred |
| 77 | 0x5f2780 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 78 | 0x5f2780 | (unique, 0x3b500, 8) = phi((unique, 0x10000136, 8), (unique, 0x1000013e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | inferred |
| 79 | 0x5f2780 | (unique, 0x10000136, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000136, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x5f2780 | (unique, 0x1000013e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x5f2788 | (ram, 0xcc3ce0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3ce0, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x5f278c | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c74, 4), (ram, 0xcc3d00, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c74, 4), (ram, 0xcc3d00, 4) | inferred |
| 83 | 0x5f278c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 84 | 0x5f278c | (unique, 0x3b500, 8) = phi((unique, 0x10000126, 8), (unique, 0x1000012e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | inferred |
| 85 | 0x5f278c | (unique, 0x10000126, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000126, 8) | (register, 0x4050, 8) | inferred |
| 86 | 0x5f278c | (unique, 0x1000012e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000012e, 8) | (register, 0x4058, 8) | inferred |
| 87 | 0x5f279c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5f279c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5f27a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5f27a0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5f27a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5f27a4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 93 | 0x5f27a8 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c5c, 4), (ram, 0xcc3ce8, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c5c, 4), (ram, 0xcc3ce8, 4) | inferred |
| 94 | 0x5f27a8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 95 | 0x5f27a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000116, 8), (unique, 0x1000011e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | inferred |
| 96 | 0x5f27a8 | (unique, 0x10000116, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000116, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x5f27a8 | (unique, 0x1000011e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x5f27b0 | (ram, 0xcc3ce4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3ce4, 4) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x5f27b4 | (ram, 0xcc3cfc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3cfc, 4) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x5f27b4 | (ram, 0xcc3d00, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3d00, 4) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x5f27b8 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcc3c78, 4), (ram, 0xcc3d04, 4)) | (unique, 0x4100, 1) | (ram, 0xcc3c78, 4), (ram, 0xcc3d04, 4) | inferred |
| 102 | 0x5f27b8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 103 | 0x5f27b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000106, 8), (unique, 0x1000010e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000106, 8), (unique, 0x1000010e, 8) | inferred |
| 104 | 0x5f27b8 | (unique, 0x10000106, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000106, 8) | (register, 0x4050, 8) | inferred |
| 105 | 0x5f27b8 | (unique, 0x1000010e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000010e, 8) | (register, 0x4058, 8) | inferred |
| 106 | 0x5f27bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5f27bc | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 108 | 0x5f27c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x5f27c0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 110 | 0x5f27c4 | (ram, 0xcc3ce8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3ce8, 4) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x5f27c8 | (ram, 0xcc3d04, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcc3d04, 4) | (unique, 0x48f00, 4) | inferred |
| 112 | 0x5f27cc | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x5f27cc | (ram, 0xcc3c44, 4) = copy((ram, 0xcc3c44, 4)) | (ram, 0xcc3c44, 4) | (ram, 0xcc3c44, 4) | inferred |
| 114 | 0x5f27cc | (ram, 0xcc3c48, 4) = copy((ram, 0xcc3c48, 4)) | (ram, 0xcc3c48, 4) | (ram, 0xcc3c48, 4) | inferred |
| 115 | 0x5f27cc | (ram, 0xcc3c4c, 4) = copy((ram, 0xcc3c4c, 4)) | (ram, 0xcc3c4c, 4) | (ram, 0xcc3c4c, 4) | inferred |
| 116 | 0x5f27cc | (ram, 0xcc3c50, 4) = copy((ram, 0xcc3c50, 4)) | (ram, 0xcc3c50, 4) | (ram, 0xcc3c50, 4) | inferred |
| 117 | 0x5f27cc | (ram, 0xcc3c54, 4) = copy((ram, 0xcc3c54, 4)) | (ram, 0xcc3c54, 4) | (ram, 0xcc3c54, 4) | inferred |
| 118 | 0x5f27cc | (ram, 0xcc3c58, 4) = copy((ram, 0xcc3c58, 4)) | (ram, 0xcc3c58, 4) | (ram, 0xcc3c58, 4) | inferred |
| 119 | 0x5f27cc | (ram, 0xcc3c5c, 4) = copy((ram, 0xcc3c5c, 4)) | (ram, 0xcc3c5c, 4) | (ram, 0xcc3c5c, 4) | inferred |
| 120 | 0x5f27cc | (ram, 0xcc3c60, 4) = copy((ram, 0xcc3c60, 4)) | (ram, 0xcc3c60, 4) | (ram, 0xcc3c60, 4) | inferred |
| 121 | 0x5f27cc | (ram, 0xcc3c64, 4) = copy((ram, 0xcc3c64, 4)) | (ram, 0xcc3c64, 4) | (ram, 0xcc3c64, 4) | inferred |
| 122 | 0x5f27cc | (ram, 0xcc3c68, 4) = copy((ram, 0xcc3c68, 4)) | (ram, 0xcc3c68, 4) | (ram, 0xcc3c68, 4) | inferred |
| 123 | 0x5f27cc | (ram, 0xcc3c6c, 4) = copy((ram, 0xcc3c6c, 4)) | (ram, 0xcc3c6c, 4) | (ram, 0xcc3c6c, 4) | inferred |
| 124 | 0x5f27cc | (ram, 0xcc3c70, 4) = copy((ram, 0xcc3c70, 4)) | (ram, 0xcc3c70, 4) | (ram, 0xcc3c70, 4) | inferred |
| 125 | 0x5f27cc | (ram, 0xcc3c74, 4) = copy((ram, 0xcc3c74, 4)) | (ram, 0xcc3c74, 4) | (ram, 0xcc3c74, 4) | inferred |
| 126 | 0x5f27cc | (ram, 0xcc3c78, 4) = copy((ram, 0xcc3c78, 4)) | (ram, 0xcc3c78, 4) | (ram, 0xcc3c78, 4) | inferred |
| 127 | 0x5f27cc | (ram, 0xcc3cd0, 4) = copy((ram, 0xcc3cd0, 4)) | (ram, 0xcc3cd0, 4) | (ram, 0xcc3cd0, 4) | inferred |
| 128 | 0x5f27cc | (ram, 0xcc3cd4, 4) = copy((ram, 0xcc3cd4, 4)) | (ram, 0xcc3cd4, 4) | (ram, 0xcc3cd4, 4) | inferred |
| 129 | 0x5f27cc | (ram, 0xcc3cd8, 4) = copy((ram, 0xcc3cd8, 4)) | (ram, 0xcc3cd8, 4) | (ram, 0xcc3cd8, 4) | inferred |
| 130 | 0x5f27cc | (ram, 0xcc3cdc, 4) = copy((ram, 0xcc3cdc, 4)) | (ram, 0xcc3cdc, 4) | (ram, 0xcc3cdc, 4) | inferred |
| 131 | 0x5f27cc | (ram, 0xcc3ce0, 4) = copy((ram, 0xcc3ce0, 4)) | (ram, 0xcc3ce0, 4) | (ram, 0xcc3ce0, 4) | inferred |
| 132 | 0x5f27cc | (ram, 0xcc3ce4, 4) = copy((ram, 0xcc3ce4, 4)) | (ram, 0xcc3ce4, 4) | (ram, 0xcc3ce4, 4) | inferred |
| 133 | 0x5f27cc | (ram, 0xcc3ce8, 4) = copy((ram, 0xcc3ce8, 4)) | (ram, 0xcc3ce8, 4) | (ram, 0xcc3ce8, 4) | inferred |
| 134 | 0x5f27cc | (ram, 0xcc3cec, 4) = copy((ram, 0xcc3cec, 4)) | (ram, 0xcc3cec, 4) | (ram, 0xcc3cec, 4) | inferred |
| 135 | 0x5f27cc | (ram, 0xcc3cf0, 4) = copy((ram, 0xcc3cf0, 4)) | (ram, 0xcc3cf0, 4) | (ram, 0xcc3cf0, 4) | inferred |
| 136 | 0x5f27cc | (ram, 0xcc3cf4, 4) = copy((ram, 0xcc3cf4, 4)) | (ram, 0xcc3cf4, 4) | (ram, 0xcc3cf4, 4) | inferred |
| 137 | 0x5f27cc | (ram, 0xcc3cf8, 4) = copy((ram, 0xcc3cf8, 4)) | (ram, 0xcc3cf8, 4) | (ram, 0xcc3cf8, 4) | inferred |
| 138 | 0x5f27cc | (ram, 0xcc3cfc, 4) = copy((ram, 0xcc3cfc, 4)) | (ram, 0xcc3cfc, 4) | (ram, 0xcc3cfc, 4) | inferred |
| 139 | 0x5f27cc | (ram, 0xcc3d00, 4) = copy((ram, 0xcc3d00, 4)) | (ram, 0xcc3d00, 4) | (ram, 0xcc3d00, 4) | inferred |
| 140 | 0x5f27cc | (ram, 0xcc3d04, 4) = copy((ram, 0xcc3d04, 4)) | (ram, 0xcc3d04, 4) | (ram, 0xcc3d04, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5f26a0\n0x5f26d4"]
    BB1["Block 1\n0x5f26d4\n0x5f26d4"]
    BB2["Block 2\n0x5f26d4\n0x5f26e0"]
    BB3["Block 3\n0x5f26e0\n0x5f26e0"]
    BB4["Block 4\n0x5f26e4\n0x5f26e8"]
    BB5["Block 5\n0x5f26e8\n0x5f26e8"]
    BB6["Block 6\n0x5f26ec\n0x5f26f0"]
    BB7["Block 7\n0x5f26f0\n0x5f26f0"]
    BB8["Block 8\n0x5f26f0\n0x5f270c"]
    BB9["Block 9\n0x5f270c\n0x5f270c"]
    BB10["Block 10\n0x5f270c\n0x5f2724"]
    BB11["Block 11\n0x5f2724\n0x5f2724"]
    BB12["Block 12\n0x5f2724\n0x5f2730"]
    BB13["Block 13\n0x5f2730\n0x5f2730"]
    BB14["Block 14\n0x5f2730\n0x5f2744"]
    BB15["Block 15\n0x5f2744\n0x5f2744"]
    BB16["Block 16\n0x5f2744\n0x5f2758"]
    BB17["Block 17\n0x5f2758\n0x5f2758"]
    BB18["Block 18\n0x5f2758\n0x5f2768"]
    BB19["Block 19\n0x5f2768\n0x5f2768"]
    BB20["Block 20\n0x5f2768\n0x5f2780"]
    BB21["Block 21\n0x5f2780\n0x5f2780"]
    BB22["Block 22\n0x5f2780\n0x5f278c"]
    BB23["Block 23\n0x5f278c\n0x5f278c"]
    BB24["Block 24\n0x5f278c\n0x5f27a8"]
    BB25["Block 25\n0x5f27a8\n0x5f27a8"]
    BB26["Block 26\n0x5f27a8\n0x5f27b8"]
    BB27["Block 27\n0x5f27b8\n0x5f27b8"]
    BB28["Block 28\n0x5f27b8\n0x5f27cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f26a0 | 0x5f26d4 | 0 | 2 |
| 1 | 0x5f26d4 | 0x5f26d4 | 1 | 1 |
| 2 | 0x5f26d4 | 0x5f26e0 | 2 | 2 |
| 3 | 0x5f26e0 | 0x5f26e0 | 1 | 1 |
| 4 | 0x5f26e4 | 0x5f26e8 | 2 | 2 |
| 5 | 0x5f26e8 | 0x5f26e8 | 1 | 1 |
| 6 | 0x5f26ec | 0x5f26f0 | 2 | 2 |
| 7 | 0x5f26f0 | 0x5f26f0 | 1 | 1 |
| 8 | 0x5f26f0 | 0x5f270c | 2 | 2 |
| 9 | 0x5f270c | 0x5f270c | 1 | 1 |
| 10 | 0x5f270c | 0x5f2724 | 2 | 2 |
| 11 | 0x5f2724 | 0x5f2724 | 1 | 1 |
| 12 | 0x5f2724 | 0x5f2730 | 2 | 2 |
| 13 | 0x5f2730 | 0x5f2730 | 1 | 1 |
| 14 | 0x5f2730 | 0x5f2744 | 2 | 2 |
| 15 | 0x5f2744 | 0x5f2744 | 1 | 1 |
| 16 | 0x5f2744 | 0x5f2758 | 2 | 2 |
| 17 | 0x5f2758 | 0x5f2758 | 1 | 1 |
| 18 | 0x5f2758 | 0x5f2768 | 2 | 2 |
| 19 | 0x5f2768 | 0x5f2768 | 1 | 1 |
| 20 | 0x5f2768 | 0x5f2780 | 2 | 2 |
| 21 | 0x5f2780 | 0x5f2780 | 1 | 1 |
| 22 | 0x5f2780 | 0x5f278c | 2 | 2 |
| 23 | 0x5f278c | 0x5f278c | 1 | 1 |
| 24 | 0x5f278c | 0x5f27a8 | 2 | 2 |
| 25 | 0x5f27a8 | 0x5f27a8 | 1 | 1 |
| 26 | 0x5f27a8 | 0x5f27b8 | 2 | 2 |
| 27 | 0x5f27b8 | 0x5f27b8 | 1 | 1 |
| 28 | 0x5f27b8 | 0x5f27cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f26a0\n0x5f27cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f26a0 | 0x5f27cf | 76 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879238` | — | — | INDIRECTION | No | Yes |
| `0x8d2bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CProfile::ShowResults | CProfile | DATA | Yes | Yes |

## Class Context: `CProfile`

```mermaid
classDiagram
    class CProfile {
        undefined ?
        Initialise()
        SuspendProfile()
        ShowResults()
    }
    note "No inheritance relations found"
```

