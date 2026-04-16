# Function: `INT123_prepare_decode_tables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db4e0` |
| **Signature** | `void INT123_prepare_decode_tables(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x3db4e0` .. `0x3db65f` |

## Function Metadata

**Comment:**

tabinit.c:76
DWARF DIE: 1f3c9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db4e0
 * Signature: void INT123_prepare_decode_tables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double * | double
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x95c100 | INT123_pnts[1] | write | type:— | doc:—
 * GLOBAL: 0x95c108 | INT123_pnts[2] | write | type:— | doc:—
 * GLOBAL: 0x95c110 | INT123_pnts[3] | write | type:— | doc:—
 * GLOBAL: 0x95c118 | INT123_pnts[4] | write | type:— | doc:—
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* tabinit.c:76
   DWARF DIE: 1f3c9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_prepare_decode_tables(void)

{
  double *pdVar1;
  
                    /* Unresolved local var: int kr@[???]
                       Unresolved local var: int divv@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: double * costab@[???]
                       Unresolved local var: int i@[???] */
  pdVar1 = INT123_pnts[0];
  INT123_pnts[0][1] = 0.5054709598975436;
  *pdVar1 = 0.5006029982351963;
  pdVar1[3] = 0.5310425910897841;
  pdVar1[2] = 0.5154473099226246;
  pdVar1[9] = 0.8393496454155268;
  pdVar1[8] = 0.7445362710022986;
  pdVar1[0xb] = 1.1694399334328847;
  pdVar1[10] = 0.9725682378619608;
  pdVar1[5] = 0.5829349682061339;
  pdVar1[4] = 0.5531038960344445;
  pdVar1[7] = 0.6748083414550057;
  pdVar1[6] = 0.6225041230356648;
  pdVar1[0xd] = 2.057781009953411;
  pdVar1[0xc] = 1.4841646163141662;
  pdVar1[0xf] = 10.190008123548033;
  pdVar1[0xe] = 3.407608418468719;
  pdVar1 = INT123_pnts[1];
  *INT123_pnts[1] = 0.5024192861881557;
  pdVar1[1] = 0.5224986149396889;
  pdVar1[2] = 0.5669440348163577;
  pdVar1[3] = 0.6468217833599901;
  pdVar1[4] = 0.7881546234512502;
  pdVar1[5] = 1.060677685990347;
  pdVar1[6] = 1.7224470982383342;
  pdVar1[7] = 5.101148618689155;
  pdVar1 = INT123_pnts[2];
  *INT123_pnts[2] = 0.5097955791041592;
  pdVar1[1] = 0.6013448869350453;
  pdVar1[2] = 0.8999762231364156;
  pdVar1[3] = 2.5629154477415055;
  pdVar1 = INT123_pnts[3];
  *INT123_pnts[3] = 0.541196100146197;
  pdVar1[1] = 1.3065629648763764;
  *INT123_pnts[4] = 0.7071067811865475;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db4e0` | **COPY** | `(unique, 0x10000150, 8)` | `(ram, 0x95c0f8, 8)` | Direct copy/assignment of a value |
| 1 | `0x3db508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x3fe02cd16f3ace4...` | Store value to memory address |
| 2 | `0x3db508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x3fe004f09436640...` | Store value to memory address |
| 3 | `0x3db508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3fe0fe4d0830706...` | Store value to memory address |
| 4 | `0x3db508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe07e8b5b5db921, 8)` | Store value to memory address |
| 5 | `0x3db508` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3db508` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3db508` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3db508` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3db508` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3db508` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3db508` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3db508` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3db508` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3db508` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3db508` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3db508` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3db508` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3db508` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3db508` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3db508` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3db508` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3db508` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3db508` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3db508` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3db508` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3db508` | **PTRADD** | `(unique, 0x10000018, 8)` | `(ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3db508` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3db52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3ff2b606a5cbb0c...` | Store value to memory address |
| 29 | `0x3db52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fef1f476cd7dae5, 8)` | Store value to memory address |
| 30 | `0x3db52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3feadbf3c99f011...` | Store value to memory address |
| 31 | `0x3db52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe7d33dbad48055, 8)` | Store value to memory address |
| 32 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3db52c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3db52c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3db52c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000150, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3db52c` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3db52c` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000150, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3db534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3fe2a7673c047c1...` | Store value to memory address |
| 57 | `0x3db534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe1b306f118428c, 8)` | Store value to memory address |
| 58 | `0x3db534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x3fe59807a9b3c08...` | Store value to memory address |
| 59 | `0x3db534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe3eb8dc44206e3, 8)` | Store value to memory address |
| 60 | `0x3db534` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3db534` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3db534` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3db534` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3db534` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3db534` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3db534` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3db534` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3db534` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3db534` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3db534` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3db534` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3db534` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3db534` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3db534` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3db534` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3db534` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3db534` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3db534` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3db534` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3db534` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3db534` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3db534` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3db534` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3db540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x40246148bea939e...` | Store value to memory address |
| 85 | `0x3db540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x400b42c833d72df0, 8)` | Store value to memory address |
| 86 | `0x3db540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x40007655e3e0a35...` | Store value to memory address |
| 87 | `0x3db540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ff7bf23658f321a, 8)` | Store value to memory address |
| 88 | `0x3db540` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3db540` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3db540` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3db540` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3db540` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3db540` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3db540` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3db540` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3db540` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3db540` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3db540` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3db540` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3db540` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3db540` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3db540` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3db540` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3db540` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3db540` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3db540` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3db540` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3db540` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000150, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3db540` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000150, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3db540` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000150, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3db540` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000150, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3db540` | **COPY** | `(unique, 0x10000158, 8)` | `(ram, 0x95c100, 8)` | Direct copy/assignment of a value |
| 113 | `0x3db570` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x95c100, 8), (const, 0x3fe013d19c61d971, 8)` | Store value to memory address |
| 114 | `0x3db570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe0b84f03ebe15e, 8)` | Store value to memory address |
| 115 | `0x3db570` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3db570` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3db570` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3db570` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3db570` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3db570` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3db570` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3db570` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3db570` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3db570` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3db570` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3db5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe22467d1065a74, 8)` | Store value to memory address |
| 127 | `0x3db5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe4b2c398bbe3c6, 8)` | Store value to memory address |
| 128 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3db5c4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3db5c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3db5c4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3db5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe938900b7d4210, 8)` | Store value to memory address |
| 141 | `0x3db5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0f8892a4eced7, 8)` | Store value to memory address |
| 142 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3db5c8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3db5c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3db5c8` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3db5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ffb8f24b0406142, 8)` | Store value to memory address |
| 155 | `0x3db5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x4014679380e538d4, 8)` | Store value to memory address |
| 156 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3db5cc` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3db5cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3db5cc` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3db5cc` | **COPY** | `(unique, 0x10000160, 8)` | `(ram, 0x95c108, 8)` | Direct copy/assignment of a value |
| 169 | `0x3db5f8` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x95c108, 8), (const, 0x3fe0503ed17cba53, 8)` | Store value to memory address |
| 170 | `0x3db5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe33e37a1e0173e, 8)` | Store value to memory address |
| 171 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3db5f8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3db5f8` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3db618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3feccc9aefb18d57, 8)` | Store value to memory address |
| 183 | `0x3db618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x400480d9d073b426, 8)` | Store value to memory address |
| 184 | `0x3db618` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3db618` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3db618` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3db618` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3db618` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3db618` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3db618` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3db618` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3db618` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3db618` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3db618` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3db618` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3db618` | **COPY** | `(unique, 0x10000168, 8)` | `(ram, 0x95c110, 8)` | Direct copy/assignment of a value |
| 197 | `0x3db640` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x95c110, 8), (const, 0x3fe1517a7bdb3895, 8)` | Store value to memory address |
| 198 | `0x3db640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff4e7ae9144f0fb, 8)` | Store value to memory address |
| 199 | `0x3db640` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3db640` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3db640` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3db640` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3db640` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3db640` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3db640` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3db640` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3db640` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3db640` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3db640` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000168, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3db658` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x95c118, 8), (const, 0x3fe6a09e667f3bcc, 8)` | Store value to memory address |
| 211 | `0x3db658` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3db658` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3db658` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3db658` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3db658` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3db65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x3db65c` | **COPY** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8)` | Direct copy/assignment of a value |
| 218 | `0x3db65c` | **COPY** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8)` | Direct copy/assignment of a value |
| 219 | `0x3db65c` | **COPY** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8)` | Direct copy/assignment of a value |
| 220 | `0x3db65c` | **COPY** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8)` | Direct copy/assignment of a value |
| 221 | `0x3db65c` | **COPY** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pdVar1 | (unique, 0x10000150, 8) | ? | — | 230 | 454 | 224 |
| pdVar1 | (unique, 0x10000158, 8) | ? | — | 443 | 455 | 12 |
| pdVar1 | (unique, 0x10000160, 8) | ? | — | 450 | 456 | 6 |
| pdVar1 | (unique, 0x10000168, 8) | ? | — | 453 | 457 | 4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 30

## Decompiler AST

Nodes: 446 | Edges: 445

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db4e0 | — |
| stmt_0 | StmtNode | assignment | 0x3db4e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000150, 8) (ram, 0x95c0f8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3db508 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x3fe02cd16f3ace41, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3db508 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x3fe004f09436640e, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3db508 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3fe0fe4d0830706d, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3db508 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe07e8b5b5db921, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3db508 | 5 |
| expr_11 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xe5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3db508 | 6 |
| expr_13 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xe6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3db508 | 7 |
| expr_15 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xf4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3db508 | 8 |
| expr_17 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xf5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3db508 | 9 |
| expr_19 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xe5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3db508 | 10 |
| expr_21 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xe6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3db508 | 11 |
| expr_23 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xf4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3db508 | 12 |
| expr_25 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xf5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3db508 | 13 |
| expr_27 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xe5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3db508 | 14 |
| expr_29 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xe6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3db508 | 15 |
| expr_31 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xf4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3db508 | 16 |
| expr_33 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xf5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3db508 | 17 |
| expr_35 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xe5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3db508 | 18 |
| expr_37 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xe6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3db508 | 19 |
| expr_39 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xf4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3db508 | 20 |
| expr_41 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xf5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3db508 | 21 |
| expr_43 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xe5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3db508 | 22 |
| expr_45 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xe6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3db508 | 23 |
| expr_47 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xf4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3db508 | 24 |
| expr_49 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xf5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3db508 | 25 |
| expr_51 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3db508 | 26 |
| expr_53 | ExprNode | (unique, 0x10000018, 8) (ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3db508 | 27 |
| expr_55 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | store | 0x3db52c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3ff2b606a5cbb0c5, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3db52c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fef1f476cd7dae5, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3db52c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3feadbf3c99f0119, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3db52c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe7d33dbad48055, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3db52c | 32 |
| expr_65 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xe8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3db52c | 33 |
| expr_67 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xe9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3db52c | 34 |
| expr_69 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x109, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3db52c | 35 |
| expr_71 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x10a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3db52c | 36 |
| expr_73 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xe8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3db52c | 37 |
| expr_75 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xe9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3db52c | 38 |
| expr_77 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x109, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3db52c | 39 |
| expr_79 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x10a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3db52c | 40 |
| expr_81 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xe8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3db52c | 41 |
| expr_83 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xe9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3db52c | 42 |
| expr_85 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x109, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3db52c | 43 |
| expr_87 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x10a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3db52c | 44 |
| expr_89 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xe8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3db52c | 45 |
| expr_91 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xe9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3db52c | 46 |
| expr_93 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x109, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3db52c | 47 |
| expr_95 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x10a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3db52c | 48 |
| expr_97 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xe8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3db52c | 49 |
| expr_99 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xe9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3db52c | 50 |
| expr_101 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x109, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3db52c | 51 |
| expr_103 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x10a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3db52c | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000150, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3db52c | 53 |
| expr_107 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000150, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3db52c | 54 |
| expr_109 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | assignment | 0x3db52c | 55 |
| expr_111 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000150, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | store | 0x3db534 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3fe2a7673c047c11, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3db534 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe1b306f118428c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3db534 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x3fe59807a9b3c084, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3db534 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe3eb8dc44206e3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3db534 | 60 |
| expr_121 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xfd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3db534 | 61 |
| expr_123 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xfe, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3db534 | 62 |
| expr_125 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x103, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3db534 | 63 |
| expr_127 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x104, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3db534 | 64 |
| expr_129 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xfd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3db534 | 65 |
| expr_131 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xfe, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3db534 | 66 |
| expr_133 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x103, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3db534 | 67 |
| expr_135 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x104, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3db534 | 68 |
| expr_137 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xfd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3db534 | 69 |
| expr_139 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xfe, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3db534 | 70 |
| expr_141 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x103, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3db534 | 71 |
| expr_143 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x104, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3db534 | 72 |
| expr_145 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xfd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3db534 | 73 |
| expr_147 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xfe, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3db534 | 74 |
| expr_149 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x103, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3db534 | 75 |
| expr_151 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x104, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3db534 | 76 |
| expr_153 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xfd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3db534 | 77 |
| expr_155 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xfe, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3db534 | 78 |
| expr_157 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x103, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3db534 | 79 |
| expr_159 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x104, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3db534 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000150, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3db534 | 81 |
| expr_163 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3db534 | 82 |
| expr_165 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_166 | StmtNode | assignment | 0x3db534 | 83 |
| expr_167 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_168 | StmtNode | store | 0x3db540 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x40246148bea939ec, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3db540 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x400b42c833d72df0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3db540 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x40007655e3e0a354, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3db540 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ff7bf23658f321a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3db540 | 88 |
| expr_177 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xeb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3db540 | 89 |
| expr_179 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3db540 | 90 |
| expr_181 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xf7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3db540 | 91 |
| expr_183 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xf8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3db540 | 92 |
| expr_185 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xeb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3db540 | 93 |
| expr_187 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3db540 | 94 |
| expr_189 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xf7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3db540 | 95 |
| expr_191 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xf8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3db540 | 96 |
| expr_193 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xeb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3db540 | 97 |
| expr_195 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3db540 | 98 |
| expr_197 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xf7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3db540 | 99 |
| expr_199 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xf8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3db540 | 100 |
| expr_201 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xeb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3db540 | 101 |
| expr_203 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3db540 | 102 |
| expr_205 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xf7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3db540 | 103 |
| expr_207 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3db540 | 104 |
| expr_209 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3db540 | 105 |
| expr_211 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3db540 | 106 |
| expr_213 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xf7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3db540 | 107 |
| expr_215 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xf8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3db540 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000150, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3db540 | 109 |
| expr_219 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000150, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3db540 | 110 |
| expr_221 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000150, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_222 | StmtNode | assignment | 0x3db540 | 111 |
| expr_223 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000150, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_224 | StmtNode | assignment | 0x3db540 | 112 |
| expr_225 | ExprNode | (unique, 0x10000158, 8) (ram, 0x95c100, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3db570 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (ram, 0x95c100, 8), (const, 0x3fe013d19c61d971, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3db570 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe0b84f03ebe15e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3db570 | 115 |
| expr_231 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x54, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3db570 | 116 |
| expr_233 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x56, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3db570 | 117 |
| expr_235 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3db570 | 118 |
| expr_237 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x56, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3db570 | 119 |
| expr_239 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x54, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3db570 | 120 |
| expr_241 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x56, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3db570 | 121 |
| expr_243 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x54, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3db570 | 122 |
| expr_245 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x56, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3db570 | 123 |
| expr_247 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x54, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3db570 | 124 |
| expr_249 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x56, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3db570 | 125 |
| expr_251 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3db5c4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe22467d1065a74, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3db5c4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe4b2c398bbe3c6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3db5c4 | 128 |
| expr_257 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3db5c4 | 129 |
| expr_259 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x82, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3db5c4 | 130 |
| expr_261 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3db5c4 | 131 |
| expr_263 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x82, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3db5c4 | 132 |
| expr_265 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x80, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3db5c4 | 133 |
| expr_267 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x82, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3db5c4 | 134 |
| expr_269 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x80, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3db5c4 | 135 |
| expr_271 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x82, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3db5c4 | 136 |
| expr_273 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x80, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3db5c4 | 137 |
| expr_275 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x82, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3db5c4 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3db5c4 | 139 |
| expr_279 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3db5c8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe938900b7d4210, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3db5c8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0f8892a4eced7, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3db5c8 | 142 |
| expr_285 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x86, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3db5c8 | 143 |
| expr_287 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x88, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3db5c8 | 144 |
| expr_289 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x86, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3db5c8 | 145 |
| expr_291 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x88, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3db5c8 | 146 |
| expr_293 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x86, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3db5c8 | 147 |
| expr_295 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x88, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3db5c8 | 148 |
| expr_297 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x86, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3db5c8 | 149 |
| expr_299 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x88, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3db5c8 | 150 |
| expr_301 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x86, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3db5c8 | 151 |
| expr_303 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x88, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3db5c8 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3db5c8 | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3db5cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ffb8f24b0406142, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3db5cc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x4014679380e538d4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3db5cc | 156 |
| expr_313 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3db5cc | 157 |
| expr_315 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0x8e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3db5cc | 158 |
| expr_317 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x8c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3db5cc | 159 |
| expr_319 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0x8e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3db5cc | 160 |
| expr_321 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x8c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3db5cc | 161 |
| expr_323 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0x8e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3db5cc | 162 |
| expr_325 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x8c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3db5cc | 163 |
| expr_327 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3db5cc | 164 |
| expr_329 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x8c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3db5cc | 165 |
| expr_331 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0x8e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3db5cc | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3db5cc | 167 |
| expr_335 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3db5cc | 168 |
| expr_337 | ExprNode | (unique, 0x10000160, 8) (ram, 0x95c108, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3db5f8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (ram, 0x95c108, 8), (const, 0x3fe0503ed17cba53, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3db5f8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe33e37a1e0173e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3db5f8 | 171 |
| expr_343 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xa3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3db5f8 | 172 |
| expr_345 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xa5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3db5f8 | 173 |
| expr_347 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xa3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3db5f8 | 174 |
| expr_349 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xa5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3db5f8 | 175 |
| expr_351 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xa3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3db5f8 | 176 |
| expr_353 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xa5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3db5f8 | 177 |
| expr_355 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xa3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3db5f8 | 178 |
| expr_357 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xa5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3db5f8 | 179 |
| expr_359 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xa3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3db5f8 | 180 |
| expr_361 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xa5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3db5f8 | 181 |
| expr_363 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3db618 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3feccc9aefb18d57, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3db618 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x400480d9d073b426, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3db618 | 184 |
| expr_369 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xb6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3db618 | 185 |
| expr_371 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xb8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3db618 | 186 |
| expr_373 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xb6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3db618 | 187 |
| expr_375 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xb8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3db618 | 188 |
| expr_377 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xb6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3db618 | 189 |
| expr_379 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xb8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3db618 | 190 |
| expr_381 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xb6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3db618 | 191 |
| expr_383 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xb8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3db618 | 192 |
| expr_385 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xb6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3db618 | 193 |
| expr_387 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xb8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3db618 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3db618 | 195 |
| expr_391 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3db618 | 196 |
| expr_393 | ExprNode | (unique, 0x10000168, 8) (ram, 0x95c110, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3db640 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (ram, 0x95c110, 8), (const, 0x3fe1517a7bdb3895, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3db640 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff4e7ae9144f0fb, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3db640 | 199 |
| expr_399 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xcc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3db640 | 200 |
| expr_401 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xce, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3db640 | 201 |
| expr_403 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xcc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3db640 | 202 |
| expr_405 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xce, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3db640 | 203 |
| expr_407 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xcc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3db640 | 204 |
| expr_409 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xce, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3db640 | 205 |
| expr_411 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xcc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3db640 | 206 |
| expr_413 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xce, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3db640 | 207 |
| expr_415 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xcc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3db640 | 208 |
| expr_417 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xce, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3db640 | 209 |
| expr_419 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000168, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3db658 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (ram, 0x95c118, 8), (const, 0x3fe6a09e667f3bcc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3db658 | 211 |
| expr_423 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8), (const, 0xd9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3db658 | 212 |
| expr_425 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8), (const, 0xd9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3db658 | 213 |
| expr_427 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8), (const, 0xd9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3db658 | 214 |
| expr_429 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8), (const, 0xd9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3db658 | 215 |
| expr_431 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8), (const, 0xd9, 4) | — | — |
| stmt_432 | StmtNode | return | 0x3db65c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3db65c | 217 |
| expr_435 | ExprNode | (ram, 0x95c0f8, 8) (ram, 0x95c0f8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3db65c | 218 |
| expr_437 | ExprNode | (ram, 0x95c100, 8) (ram, 0x95c100, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3db65c | 219 |
| expr_439 | ExprNode | (ram, 0x95c108, 8) (ram, 0x95c108, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3db65c | 220 |
| expr_441 | ExprNode | (ram, 0x95c110, 8) (ram, 0x95c110, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3db65c | 221 |
| expr_443 | ExprNode | (ram, 0x95c118, 8) (ram, 0x95c118, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db4e0 | (unique, 0x10000150, 8) = copy((ram, 0x95c0f8, 8)) | (unique, 0x10000150, 8) | (ram, 0x95c0f8, 8) | inferred |
| 1 | 0x3db508 | *((unique, 0x10000018, 8)) = (const, 0x3fe02cd16f3ace41, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x3fe02cd16f3ac... | exact |
| 2 | 0x3db508 | *((unique, 0x10000150, 8)) = (const, 0x3fe004f09436640e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x3fe004f094366... | exact |
| 3 | 0x3db508 | *((unique, 0x10000040, 8)) = (const, 0x3fe0fe4d0830706d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3fe0fe4d08307... | exact |
| 4 | 0x3db508 | *((unique, 0x282300, 8)) = (const, 0x3fe07e8b5b5db921, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe07e8b5b5db92... | exact |
| 5 | 0x3db508 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xe5, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xe5, 4) | inferred |
| 6 | 0x3db508 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xe6, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xe6, 4) | inferred |
| 7 | 0x3db508 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xf4, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xf4, 4) | inferred |
| 8 | 0x3db508 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xf5, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xf5, 4) | inferred |
| 9 | 0x3db508 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xe5, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xe5, 4) | inferred |
| 10 | 0x3db508 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xe6, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xe6, 4) | inferred |
| 11 | 0x3db508 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xf4, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xf4, 4) | inferred |
| 12 | 0x3db508 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xf5, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xf5, 4) | inferred |
| 13 | 0x3db508 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xe5, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xe5, 4) | inferred |
| 14 | 0x3db508 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xe6, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xe6, 4) | inferred |
| 15 | 0x3db508 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xf4, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xf4, 4) | inferred |
| 16 | 0x3db508 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xf5, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xf5, 4) | inferred |
| 17 | 0x3db508 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xe5, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xe5, 4) | inferred |
| 18 | 0x3db508 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xe6, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xe6, 4) | inferred |
| 19 | 0x3db508 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xf4, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xf4, 4) | inferred |
| 20 | 0x3db508 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xf5, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xf5, 4) | inferred |
| 21 | 0x3db508 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xe5, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xe5, 4) | inferred |
| 22 | 0x3db508 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xe6, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xe6, 4) | inferred |
| 23 | 0x3db508 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xf4, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xf4, 4) | inferred |
| 24 | 0x3db508 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xf5, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xf5, 4) | inferred |
| 25 | 0x3db508 | (unique, 0x282300, 8) = ptradd((unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3db508 | (unique, 0x10000018, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3db508 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3db52c | *((unique, 0x10000020, 8)) = (const, 0x3ff2b606a5cbb0c5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3ff2b606a5cbb... | exact |
| 29 | 0x3db52c | *((unique, 0x282300, 8)) = (const, 0x3fef1f476cd7dae5, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fef1f476cd7dae... | exact |
| 30 | 0x3db52c | *((unique, 0x10000078, 8)) = (const, 0x3feadbf3c99f0119, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3feadbf3c99f0... | exact |
| 31 | 0x3db52c | *((unique, 0xef00, 8)) = (const, 0x3fe7d33dbad48055, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe7d33dbad48055, 8) | exact |
| 32 | 0x3db52c | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xe8, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xe8, 4) | inferred |
| 33 | 0x3db52c | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xe9, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xe9, 4) | inferred |
| 34 | 0x3db52c | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x109, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x109, 4) | inferred |
| 35 | 0x3db52c | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x10a, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x10a, 4) | inferred |
| 36 | 0x3db52c | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xe8, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xe8, 4) | inferred |
| 37 | 0x3db52c | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xe9, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xe9, 4) | inferred |
| 38 | 0x3db52c | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x109, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x109, 4) | inferred |
| 39 | 0x3db52c | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x10a, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x10a, 4) | inferred |
| 40 | 0x3db52c | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xe8, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xe8, 4) | inferred |
| 41 | 0x3db52c | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xe9, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xe9, 4) | inferred |
| 42 | 0x3db52c | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x109, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x109, 4) | inferred |
| 43 | 0x3db52c | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x10a, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x10a, 4) | inferred |
| 44 | 0x3db52c | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xe8, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xe8, 4) | inferred |
| 45 | 0x3db52c | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xe9, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xe9, 4) | inferred |
| 46 | 0x3db52c | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x109, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x109, 4) | inferred |
| 47 | 0x3db52c | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x10a, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x10a, 4) | inferred |
| 48 | 0x3db52c | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xe8, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xe8, 4) | inferred |
| 49 | 0x3db52c | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xe9, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xe9, 4) | inferred |
| 50 | 0x3db52c | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x109, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x109, 4) | inferred |
| 51 | 0x3db52c | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x10a, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x10a, 4) | inferred |
| 52 | 0x3db52c | (unique, 0xef00, 8) = ptradd((unique, 0x10000150, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000150, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3db52c | (unique, 0x282300, 8) = ptradd((unique, 0x10000150, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000150, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3db52c | (unique, 0x10000020, 8) = ptradd((unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3db52c | (unique, 0x10000078, 8) = ptradd((unique, 0x10000150, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000150, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3db534 | *((unique, 0x10000058, 8)) = (const, 0x3fe2a7673c047c11, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3fe2a7673c047... | exact |
| 57 | 0x3db534 | *((unique, 0xef00, 8)) = (const, 0x3fe1b306f118428c, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe1b306f118428c, 8) | exact |
| 58 | 0x3db534 | *((unique, 0x10000068, 8)) = (const, 0x3fe59807a9b3c084, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x3fe59807a9b3c... | exact |
| 59 | 0x3db534 | *((unique, 0x282300, 8)) = (const, 0x3fe3eb8dc44206e3, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x3fe3eb8dc44206e... | exact |
| 60 | 0x3db534 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xfd, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xfd, 4) | inferred |
| 61 | 0x3db534 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xfe, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xfe, 4) | inferred |
| 62 | 0x3db534 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x103, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x103, 4) | inferred |
| 63 | 0x3db534 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x104, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x104, 4) | inferred |
| 64 | 0x3db534 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xfd, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xfd, 4) | inferred |
| 65 | 0x3db534 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xfe, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xfe, 4) | inferred |
| 66 | 0x3db534 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x103, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x103, 4) | inferred |
| 67 | 0x3db534 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x104, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x104, 4) | inferred |
| 68 | 0x3db534 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xfd, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xfd, 4) | inferred |
| 69 | 0x3db534 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xfe, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xfe, 4) | inferred |
| 70 | 0x3db534 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x103, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x103, 4) | inferred |
| 71 | 0x3db534 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x104, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x104, 4) | inferred |
| 72 | 0x3db534 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xfd, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xfd, 4) | inferred |
| 73 | 0x3db534 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xfe, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xfe, 4) | inferred |
| 74 | 0x3db534 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x103, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x103, 4) | inferred |
| 75 | 0x3db534 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x104, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x104, 4) | inferred |
| 76 | 0x3db534 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xfd, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xfd, 4) | inferred |
| 77 | 0x3db534 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xfe, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xfe, 4) | inferred |
| 78 | 0x3db534 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x103, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x103, 4) | inferred |
| 79 | 0x3db534 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x104, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x104, 4) | inferred |
| 80 | 0x3db534 | (unique, 0xef00, 8) = ptradd((unique, 0x10000150, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000150, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3db534 | (unique, 0x282300, 8) = ptradd((unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3db534 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3db534 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000150, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3db540 | *((unique, 0x10000028, 8)) = (const, 0x40246148bea939ec, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x40246148bea93... | exact |
| 85 | 0x3db540 | *((unique, 0x282300, 8)) = (const, 0x400b42c833d72df0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x400b42c833d72df... | exact |
| 86 | 0x3db540 | *((unique, 0x10000048, 8)) = (const, 0x40007655e3e0a354, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x40007655e3e0a... | exact |
| 87 | 0x3db540 | *((unique, 0xef00, 8)) = (const, 0x3ff7bf23658f321a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ff7bf23658f321a, 8) | exact |
| 88 | 0x3db540 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xeb, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xeb, 4) | inferred |
| 89 | 0x3db540 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xec, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xec, 4) | inferred |
| 90 | 0x3db540 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xf7, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xf7, 4) | inferred |
| 91 | 0x3db540 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xf8, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xf8, 4) | inferred |
| 92 | 0x3db540 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xeb, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xeb, 4) | inferred |
| 93 | 0x3db540 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xec, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xec, 4) | inferred |
| 94 | 0x3db540 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xf7, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xf7, 4) | inferred |
| 95 | 0x3db540 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xf8, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xf8, 4) | inferred |
| 96 | 0x3db540 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xeb, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xeb, 4) | inferred |
| 97 | 0x3db540 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xec, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xec, 4) | inferred |
| 98 | 0x3db540 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xf7, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xf7, 4) | inferred |
| 99 | 0x3db540 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xf8, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xf8, 4) | inferred |
| 100 | 0x3db540 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xeb, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xeb, 4) | inferred |
| 101 | 0x3db540 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xec, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xec, 4) | inferred |
| 102 | 0x3db540 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xf7, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xf7, 4) | inferred |
| 103 | 0x3db540 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xf8, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xf8, 4) | inferred |
| 104 | 0x3db540 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xeb, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xeb, 4) | inferred |
| 105 | 0x3db540 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xec, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xec, 4) | inferred |
| 106 | 0x3db540 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xf7, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xf7, 4) | inferred |
| 107 | 0x3db540 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xf8, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xf8, 4) | inferred |
| 108 | 0x3db540 | (unique, 0xef00, 8) = ptradd((unique, 0x10000150, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000150, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3db540 | (unique, 0x282300, 8) = ptradd((unique, 0x10000150, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000150, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3db540 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000150, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000150, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3db540 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000150, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000150, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3db540 | (unique, 0x10000158, 8) = copy((ram, 0x95c100, 8)) | (unique, 0x10000158, 8) | (ram, 0x95c100, 8) | inferred |
| 113 | 0x3db570 | *((ram, 0x95c100, 8)) = (const, 0x3fe013d19c61d971, 8) |  | (const, 0x1b1, 4), (ram, 0x95c100, 8), (const, 0x3fe013d19c61d971, 8) | exact |
| 114 | 0x3db570 | *((unique, 0x74100, 8)) = (const, 0x3fe0b84f03ebe15e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe0b84f03ebe15e... | exact |
| 115 | 0x3db570 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x54, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x54, 4) | inferred |
| 116 | 0x3db570 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x56, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x56, 4) | inferred |
| 117 | 0x3db570 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x54, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x54, 4) | inferred |
| 118 | 0x3db570 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x56, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x56, 4) | inferred |
| 119 | 0x3db570 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x54, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x54, 4) | inferred |
| 120 | 0x3db570 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x56, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x56, 4) | inferred |
| 121 | 0x3db570 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x54, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x54, 4) | inferred |
| 122 | 0x3db570 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x56, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x56, 4) | inferred |
| 123 | 0x3db570 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x54, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x54, 4) | inferred |
| 124 | 0x3db570 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x56, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x56, 4) | inferred |
| 125 | 0x3db570 | (unique, 0x74100, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3db5c4 | *((unique, 0xef00, 8)) = (const, 0x3fe22467d1065a74, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe22467d1065a74, 8) | exact |
| 127 | 0x3db5c4 | *((unique, 0x74100, 8)) = (const, 0x3fe4b2c398bbe3c6, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe4b2c398bbe3c6... | exact |
| 128 | 0x3db5c4 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x80, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x80, 4) | inferred |
| 129 | 0x3db5c4 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x82, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x82, 4) | inferred |
| 130 | 0x3db5c4 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x80, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x80, 4) | inferred |
| 131 | 0x3db5c4 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x82, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x82, 4) | inferred |
| 132 | 0x3db5c4 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x80, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x80, 4) | inferred |
| 133 | 0x3db5c4 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x82, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x82, 4) | inferred |
| 134 | 0x3db5c4 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x80, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x80, 4) | inferred |
| 135 | 0x3db5c4 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x82, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x82, 4) | inferred |
| 136 | 0x3db5c4 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x80, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x80, 4) | inferred |
| 137 | 0x3db5c4 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x82, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x82, 4) | inferred |
| 138 | 0x3db5c4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3db5c4 | (unique, 0x74100, 8) = ptradd((unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3db5c8 | *((unique, 0xef00, 8)) = (const, 0x3fe938900b7d4210, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fe938900b7d4210, 8) | exact |
| 141 | 0x3db5c8 | *((unique, 0x74100, 8)) = (const, 0x3ff0f8892a4eced7, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0f8892a4eced7... | exact |
| 142 | 0x3db5c8 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x86, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x86, 4) | inferred |
| 143 | 0x3db5c8 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x88, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x88, 4) | inferred |
| 144 | 0x3db5c8 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x86, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x86, 4) | inferred |
| 145 | 0x3db5c8 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x88, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x88, 4) | inferred |
| 146 | 0x3db5c8 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x86, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x86, 4) | inferred |
| 147 | 0x3db5c8 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x88, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x88, 4) | inferred |
| 148 | 0x3db5c8 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x86, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x86, 4) | inferred |
| 149 | 0x3db5c8 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x88, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x88, 4) | inferred |
| 150 | 0x3db5c8 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x86, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x86, 4) | inferred |
| 151 | 0x3db5c8 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x88, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x88, 4) | inferred |
| 152 | 0x3db5c8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3db5c8 | (unique, 0x74100, 8) = ptradd((unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3db5cc | *((unique, 0xef00, 8)) = (const, 0x3ffb8f24b0406142, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3ffb8f24b0406142, 8) | exact |
| 155 | 0x3db5cc | *((unique, 0x74100, 8)) = (const, 0x4014679380e538d4, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x4014679380e538d4... | exact |
| 156 | 0x3db5cc | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x8c, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x8c, 4) | inferred |
| 157 | 0x3db5cc | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0x8e, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0x8e, 4) | inferred |
| 158 | 0x3db5cc | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x8c, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x8c, 4) | inferred |
| 159 | 0x3db5cc | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0x8e, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0x8e, 4) | inferred |
| 160 | 0x3db5cc | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x8c, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x8c, 4) | inferred |
| 161 | 0x3db5cc | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0x8e, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0x8e, 4) | inferred |
| 162 | 0x3db5cc | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x8c, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x8c, 4) | inferred |
| 163 | 0x3db5cc | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0x8e, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0x8e, 4) | inferred |
| 164 | 0x3db5cc | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x8c, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x8c, 4) | inferred |
| 165 | 0x3db5cc | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0x8e, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0x8e, 4) | inferred |
| 166 | 0x3db5cc | (unique, 0xef00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 167 | 0x3db5cc | (unique, 0x74100, 8) = ptradd((unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3db5cc | (unique, 0x10000160, 8) = copy((ram, 0x95c108, 8)) | (unique, 0x10000160, 8) | (ram, 0x95c108, 8) | inferred |
| 169 | 0x3db5f8 | *((ram, 0x95c108, 8)) = (const, 0x3fe0503ed17cba53, 8) |  | (const, 0x1b1, 4), (ram, 0x95c108, 8), (const, 0x3fe0503ed17cba53, 8) | exact |
| 170 | 0x3db5f8 | *((unique, 0x74100, 8)) = (const, 0x3fe33e37a1e0173e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3fe33e37a1e0173e... | exact |
| 171 | 0x3db5f8 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xa3, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xa3, 4) | inferred |
| 172 | 0x3db5f8 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xa5, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xa5, 4) | inferred |
| 173 | 0x3db5f8 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xa3, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xa3, 4) | inferred |
| 174 | 0x3db5f8 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xa5, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xa5, 4) | inferred |
| 175 | 0x3db5f8 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xa3, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xa3, 4) | inferred |
| 176 | 0x3db5f8 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xa5, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xa5, 4) | inferred |
| 177 | 0x3db5f8 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xa3, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xa3, 4) | inferred |
| 178 | 0x3db5f8 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xa5, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xa5, 4) | inferred |
| 179 | 0x3db5f8 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xa3, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xa3, 4) | inferred |
| 180 | 0x3db5f8 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xa5, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xa5, 4) | inferred |
| 181 | 0x3db5f8 | (unique, 0x74100, 8) = ptradd((unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3db618 | *((unique, 0xef00, 8)) = (const, 0x3feccc9aefb18d57, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3feccc9aefb18d57, 8) | exact |
| 183 | 0x3db618 | *((unique, 0x74100, 8)) = (const, 0x400480d9d073b426, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x400480d9d073b426... | exact |
| 184 | 0x3db618 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xb6, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xb6, 4) | inferred |
| 185 | 0x3db618 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xb8, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xb8, 4) | inferred |
| 186 | 0x3db618 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xb6, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xb6, 4) | inferred |
| 187 | 0x3db618 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xb8, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xb8, 4) | inferred |
| 188 | 0x3db618 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xb6, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xb6, 4) | inferred |
| 189 | 0x3db618 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xb8, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xb8, 4) | inferred |
| 190 | 0x3db618 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xb6, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xb6, 4) | inferred |
| 191 | 0x3db618 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xb8, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xb8, 4) | inferred |
| 192 | 0x3db618 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xb6, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xb6, 4) | inferred |
| 193 | 0x3db618 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xb8, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xb8, 4) | inferred |
| 194 | 0x3db618 | (unique, 0xef00, 8) = ptradd((unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000160, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 195 | 0x3db618 | (unique, 0x74100, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3db618 | (unique, 0x10000168, 8) = copy((ram, 0x95c110, 8)) | (unique, 0x10000168, 8) | (ram, 0x95c110, 8) | inferred |
| 197 | 0x3db640 | *((ram, 0x95c110, 8)) = (const, 0x3fe1517a7bdb3895, 8) |  | (const, 0x1b1, 4), (ram, 0x95c110, 8), (const, 0x3fe1517a7bdb3895, 8) | exact |
| 198 | 0x3db640 | *((unique, 0x74100, 8)) = (const, 0x3ff4e7ae9144f0fb, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff4e7ae9144f0fb... | exact |
| 199 | 0x3db640 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xcc, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xcc, 4) | inferred |
| 200 | 0x3db640 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xce, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xce, 4) | inferred |
| 201 | 0x3db640 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xcc, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xcc, 4) | inferred |
| 202 | 0x3db640 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xce, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xce, 4) | inferred |
| 203 | 0x3db640 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xcc, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xcc, 4) | inferred |
| 204 | 0x3db640 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xce, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xce, 4) | inferred |
| 205 | 0x3db640 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xcc, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xcc, 4) | inferred |
| 206 | 0x3db640 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xce, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xce, 4) | inferred |
| 207 | 0x3db640 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xcc, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xcc, 4) | inferred |
| 208 | 0x3db640 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xce, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xce, 4) | inferred |
| 209 | 0x3db640 | (unique, 0x74100, 8) = ptradd((unique, 0x10000168, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000168, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3db658 | *((ram, 0x95c118, 8)) = (const, 0x3fe6a09e667f3bcc, 8) |  | (const, 0x1b1, 4), (ram, 0x95c118, 8), (const, 0x3fe6a09e667f3bcc, 8) | exact |
| 211 | 0x3db658 | (ram, 0x95c0f8, 8) = indirect((ram, 0x95c0f8, 8), (const, 0xd9, 4)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8), (const, 0xd9, 4) | inferred |
| 212 | 0x3db658 | (ram, 0x95c100, 8) = indirect((ram, 0x95c100, 8), (const, 0xd9, 4)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8), (const, 0xd9, 4) | inferred |
| 213 | 0x3db658 | (ram, 0x95c108, 8) = indirect((ram, 0x95c108, 8), (const, 0xd9, 4)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8), (const, 0xd9, 4) | inferred |
| 214 | 0x3db658 | (ram, 0x95c110, 8) = indirect((ram, 0x95c110, 8), (const, 0xd9, 4)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8), (const, 0xd9, 4) | inferred |
| 215 | 0x3db658 | (ram, 0x95c118, 8) = indirect((ram, 0x95c118, 8), (const, 0xd9, 4)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8), (const, 0xd9, 4) | inferred |
| 216 | 0x3db65c | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x3db65c | (ram, 0x95c0f8, 8) = copy((ram, 0x95c0f8, 8)) | (ram, 0x95c0f8, 8) | (ram, 0x95c0f8, 8) | inferred |
| 218 | 0x3db65c | (ram, 0x95c100, 8) = copy((ram, 0x95c100, 8)) | (ram, 0x95c100, 8) | (ram, 0x95c100, 8) | inferred |
| 219 | 0x3db65c | (ram, 0x95c108, 8) = copy((ram, 0x95c108, 8)) | (ram, 0x95c108, 8) | (ram, 0x95c108, 8) | inferred |
| 220 | 0x3db65c | (ram, 0x95c110, 8) = copy((ram, 0x95c110, 8)) | (ram, 0x95c110, 8) | (ram, 0x95c110, 8) | inferred |
| 221 | 0x3db65c | (ram, 0x95c118, 8) = copy((ram, 0x95c118, 8)) | (ram, 0x95c118, 8) | (ram, 0x95c118, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3db4e0\n0x3db65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db4e0 | 0x3db65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3db4e0\n0x3db65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db4e0 | 0x3db65f | 96 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (ram, 0x95c100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (ram, 0x95c108, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (ram, 0x95c110, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_prepare_decode_tables["INT123_prepare_decode_tables"]
    mpg123_init_caller["mpg123_init"]
    mpg123_init_caller --> INT123_prepare_decode_tables
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_init` | `—` | `0x3db4a4` |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `INT123_pnts[3]` | `0x95c110` | .data | 197 |
| `INT123_pnts[1]` | `0x95c100` | .data | 113 |
| `INT123_pnts[4]` | `0x95c118` | .data | 210 |
| `INT123_pnts[2]` | `0x95c108` | .data | 169 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb50` | — | — | INDIRECTION | No | Yes |
| `0x89b750` | — | — | DATA | No | Yes |
| `0x3db4c4` | mpg123_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | INT123_prepare_decode_tables | — | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 4 |
