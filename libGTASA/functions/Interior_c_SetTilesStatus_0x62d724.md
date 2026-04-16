# Function: `SetTilesStatus`

> **Qualified Name:** `Interior_c::SetTilesStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62d724` |
| **Signature** | `void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32 d, int32 status, bool8 force)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x62d724` .. `0x62d80f` |

## Function Metadata

**Comment:**

Interior.cpp:1567
DWARF DIE: b38903
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32 d, int32 status, bool8 force)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62d724
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32 d, int32 status, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1567
   DWARF DIE: b38903
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32
   d, int32 status, bool8 force) */

void __thiscall
Interior_c::SetTilesStatus
          (Interior_c *this,int32 x,int32 y,int32 w,int32 d,int32 status,bool8 force)

{
  long lVar1;
  uint8 *puVar2;
  long lVar3;
  uint uVar4;
  
  if ((((-1 < (y | x)) && (w + x <= (int)(uint)this->m_box->m_width)) &&
      (d + y <= (int)(uint)this->m_box->m_depth)) && (0 < w)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    lVar1 = 0;
    puVar2 = this->m_tiles[x] + y;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
      if (0 < d) {
        lVar3 = 0;
        do {
          uVar4 = (uint)puVar2[lVar3];
          if ((status == 5) && (uVar4 == 9)) {
            puVar2[lVar3] = '\n';
          }
          else if (force == '\0') {
            if (uVar4 == 0) goto LAB_0062d7ec;
            if (uVar4 == 3) {
              if (status == 4) goto LAB_0062d7ec;
              if (status == 3) {
                return;
              }
            }
          }
          else if ((8 < uVar4) || ((1 << (ulong)(uVar4 & 0x1f) & 0x1a0U) == 0)) {
LAB_0062d7ec:
            puVar2[lVar3] = (uint8)status;
          }
          lVar3 = lVar3 + 1;
        } while (lVar3 < d);
      }
      lVar1 = lVar1 + 1;
      puVar2 = puVar2 + 0x1e;
    } while (lVar1 < w);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62d724` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 1 | `0x62d728` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 2 | `0x62d728` | **CBRANCH** | `` | `(ram, 0x62d80c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62d72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x62d72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62d730` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4008, 4)` | Integer addition |
| 6 | `0x62d734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x62d734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62d738` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x62d73c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000009a, 4)` | Signed integer less-than-or-equal (<=) |
| 10 | `0x62d73c` | **CBRANCH** | `` | `(ram, 0x62d80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62d73c` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 12 | `0x62d740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x62d740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62d744` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4010, 4)` | Integer addition |
| 15 | `0x62d748` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x62d74c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000009e, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x62d74c` | **CBRANCH** | `` | `(ram, 0x62d80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62d74c` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 19 | `0x62d754` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 20 | `0x62d754` | **CBRANCH** | `` | `(ram, 0x62d80c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x62d758` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x62d760` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x62d768` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x62d76c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x62d770` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x62d780` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62d780` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000006e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x62d780` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62d780` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x62d788` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x62d788` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x62d78c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 33 | `0x62d78c` | **CBRANCH** | `` | `(ram, 0x62d7fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x62d790` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x62d794` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x62d794` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x62d794` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x62d798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 39 | `0x62d79c` | **CBRANCH** | `` | `(ram, 0x62d7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x62d79c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x62d7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 42 | `0x62d7a4` | **CBRANCH** | `` | `(ram, 0x62d7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x62d7a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x62d7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1)` | Store value to memory address |
| 45 | `0x62d7ac` | **BRANCH** | `` | `(ram, 0x62d7f0, 1)` | Unconditional jump to target address |
| 46 | `0x62d7b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x62d7b0` | **CBRANCH** | `` | `(ram, 0x62d7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x62d7b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 49 | `0x62d7b8` | **CBRANCH** | `` | `(ram, 0x62d7ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x62d7bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4088, 4), (const, 0x1f, 4)` | Bitwise AND |
| 51 | `0x62d7bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x62d7bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 53 | `0x62d7c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 54 | `0x62d7c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x62d7c4` | **CBRANCH** | `` | `(ram, 0x62d7f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x62d7cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x62d7cc` | **CBRANCH** | `` | `(ram, 0x62d7ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x62d7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 59 | `0x62d7d4` | **CBRANCH** | `` | `(ram, 0x62d7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x62d7d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 61 | `0x62d7dc` | **CBRANCH** | `` | `(ram, 0x62d7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x62d7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 63 | `0x62d7e4` | **CBRANCH** | `` | `(ram, 0x62d7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x62d7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x62d7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 66 | `0x62d7ec` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x62d7f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x62d7f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 69 | `0x62d7f8` | **CBRANCH** | `` | `(ram, 0x62d794, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x62d7fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x62d804` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x62d808` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 73 | `0x62d808` | **CBRANCH** | `` | `(ram, 0x62d788, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x62d80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x62d80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| force | (register, 0x4030, 1) | ? | — | 192 | 192 | 0 |
| status | (register, 0x4028, 4) | ? | — | 121 | 388 | 267 |
| uVar4 | (register, 0x4088, 4) | ? | — | 133 | 553 | 420 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 168 | 492 | 324 |
| lVar1 | (register, 0x4040, 8) | ? | — | 168 | 492 | 324 |
| lVar1 | (register, 0x4040, 8) | ? | — | 82 | 492 | 410 |
| this | (register, 0x4000, 8) | ? | — | 577 | 582 | 5 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 150 | 516 | 366 |
| lVar3 | (register, 0x4080, 8) | ? | — | 113 | 516 | 403 |
| lVar3 | (register, 0x4080, 8) | ? | — | 109 | 516 | 407 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 511 | 590 | 79 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 184 | 511 | 327 |
| puVar2 | (register, 0x4070, 8) | ? | — | 113 | 511 | 398 |
| y | (register, 0x4010, 4) | ? | — | 0 | 67 | 67 |
| x | (register, 0x4008, 4) | ? | — | 0 | 71 | 71 |
| d | (register, 0x4020, 4) | ? | — | 38 | 107 | 69 |
| w | (register, 0x4018, 4) | ? | — | 12 | 84 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| force | typedef bool8 uchar | 1 |
| status | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| d | typedef int32 sdword | 1 |
| w | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x62d788 | INT_ADD@0x62d7fc |
| lVar3 | (register, 0x4080, 8) | 0x62d794 | PTRADD@0x62d794, PTRADD@0x62d7ec, PTRADD@0x62d7a8, INT_ADD@0x62d7f0 |
| puVar2 | (register, 0x4070, 8) | 0x62d788 | PTRADD@0x62d794, PTRADD@0x62d7ec, PTRADD@0x62d7a8, PTRADD@0x62d804 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 51

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62d724 | — |
| block_1 | BlockNode | B1 | 0x62d72c | — |
| block_2 | BlockNode | B2 | 0x62d740 | — |
| block_3 | BlockNode | B3 | 0x62d750 | — |
| block_4 | BlockNode | B4 | 0x62d758 | — |
| block_5 | BlockNode | B5 | 0x62d788 | — |
| block_6 | BlockNode | B6 | 0x62d790 | — |
| block_7 | BlockNode | B7 | 0x62d794 | — |
| block_8 | BlockNode | B8 | 0x62d7a0 | — |
| block_9 | BlockNode | B9 | 0x62d7b0 | — |
| block_10 | BlockNode | B10 | 0x62d7cc | — |
| block_11 | BlockNode | B11 | 0x62d7d0 | — |
| block_12 | BlockNode | B12 | 0x62d7d8 | — |
| block_13 | BlockNode | B13 | 0x62d7e0 | — |
| block_14 | BlockNode | B14 | 0x62d80c | — |
| block_15 | BlockNode | B15 | 0x62d7b4 | — |
| block_16 | BlockNode | B16 | 0x62d7bc | — |
| block_17 | BlockNode | B17 | 0x62d7ec | — |
| block_18 | BlockNode | B18 | 0x62d7a8 | — |
| block_19 | BlockNode | B19 | 0x62d7f0 | — |
| block_20 | BlockNode | B20 | 0x62d7fc | — |
| block_21 | BlockNode | B21 | 0x62d80c | — |
| stmt_0 | StmtNode | assignment | 0x62d724 | 0 |
| expr_1 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62d728 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x62d728 | 2 |
| expr_5 | ExprNode | None (ram, 0x62d80c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x62d72c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62d72c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62d730 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x62d734 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62d734 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62d738 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62d73c | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (unique, 0x23d00, 4), (unique, 0x1000009a, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62d73c | 10 |
| expr_21 | ExprNode | None (ram, 0x62d80c, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62d73c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | load | 0x62d740 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62d740 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62d744 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62d748 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62d74c | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x23d00, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x62d74c | 17 |
| expr_35 | ExprNode | None (ram, 0x62d80c, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x62d74c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62d754 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x62d754 | 20 |
| expr_41 | ExprNode | None (ram, 0x62d80c, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62d758 | 21 |
| expr_43 | ExprNode | (register, 0x4070, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62d760 | 22 |
| expr_45 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62d768 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62d76c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62d770 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62d780 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62d780 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000006e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_56 | StmtNode | assignment | 0x62d780 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62d780 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x62d788 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62d788 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62d78c | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x62d78c | 33 |
| expr_67 | ExprNode | None (ram, 0x62d7fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x62d790 | 34 |
| expr_69 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62d794 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | load | 0x62d794 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62d794 | 37 |
| expr_75 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62d798 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x62d79c | 39 |
| expr_79 | ExprNode | None (ram, 0x62d7b0, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x62d79c | 40 |
| expr_81 | ExprNode | (register, 0x4088, 4) (unique, 0x4a300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x62d7a0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (const, 0x9, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x62d7a4 | 42 |
| expr_85 | ExprNode | None (ram, 0x62d7b0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x62d7a8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | store | 0x62d7a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x62d7ac | 45 |
| expr_91 | ExprNode | None (ram, 0x62d7f0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62d7b0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x62d7b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x62d7cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62d7b8 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (register, 0x4088, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x62d7b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x62d7ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62d7bc | 50 |
| expr_101 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4088, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62d7bc | 51 |
| expr_103 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62d7bc | 52 |
| expr_105 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62d7c0 | 53 |
| expr_107 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62d7c4 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x62d7c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x62d7f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x62d7cc | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4088, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x62d7cc | 57 |
| expr_115 | ExprNode | None (ram, 0x62d7ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x62d7d0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x62d7d4 | 59 |
| expr_119 | ExprNode | None (ram, 0x62d7f0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x62d7d8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x62d7dc | 61 |
| expr_123 | ExprNode | None (ram, 0x62d7ec, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62d7e0 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x62d7e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x62d7f0, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62d7ec | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | store | 0x62d7ec | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x62d7ec | 66 |
| expr_133 | ExprNode | (unique, 0x74900, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62d7f0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62d7f8 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x62d7f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x62d794, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62d7fc | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62d804 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62d808 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x62d808 | 73 |
| expr_147 | ExprNode | None (ram, 0x62d788, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | return | 0x62d80c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x62d80c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62d724 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x62d728 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 2 | 0x62d728 | if ((unique, 0x30c00, 1)) goto (ram, 0x62d80c, 1) |  | (ram, 0x62d80c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x62d72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x62d72c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x62d730 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4008, 4) | exact |
| 6 | 0x62d734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x62d734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 8 | 0x62d738 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x62d73c | (unique, 0x2800, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x1000009a, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (unique, 0x1000009a, 4) | inferred |
| 10 | 0x62d73c | if ((unique, 0x2800, 1)) goto (ram, 0x62d80c, 1) |  | (ram, 0x62d80c, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x62d73c | (unique, 0x1000009a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000009a, 4) | (register, 0x4048, 4) | inferred |
| 12 | 0x62d740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x62d740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 14 | 0x62d744 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4010, 4) | exact |
| 15 | 0x62d748 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x62d74c | (unique, 0x2800, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x1000009e, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (unique, 0x1000009e, 4) | inferred |
| 17 | 0x62d74c | if ((unique, 0x2800, 1)) goto (ram, 0x62d80c, 1) |  | (ram, 0x62d80c, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x62d74c | (unique, 0x1000009e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000009e, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x62d754 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 20 | 0x62d754 | if ((unique, 0x2400, 1)) goto (ram, 0x62d80c, 1) |  | (ram, 0x62d80c, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x62d758 | (register, 0x4070, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4070, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x62d760 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x62d768 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x62d76c | (register, 0x4048, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4048, 8) | (register, 0x4020, 4) | inferred |
| 25 | 0x62d770 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 26 | 0x62d780 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 27 | 0x62d780 | (unique, 0x10000082, 8) = ptradd((unique, 0x1000006e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000006e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 28 | 0x62d780 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 29 | 0x62d780 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 30 | 0x62d788 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x62d788 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x62d78c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 33 | 0x62d78c | if ((unique, 0x2400, 1)) goto (ram, 0x62d7fc, 1) |  | (ram, 0x62d7fc, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x62d790 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x62d794 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 36 | 0x62d794 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x62d794 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x62d798 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x5, 4) | inferred |
| 39 | 0x62d79c | if ((register, 0x108, 1)) goto (ram, 0x62d7b0, 1) |  | (ram, 0x62d7b0, 1), (register, 0x108, 1) | inferred |
| 40 | 0x62d79c | (register, 0x4088, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4088, 4) | (unique, 0x4a300, 1) | inferred |
| 41 | 0x62d7a0 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (const, 0x9, 4) | inferred |
| 42 | 0x62d7a4 | if ((register, 0x108, 1)) goto (ram, 0x62d7b0, 1) |  | (ram, 0x62d7b0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x62d7a8 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 44 | 0x62d7a8 | *((unique, 0xe300, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xa, 1) | exact |
| 45 | 0x62d7ac | branch((ram, 0x62d7f0, 1)) |  | (ram, 0x62d7f0, 1) | inferred |
| 46 | 0x62d7b0 | (unique, 0x31500, 1) = int_equal((register, 0x4030, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 47 | 0x62d7b0 | if ((unique, 0x31500, 1)) goto (ram, 0x62d7cc, 1) |  | (ram, 0x62d7cc, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x62d7b8 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4088, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4088, 4) | inferred |
| 49 | 0x62d7b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x62d7ec, 1) |  | (ram, 0x62d7ec, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x62d7bc | (unique, 0x4ee00, 4) = int_and((register, 0x4088, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4088, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x62d7bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 52 | 0x62d7bc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 53 | 0x62d7c0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 54 | 0x62d7c4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 55 | 0x62d7c4 | if ((unique, 0x31300, 1)) goto (ram, 0x62d7f0, 1) |  | (ram, 0x62d7f0, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x62d7cc | (unique, 0x31500, 1) = int_equal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 57 | 0x62d7cc | if ((unique, 0x31500, 1)) goto (ram, 0x62d7ec, 1) |  | (ram, 0x62d7ec, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x62d7d0 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (const, 0x3, 4) | inferred |
| 59 | 0x62d7d4 | if ((register, 0x108, 1)) goto (ram, 0x62d7f0, 1) |  | (ram, 0x62d7f0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x62d7d8 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x4, 4) | inferred |
| 61 | 0x62d7dc | if ((register, 0x108, 1)) goto (ram, 0x62d7ec, 1) |  | (ram, 0x62d7ec, 1), (register, 0x108, 1) | inferred |
| 62 | 0x62d7e0 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x3, 4) | inferred |
| 63 | 0x62d7e4 | if ((register, 0x108, 1)) goto (ram, 0x62d7f0, 1) |  | (ram, 0x62d7f0, 1), (register, 0x108, 1) | inferred |
| 64 | 0x62d7ec | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 65 | 0x62d7ec | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 66 | 0x62d7ec | (unique, 0x74900, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 67 | 0x62d7f0 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 68 | 0x62d7f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 69 | 0x62d7f8 | if ((unique, 0x2400, 1)) goto (ram, 0x62d794, 1) |  | (ram, 0x62d794, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x62d7fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 71 | 0x62d804 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 72 | 0x62d808 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 73 | 0x62d808 | if ((unique, 0x2400, 1)) goto (ram, 0x62d788, 1) |  | (ram, 0x62d788, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x62d80c | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x62d80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x62d724\n0x62d728"]
    BB1["Block 1\n0x62d72c\n0x62d73c"]
    BB2["Block 2\n0x62d740\n0x62d74c"]
    BB3["Block 3\n0x62d750\n0x62d754"]
    BB4["Block 4\n0x62d758\n0x62d784"]
    BB5["Block 5\n0x62d788\n0x62d78c"]
    BB6["Block 6\n0x62d790\n0x62d790"]
    BB7["Block 7\n0x62d794\n0x62d79c"]
    BB8["Block 8\n0x62d7a0\n0x62d7a4"]
    BB9["Block 9\n0x62d7b0\n0x62d7b0"]
    BB10["Block 10\n0x62d7cc\n0x62d7cc"]
    BB11["Block 11\n0x62d7d0\n0x62d7d4"]
    BB12["Block 12\n0x62d7d8\n0x62d7dc"]
    BB13["Block 13\n0x62d7e0\n0x62d7e4"]
    BB14["Block 14\n0x62d80c\n0x62d80c"]
    BB15["Block 15\n0x62d7b4\n0x62d7b8"]
    BB16["Block 16\n0x62d7bc\n0x62d7c4"]
    BB17["Block 17\n0x62d7ec\n0x62d7ec"]
    BB18["Block 18\n0x62d7a8\n0x62d7ac"]
    BB19["Block 19\n0x62d7f0\n0x62d7f8"]
    BB20["Block 20\n0x62d7fc\n0x62d808"]
    BB21["Block 21\n0x62d80c\n0x62d80c"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB7
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62d724 | 0x62d728 | 0 | 2 |
| 1 | 0x62d72c | 0x62d73c | 1 | 2 |
| 2 | 0x62d740 | 0x62d74c | 1 | 2 |
| 3 | 0x62d750 | 0x62d754 | 1 | 2 |
| 4 | 0x62d758 | 0x62d784 | 1 | 1 |
| 5 | 0x62d788 | 0x62d78c | 2 | 2 |
| 6 | 0x62d790 | 0x62d790 | 1 | 1 |
| 7 | 0x62d794 | 0x62d79c | 2 | 2 |
| 8 | 0x62d7a0 | 0x62d7a4 | 1 | 2 |
| 9 | 0x62d7b0 | 0x62d7b0 | 2 | 2 |
| 10 | 0x62d7cc | 0x62d7cc | 1 | 2 |
| 11 | 0x62d7d0 | 0x62d7d4 | 1 | 2 |
| 12 | 0x62d7d8 | 0x62d7dc | 1 | 2 |
| 13 | 0x62d7e0 | 0x62d7e4 | 1 | 2 |
| 14 | 0x62d80c | 0x62d80c | 1 | 0 |
| 15 | 0x62d7b4 | 0x62d7b8 | 1 | 2 |
| 16 | 0x62d7bc | 0x62d7c4 | 1 | 2 |
| 17 | 0x62d7ec | 0x62d7ec | 4 | 1 |
| 18 | 0x62d7a8 | 0x62d7ac | 1 | 1 |
| 19 | 0x62d7f0 | 0x62d7f8 | 5 | 2 |
| 20 | 0x62d7fc | 0x62d808 | 2 | 2 |
| 21 | 0x62d80c | 0x62d80c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x62d724\n0x62d72b"]
    BB1["Block 1\n0x62d72c\n0x62d73f"]
    BB2["Block 2\n0x62d740\n0x62d74f"]
    BB3["Block 3\n0x62d750\n0x62d757"]
    BB4["Block 4\n0x62d758\n0x62d787"]
    BB5["Block 5\n0x62d788\n0x62d78f"]
    BB6["Block 6\n0x62d790\n0x62d793"]
    BB7["Block 7\n0x62d794\n0x62d79f"]
    BB8["Block 8\n0x62d7a0\n0x62d7a7"]
    BB9["Block 9\n0x62d7a8\n0x62d7af"]
    BB10["Block 10\n0x62d7b0\n0x62d7b3"]
    BB11["Block 11\n0x62d7b4\n0x62d7bb"]
    BB12["Block 12\n0x62d7bc\n0x62d7c7"]
    BB13["Block 13\n0x62d7c8\n0x62d7cb"]
    BB14["Block 14\n0x62d7cc\n0x62d7cf"]
    BB15["Block 15\n0x62d7d0\n0x62d7d7"]
    BB16["Block 16\n0x62d7d8\n0x62d7df"]
    BB17["Block 17\n0x62d7e0\n0x62d7e7"]
    BB18["Block 18\n0x62d7e8\n0x62d7eb"]
    BB19["Block 19\n0x62d7ec\n0x62d7ef"]
    BB20["Block 20\n0x62d7f0\n0x62d7fb"]
    BB21["Block 21\n0x62d7fc\n0x62d80b"]
    BB22["Block 22\n0x62d80c\n0x62d80f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB7
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB5
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62d724 | 0x62d72b | 2 |
| 1 | 0x62d72c | 0x62d73f | 5 |
| 2 | 0x62d740 | 0x62d74f | 4 |
| 3 | 0x62d750 | 0x62d757 | 2 |
| 4 | 0x62d758 | 0x62d787 | 12 |
| 5 | 0x62d788 | 0x62d78f | 2 |
| 6 | 0x62d790 | 0x62d793 | 1 |
| 7 | 0x62d794 | 0x62d79f | 3 |
| 8 | 0x62d7a0 | 0x62d7a7 | 2 |
| 9 | 0x62d7a8 | 0x62d7af | 2 |
| 10 | 0x62d7b0 | 0x62d7b3 | 1 |
| 11 | 0x62d7b4 | 0x62d7bb | 2 |
| 12 | 0x62d7bc | 0x62d7c7 | 3 |
| 13 | 0x62d7c8 | 0x62d7cb | 1 |
| 14 | 0x62d7cc | 0x62d7cf | 1 |
| 15 | 0x62d7d0 | 0x62d7d7 | 2 |
| 16 | 0x62d7d8 | 0x62d7df | 2 |
| 17 | 0x62d7e0 | 0x62d7e7 | 2 |
| 18 | 0x62d7e8 | 0x62d7eb | 1 |
| 19 | 0x62d7ec | 0x62d7ef | 1 |
| 20 | 0x62d7f0 | 0x62d7fb | 3 |
| 21 | 0x62d7fc | 0x62d80b | 4 |
| 22 | 0x62d80c | 0x62d80f | 1 |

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
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 15 |
| 15 | 16 |
| 9 | 17 |
| 8 | 18 |
| 7 | 19 |
| 5 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | force | typedef bool8 uchar |
| parameter | status | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | d | typedef int32 sdword |
| parameter | w | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTilesStatus["SetTilesStatus"]
    SetTilesStatus_caller["SetTilesStatus"]
    SetTilesStatus_caller --> SetTilesStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949678` | — | — | DATA | No | Yes |
| `0x330b9c` | Interior_c::SetTilesStatus | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a680` | — | — | INDIRECTION | No | Yes |
| `0x8d8280` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

