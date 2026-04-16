# Function: `RpUVAnimLinearKeyFrameBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e3b8` |
| **Signature** | `void RpUVAnimLinearKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x35e3b8` .. `0x35e433` |

## Function Metadata

**Comment:**

linear.cpp:183
DWARF DIE: 96002
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e3b8
 * Signature: void RpUVAnimLinearKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* linear.cpp:183
   DWARF DIE: 96002
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimLinearKeyFrameBlend(void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal fAlpha)

{
                    /* Unresolved local var: RpUVAnimInterpFrame * pOut@[DW_OP_reg0(x0)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn1@[DW_OP_reg1(x1)]
                       Unresolved local var: RpUVAnimInterpFrame * pIn2@[DW_OP_reg2(x2)]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kOut@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn1@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * kIn2@[???] */
  *(float *)((long)pVoidOut + 0x10) =
       *(float *)((long)pVoidIn1 + 0x10) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x10) - *(float *)((long)pVoidIn1 + 0x10));
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn1 + 0x14) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x14) - *(float *)((long)pVoidIn1 + 0x14));
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn1 + 0x18) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x18) - *(float *)((long)pVoidIn1 + 0x18));
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn1 + 0x1c) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x1c) - *(float *)((long)pVoidIn1 + 0x1c));
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x20) - *(float *)((long)pVoidIn1 + 0x20));
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x24) - *(float *)((long)pVoidIn1 + 0x24));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e3b8` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x35e3b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x35e3b8` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x35e3b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x35e3bc` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x35e3bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x35e3bc` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 7 | `0x35e3bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x35e3c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 9 | `0x35e3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 10 | `0x35e3c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x35e3c8` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x35e3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 13 | `0x35e3c8` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x35e3c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 15 | `0x35e3cc` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x14, 8)` | Integer addition |
| 16 | `0x35e3cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x35e3cc` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x35e3cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 19 | `0x35e3d0` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x35e3d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x35e3d0` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x35e3d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 23 | `0x35e3d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 24 | `0x35e3d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 25 | `0x35e3d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x35e3dc` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x14, 8)` | Integer addition |
| 27 | `0x35e3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x35e3dc` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x35e3dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 30 | `0x35e3e0` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x35e3e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x35e3e0` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x35e3e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 34 | `0x35e3e4` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Integer addition |
| 35 | `0x35e3e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x35e3e4` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x35e3e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 38 | `0x35e3e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x35e3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x35e3ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x35e3f0` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x18, 8)` | Integer addition |
| 42 | `0x35e3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x35e3f0` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x35e3f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 45 | `0x35e3f4` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x1c, 8)` | Integer addition |
| 46 | `0x35e3f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x35e3f4` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 48 | `0x35e3f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 49 | `0x35e3f8` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x1c, 8)` | Integer addition |
| 50 | `0x35e3f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x35e3f8` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 52 | `0x35e3f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 53 | `0x35e3fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x35e400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 55 | `0x35e400` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x35e404` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x1c, 8)` | Integer addition |
| 57 | `0x35e404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 58 | `0x35e404` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x35e404` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 60 | `0x35e408` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x20, 8)` | Integer addition |
| 61 | `0x35e408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x35e408` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x35e408` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 64 | `0x35e40c` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Integer addition |
| 65 | `0x35e40c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x35e40c` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 67 | `0x35e40c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 68 | `0x35e410` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 69 | `0x35e414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x35e414` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x35e418` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x20, 8)` | Integer addition |
| 72 | `0x35e418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 73 | `0x35e418` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x35e418` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 75 | `0x35e41c` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x24, 8)` | Integer addition |
| 76 | `0x35e41c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x35e41c` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x35e41c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 79 | `0x35e420` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x24, 8)` | Integer addition |
| 80 | `0x35e420` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x35e420` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 82 | `0x35e420` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 83 | `0x35e424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x35e428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 85 | `0x35e428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x35e42c` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x24, 8)` | Integer addition |
| 87 | `0x35e42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x35e42c` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x35e42c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 90 | `0x35e430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidOut | (register, 0x4000, 8) | ? | — | 132 | 162 | 30 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 128 | 158 | 30 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 130 | 160 | 30 |
| fAlpha | (register, 0x5000, 4) | ? | — | 17 | 122 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| fAlpha | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 24

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e3b8 | — |
| stmt_0 | StmtNode | assignment | 0x35e3b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35e3b8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e3b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e3b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e3bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35e3bc | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e3bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e3bc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e3c0 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e3c4 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e3c4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e3c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x35e3c8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e3c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35e3c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e3cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | load | 0x35e3cc | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35e3cc | 17 |
| expr_35 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e3cc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e3d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35e3d0 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35e3d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e3d0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e3d4 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35e3d8 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35e3d8 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35e3dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | store | 0x35e3dc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35e3dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35e3dc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35e3e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x35e3e0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35e3e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35e3e0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35e3e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x35e3e4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35e3e4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35e3e4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35e3e8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35e3ec | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35e3ec | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35e3f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x35e3f0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35e3f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35e3f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35e3f4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x35e3f4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35e3f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35e3f4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35e3f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | load | 0x35e3f8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35e3f8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4010, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35e3f8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35e3fc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35e400 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35e400 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e404 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x35e404 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e404 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e404 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e408 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x35e408 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e408 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35e408 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e40c | 64 |
| expr_129 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x35e40c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35e40c | 66 |
| expr_133 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35e40c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e410 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e414 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35e414 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e418 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x35e418 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e418 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e418 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35e41c | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x24, 8) | — | — |
| stmt_152 | StmtNode | load | 0x35e41c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e41c | 77 |
| expr_155 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e41c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e420 | 79 |
| expr_159 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | load | 0x35e420 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e420 | 81 |
| expr_163 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35e420 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e424 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e428 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e428 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e42c | 86 |
| expr_173 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | store | 0x35e42c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35e42c | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e42c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_180 | StmtNode | return | 0x35e430 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e3b8 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | exact |
| 1 | 0x35e3b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x35e3b8 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x35e3b8 | (unique, 0xc000, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x35e3bc | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x10, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | exact |
| 5 | 0x35e3bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x35e3bc | (unique, 0x10000010, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000010, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x35e3bc | (unique, 0xc000, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x35e3c0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x35e3c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x35e3c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x35e3c8 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x10, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | exact |
| 12 | 0x35e3c8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 13 | 0x35e3c8 | (unique, 0x10000020, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x35e3c8 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 15 | 0x35e3cc | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x14, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x14, 8) | exact |
| 16 | 0x35e3cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x35e3cc | (unique, 0x10000030, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x35e3cc | (unique, 0xc000, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8) | inferred |
| 19 | 0x35e3d0 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x14, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x14, 8) | exact |
| 20 | 0x35e3d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x35e3d0 | (unique, 0x10000040, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000040, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x35e3d0 | (unique, 0xc000, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8) | inferred |
| 23 | 0x35e3d4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x35e3d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x35e3d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x35e3dc | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x14, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x14, 8) | exact |
| 27 | 0x35e3dc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x35e3dc | (unique, 0x10000050, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x35e3dc | (unique, 0xc000, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8) | inferred |
| 30 | 0x35e3e0 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x18, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x18, 8) | exact |
| 31 | 0x35e3e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x35e3e0 | (unique, 0x10000060, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x35e3e0 | (unique, 0xc000, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8) | inferred |
| 34 | 0x35e3e4 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x18, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | exact |
| 35 | 0x35e3e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x35e3e4 | (unique, 0x10000070, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x35e3e4 | (unique, 0xc000, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8) | inferred |
| 38 | 0x35e3e8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x35e3ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x35e3ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x35e3f0 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x18, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x18, 8) | exact |
| 42 | 0x35e3f0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 43 | 0x35e3f0 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x35e3f0 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 45 | 0x35e3f4 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x1c, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x1c, 8) | exact |
| 46 | 0x35e3f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x35e3f4 | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 48 | 0x35e3f4 | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 49 | 0x35e3f8 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x1c, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x1c, 8) | exact |
| 50 | 0x35e3f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x35e3f8 | (unique, 0x100000a0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a0, 8) | (register, 0x4010, 8) | inferred |
| 52 | 0x35e3f8 | (unique, 0xc000, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8) | inferred |
| 53 | 0x35e3fc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x35e400 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x35e400 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x35e404 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x1c, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x1c, 8) | exact |
| 57 | 0x35e404 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 58 | 0x35e404 | (unique, 0x100000b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x35e404 | (unique, 0xc000, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8) | inferred |
| 60 | 0x35e408 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x20, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x20, 8) | exact |
| 61 | 0x35e408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x35e408 | (unique, 0x100000c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x35e408 | (unique, 0xc000, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8) | inferred |
| 64 | 0x35e40c | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x20, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | exact |
| 65 | 0x35e40c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x35e40c | (unique, 0x100000d0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d0, 8) | (register, 0x4010, 8) | inferred |
| 67 | 0x35e40c | (unique, 0xc000, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8) | inferred |
| 68 | 0x35e410 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x35e414 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x35e414 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x35e418 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x20, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x20, 8) | exact |
| 72 | 0x35e418 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 73 | 0x35e418 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x35e418 | (unique, 0xc000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8) | inferred |
| 75 | 0x35e41c | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x24, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x24, 8) | exact |
| 76 | 0x35e41c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x35e41c | (unique, 0x100000f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x35e41c | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 79 | 0x35e420 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x24, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x24, 8) | exact |
| 80 | 0x35e420 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x35e420 | (unique, 0x10000100, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8) | inferred |
| 82 | 0x35e420 | (unique, 0xc000, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8) | inferred |
| 83 | 0x35e424 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x35e428 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x35e428 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x35e42c | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x24, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x24, 8) | exact |
| 87 | 0x35e42c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x35e42c | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x35e42c | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 90 | 0x35e430 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e3b8\n0x35e430"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e3b8 | 0x35e430 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e3b8\n0x35e433"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e3b8 | 0x35e433 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |
| parameter | fAlpha | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952268` | — | — | DATA | No | Yes |
| `0x8680c8` | — | — | INDIRECTION | No | Yes |
| `0x88cde0` | — | — | DATA | No | Yes |
