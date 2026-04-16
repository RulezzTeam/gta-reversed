# Function: `GetTextureSize`

> **Qualified Name:** `RQTexture::GetTextureSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3693cc` |
| **Signature** | `uint GetTextureSize(uint w, uint h, RQTextureFormat format)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3693cc` .. `0x3694a3` |

## Function Metadata

**Comment:**

RQTexture.cpp:102
DWARF DIE: c51ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3693cc
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetTextureSize(uint w, uint h, RQTextureFormat format)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: int | int
 */

/* RQTexture.cpp:102
   DWARF DIE: c51ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint RQTexture::GetTextureSize(uint w,uint h,RQTextureFormat format)

{
  int iVar1;
  
  switch(format) {
  case TF_RGBA_8888:
    return w * h * 4;
  case TF_RGB_888:
    return w * h * 3;
  case TF_RGB_565:
  case TF_RGBA_5551:
  case TF_RGBA_4444:
  case TF_LA_88:
    return w * h * 2;
  case TF_L_8:
    return h * w;
  case TF_DXT1:
  case TF_DXT1A:
  case TF_ATC_NoAlpha:
  case TF_ETC1:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (w < 5) {
      w = 4;
    }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (h < 5) {
      h = 4;
    }
    return h * w >> 1;
  case TF_DXT3:
  case TF_DXT5:
  case TF_ATC_InterpAlpha:
  case TF_ATC_ExplicitAlpha:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (w < 5) {
      w = 4;
    }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (h < 5) {
      h = 4;
    }
    return h * w;
  case TF_PVR_2BPP_RGB:
  case TF_PVR_2BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)w < 9) {
      w = 8;
    }
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)h < 9) {
      h = 8;
    }
    iVar1 = w * h * 2;
    break;
  case TF_PVR_4BPP_RGB:
  case TF_PVR_4BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)w < 9) {
      w = 8;
    }
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)h < 9) {
      h = 8;
    }
    iVar1 = w * h * 4;
    break;
  default:
    return 0;
  }
  return iVar1 + 7U >> 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3693e8` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3693ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer multiplication |
| 2 | `0x3693f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x3693f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x3693f4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 5 | `0x369400` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 6 | `0x369400` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x369400` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x369400` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x369408` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 10 | `0x369408` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x369408` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 12 | `0x369408` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x36940c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 14 | `0x369410` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x369414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x369414` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 17 | `0x369420` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 18 | `0x369420` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x369420` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 20 | `0x369420` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x369428` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 22 | `0x369428` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x369428` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 24 | `0x369428` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36942c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 26 | `0x369430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x369430` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 28 | `0x36943c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000039, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 29 | `0x36943c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x36943c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 31 | `0x36943c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x36943c` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 33 | `0x369444` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000003d, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 34 | `0x369444` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x369444` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 36 | `0x369444` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x369444` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 38 | `0x369448` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 39 | `0x36944c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 40 | `0x369450` | **BRANCH** | `` | `(ram, 0x369470, 1)` | Unconditional jump to target address |
| 41 | `0x36945c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000031, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 42 | `0x36945c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x36945c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 44 | `0x36945c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x36945c` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 46 | `0x369464` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000035, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 47 | `0x369464` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x369464` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 49 | `0x369464` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x369464` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 51 | `0x369468` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 52 | `0x36946c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x369470` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 54 | `0x369470` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x369474` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x369478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x369478` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 58 | `0x369480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x369480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x369484` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer multiplication |
| 61 | `0x369488` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x36948c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x36948c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 64 | `0x369490` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer multiplication |
| 65 | `0x369494` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 66 | `0x369498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x369498` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| 68 | `0x36949c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer multiplication |
| 69 | `0x3694a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x3694a0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (unique, 0x3b200, 4) | ? | — | 74 | 251 | 177 |
| w | (unique, 0x3b200, 4) | ? | — | 203 | 250 | 47 |
| w | (unique, 0x3b200, 4) | ? | — | 165 | 249 | 84 |
| w | (unique, 0x3b200, 4) | ? | — | 115 | 248 | 133 |
| w | (unique, 0x3b200, 4) | ? | — | 96 | 248 | 152 |
| w | (unique, 0x3b200, 4) | ? | — | 146 | 249 | 103 |
| w | (unique, 0x3b200, 4) | ? | — | 185 | 250 | 65 |
| w | (unique, 0x3b200, 4) | ? | — | 56 | 251 | 195 |
| w | (register, 0x4000, 4) | ? | — | 53 | 402 | 349 |
| h | (unique, 0x3b200, 4) | ? | — | 74 | 247 | 173 |
| h | (unique, 0x3b200, 4) | ? | — | 203 | 246 | 43 |
| h | (unique, 0x3b200, 4) | ? | — | 165 | 245 | 80 |
| h | (unique, 0x3b200, 4) | ? | — | 115 | 243 | 128 |
| h | (unique, 0x3b200, 4) | ? | — | 113 | 243 | 130 |
| h | (unique, 0x3b200, 4) | ? | — | 163 | 245 | 82 |
| h | (unique, 0x3b200, 4) | ? | — | 201 | 246 | 45 |
| h | (unique, 0x3b200, 4) | ? | — | 72 | 247 | 175 |
| h | (register, 0x4008, 4) | ? | — | 69 | 403 | 334 |
| format | (register, 0x4010, 4) | ? | — | 36 | 36 | 0 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 117 | 374 | 257 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 167 | 374 | 207 |
| iVar1 | (register, 0x4040, 4) | ? | — | 122 | 374 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | uint | 9 |
| h | uint | 9 |
| format | RQTextureFormat | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| w | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| w | (unique, 0x3b200, 4) | 0x369400 | INT_MULT@0x36940c |
| w | (unique, 0x3b200, 4) | 0x369420 | INT_MULT@0x36942c |
| w | (unique, 0x3b200, 4) | 0x36943c | INT_MULT@0x369448 |
| w | (unique, 0x3b200, 4) | 0x36945c | INT_MULT@0x369468 |
| h | (unique, 0x3b200, 4) | 0x369408 | INT_MULT@0x36940c |
| h | (unique, 0x3b200, 4) | 0x369428 | INT_MULT@0x36942c |
| h | (unique, 0x3b200, 4) | 0x369444 | INT_MULT@0x369448 |
| h | (unique, 0x3b200, 4) | 0x369464 | INT_MULT@0x369468 |
| iVar1 | (register, 0x4040, 4) | 0x369470 | INT_ADD@0x369470 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3693cc | — |
| block_1 | BlockNode | B1 | 0x36947c | — |
| block_2 | BlockNode | B2 | 0x369454 | — |
| block_3 | BlockNode | B3 | 0x36945c | — |
| block_4 | BlockNode | B4 | 0x36945c | — |
| block_5 | BlockNode | B5 | 0x369464 | — |
| block_6 | BlockNode | B6 | 0x369464 | — |
| block_7 | BlockNode | B7 | 0x369434 | — |
| block_8 | BlockNode | B8 | 0x36943c | — |
| block_9 | BlockNode | B9 | 0x36943c | — |
| block_10 | BlockNode | B10 | 0x369444 | — |
| block_11 | BlockNode | B11 | 0x369444 | — |
| block_12 | BlockNode | B12 | 0x369470 | — |
| block_13 | BlockNode | B13 | 0x369418 | — |
| block_14 | BlockNode | B14 | 0x369420 | — |
| block_15 | BlockNode | B15 | 0x369420 | — |
| block_16 | BlockNode | B16 | 0x369428 | — |
| block_17 | BlockNode | B17 | 0x369428 | — |
| block_18 | BlockNode | B18 | 0x3693f8 | — |
| block_19 | BlockNode | B19 | 0x369400 | — |
| block_20 | BlockNode | B20 | 0x369400 | — |
| block_21 | BlockNode | B21 | 0x369408 | — |
| block_22 | BlockNode | B22 | 0x369408 | — |
| block_23 | BlockNode | B23 | 0x36949c | — |
| block_24 | BlockNode | B24 | 0x3693ec | — |
| block_25 | BlockNode | B25 | 0x369490 | — |
| block_26 | BlockNode | B26 | 0x369484 | — |
| stmt_0 | StmtNode | branch | 0x3693e8 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3693ec | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3693f0 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | return | 0x3693f4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3693f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x369400 | 5 |
| expr_11 | ExprNode | (unique, 0x3600, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x369400 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x369400 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x369400 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x369408 | 9 |
| expr_19 | ExprNode | (unique, 0x3600, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x369408 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x369408 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x369408 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36940c | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x369410 | 14 |
| expr_29 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x369414 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x369414 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x369420 | 17 |
| expr_35 | ExprNode | (unique, 0x3600, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x369420 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x369420 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x369420 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x369428 | 21 |
| expr_43 | ExprNode | (unique, 0x3600, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x369428 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x369428 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x369428 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36942c | 25 |
| expr_51 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | return | 0x369430 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x369430 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36943c | 28 |
| expr_57 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000039, 4), (const, 0x9, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x36943c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x36943c | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36943c | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36943c | 32 |
| expr_65 | ExprNode | (unique, 0x10000039, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x369444 | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000003d, 4), (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x369444 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x369444 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x369444 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x369444 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003d, 4) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x369448 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36944c | 39 |
| expr_79 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x369450 | 40 |
| expr_81 | ExprNode | None (ram, 0x369470, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x36945c | 41 |
| expr_83 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000031, 4), (const, 0x9, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x36945c | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x36945c | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36945c | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36945c | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x369464 | 46 |
| expr_93 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000035, 4), (const, 0x9, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x369464 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x369464 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x369464 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x369464 | 50 |
| expr_101 | ExprNode | (unique, 0x10000035, 4) (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x369468 | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36946c | 52 |
| expr_105 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x369470 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x369470 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x369474 | 55 |
| expr_111 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | return | 0x369478 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x369478 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |
| stmt_116 | StmtNode | return | 0x369480 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x369480 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x369484 | 60 |
| expr_121 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x369488 | 61 |
| expr_123 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | return | 0x36948c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36948c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x369490 | 64 |
| expr_129 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x369494 | 65 |
| expr_131 | ExprNode | (unique, 0x10000024, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | return | 0x369498 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x369498 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (unique, 0x10000024, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36949c | 68 |
| expr_137 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | return | 0x3694a0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3694a0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3693e8 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x3693ec | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 2 | 0x3693f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 3 | 0x3693f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x3693f4 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 5 | 0x369400 | (unique, 0x3600, 1) = int_less((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 6 | 0x369400 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 7 | 0x369400 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 8 | 0x369400 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 9 | 0x369408 | (unique, 0x3600, 1) = int_less((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 10 | 0x369408 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 11 | 0x369408 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 12 | 0x369408 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x36940c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x369410 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x369414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x369414 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |
| 17 | 0x369420 | (unique, 0x3600, 1) = int_less((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 18 | 0x369420 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 19 | 0x369420 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 20 | 0x369420 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 21 | 0x369428 | (unique, 0x3600, 1) = int_less((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 22 | 0x369428 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 23 | 0x369428 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 24 | 0x369428 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 25 | 0x36942c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 26 | 0x369430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x369430 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 28 | 0x36943c | (unique, 0x4100, 1) = int_sless((unique, 0x10000039, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000039, 4), (const, 0x9, 4) | inferred |
| 29 | 0x36943c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 30 | 0x36943c | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 31 | 0x36943c | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 32 | 0x36943c | (unique, 0x10000039, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000039, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x369444 | (unique, 0x4100, 1) = int_sless((unique, 0x1000003d, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000003d, 4), (const, 0x9, 4) | inferred |
| 34 | 0x369444 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x369444 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 36 | 0x369444 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x369444 | (unique, 0x1000003d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000003d, 4) | (register, 0x4008, 4) | inferred |
| 38 | 0x369448 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 39 | 0x36944c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 40 | 0x369450 | branch((ram, 0x369470, 1)) |  | (ram, 0x369470, 1) | inferred |
| 41 | 0x36945c | (unique, 0x4100, 1) = int_sless((unique, 0x10000031, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000031, 4), (const, 0x9, 4) | inferred |
| 42 | 0x36945c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 43 | 0x36945c | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 44 | 0x36945c | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x36945c | (unique, 0x10000031, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000031, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x369464 | (unique, 0x4100, 1) = int_sless((unique, 0x10000035, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000035, 4), (const, 0x9, 4) | inferred |
| 47 | 0x369464 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 48 | 0x369464 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 49 | 0x369464 | (unique, 0x3b200, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x369464 | (unique, 0x10000035, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000035, 4) | (register, 0x4008, 4) | inferred |
| 51 | 0x369468 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 52 | 0x36946c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 53 | 0x369470 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 54 | 0x369470 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 55 | 0x369474 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 56 | 0x369478 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x369478 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |
| 58 | 0x369480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x369480 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x369484 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 61 | 0x369488 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 62 | 0x36948c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x36948c | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 64 | 0x369490 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 65 | 0x369494 | (unique, 0x10000024, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x10000024, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 66 | 0x369498 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x369498 | (register, 0x4000, 4) = copy((unique, 0x10000024, 4)) | (register, 0x4000, 4) | (unique, 0x10000024, 4) | inferred |
| 68 | 0x36949c | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 69 | 0x3694a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x3694a0 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3693cc\n0x3693e8"]
    BB1["Block 1\n0x36947c\n0x369480"]
    BB2["Block 2\n0x369454\n0x36945c"]
    BB3["Block 3\n0x36945c\n0x36945c"]
    BB4["Block 4\n0x36945c\n0x369464"]
    BB5["Block 5\n0x369464\n0x369464"]
    BB6["Block 6\n0x369464\n0x36946c"]
    BB7["Block 7\n0x369434\n0x36943c"]
    BB8["Block 8\n0x36943c\n0x36943c"]
    BB9["Block 9\n0x36943c\n0x369444"]
    BB10["Block 10\n0x369444\n0x369444"]
    BB11["Block 11\n0x369444\n0x369450"]
    BB12["Block 12\n0x369470\n0x369478"]
    BB13["Block 13\n0x369418\n0x369420"]
    BB14["Block 14\n0x369420\n0x369420"]
    BB15["Block 15\n0x369420\n0x369428"]
    BB16["Block 16\n0x369428\n0x369428"]
    BB17["Block 17\n0x369428\n0x369430"]
    BB18["Block 18\n0x3693f8\n0x369400"]
    BB19["Block 19\n0x369400\n0x369400"]
    BB20["Block 20\n0x369400\n0x369408"]
    BB21["Block 21\n0x369408\n0x369408"]
    BB22["Block 22\n0x369408\n0x369414"]
    BB23["Block 23\n0x36949c\n0x3694a0"]
    BB24["Block 24\n0x3693ec\n0x3693f4"]
    BB25["Block 25\n0x369490\n0x369498"]
    BB26["Block 26\n0x369484\n0x36948c"]
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3693cc | 0x3693e8 | 0 | 9 |
| 1 | 0x36947c | 0x369480 | 1 | 0 |
| 2 | 0x369454 | 0x36945c | 1 | 2 |
| 3 | 0x36945c | 0x36945c | 1 | 1 |
| 4 | 0x36945c | 0x369464 | 2 | 2 |
| 5 | 0x369464 | 0x369464 | 1 | 1 |
| 6 | 0x369464 | 0x36946c | 2 | 1 |
| 7 | 0x369434 | 0x36943c | 1 | 2 |
| 8 | 0x36943c | 0x36943c | 1 | 1 |
| 9 | 0x36943c | 0x369444 | 2 | 2 |
| 10 | 0x369444 | 0x369444 | 1 | 1 |
| 11 | 0x369444 | 0x369450 | 2 | 1 |
| 12 | 0x369470 | 0x369478 | 2 | 0 |
| 13 | 0x369418 | 0x369420 | 1 | 2 |
| 14 | 0x369420 | 0x369420 | 1 | 1 |
| 15 | 0x369420 | 0x369428 | 2 | 2 |
| 16 | 0x369428 | 0x369428 | 1 | 1 |
| 17 | 0x369428 | 0x369430 | 2 | 0 |
| 18 | 0x3693f8 | 0x369400 | 1 | 2 |
| 19 | 0x369400 | 0x369400 | 1 | 1 |
| 20 | 0x369400 | 0x369408 | 2 | 2 |
| 21 | 0x369408 | 0x369408 | 1 | 1 |
| 22 | 0x369408 | 0x369414 | 2 | 0 |
| 23 | 0x36949c | 0x3694a0 | 1 | 0 |
| 24 | 0x3693ec | 0x3693f4 | 1 | 0 |
| 25 | 0x369490 | 0x369498 | 1 | 0 |
| 26 | 0x369484 | 0x36948c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3693cc\n0x3693d3"]
    BB1["Block 1\n0x3693d4\n0x3693e7"]
    BB2["Block 2\n0x3693e8\n0x3693eb"]
    BB3["Block 3\n0x3693ec\n0x3693f7"]
    BB4["Block 4\n0x3693f8\n0x369417"]
    BB5["Block 5\n0x369418\n0x369433"]
    BB6["Block 6\n0x369434\n0x369453"]
    BB7["Block 7\n0x369454\n0x36946f"]
    BB8["Block 8\n0x369470\n0x36947b"]
    BB9["Block 9\n0x36947c\n0x369483"]
    BB10["Block 10\n0x369484\n0x36948f"]
    BB11["Block 11\n0x369490\n0x36949b"]
    BB12["Block 12\n0x36949c\n0x3694a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3693cc | 0x3693d3 | 2 |
| 1 | 0x3693d4 | 0x3693e7 | 5 |
| 2 | 0x3693e8 | 0x3693eb | 1 |
| 3 | 0x3693ec | 0x3693f7 | 3 |
| 4 | 0x3693f8 | 0x369417 | 8 |
| 5 | 0x369418 | 0x369433 | 7 |
| 6 | 0x369434 | 0x369453 | 8 |
| 7 | 0x369454 | 0x36946f | 7 |
| 8 | 0x369470 | 0x36947b | 3 |
| 9 | 0x36947c | 0x369483 | 2 |
| 10 | 0x369484 | 0x36948f | 3 |
| 11 | 0x369490 | 0x36949b | 3 |
| 12 | 0x36949c | 0x3694a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 7 |
| 0 | 13 |
| 0 | 18 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 9 | 0..8 | 26, 25, 24, 23, 18, 13, 7, 2, 1 | out_edges=9 |
| indirect_branch | 0 | 0x3693e8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | uint |
| parameter | h | uint |
| parameter | format | RQTextureFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTextureSize["GetTextureSize"]
    GetTextureSize_caller["GetTextureSize"]
    GetTextureSize_caller --> GetTextureSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTextureSize` | `RQTexture` | `0x31ed80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940770` | — | — | DATA | No | Yes |
| `0x31ed8c` | RQTexture::GetTextureSize | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8686a8` | — | — | INDIRECTION | No | Yes |
| `0x88e568` | — | — | DATA | No | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
