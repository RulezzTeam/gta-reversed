# Function: `NvFSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c790` |
| **Signature** | `size_t NvFSize(NvFile * stream)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x41c790` .. `0x41c813` |

## Function Metadata

**Comment:**

nv_file.cpp:158
DWARF DIE: 2389d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c790
 * Signature: size_t NvFSize(NvFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * TYPE: NvFile * | NvFile
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 */

/* nv_file.cpp:158
   DWARF DIE: 2389d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

size_t NvFSize(NvFile *stream)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  
                    /* Unresolved local var: NvFileHandle * handle@[???] */
  if (*(int *)stream == 1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int pos@[???]
                       Unresolved local var: int size@[???] */
    lVar1 = ftell(*(FILE **)((long)stream + 8));
    fseek(*(FILE **)((long)stream + 8),0,2);
    lVar2 = ftell(*(FILE **)((long)stream + 8));
    fseek(*(FILE **)((long)stream + 8),(long)(int)lVar1,0);
    return (long)(int)lVar2;
  }
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  sVar3 = AAsset_getLength(*(undefined8 *)((long)stream + 8));
  return sVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x41c7a4` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x41c7a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x41c7ac` | **CBRANCH** | `` | `(ram, 0x41c800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41c7b0` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Integer addition |
| 5 | `0x41c7b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x41c7b0` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x41c7b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 8 | `0x41c7b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x41c7b8` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x41c7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x41c7b8` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x41c7b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 13 | `0x41c7cc` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 14 | `0x41c7d0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x41c7d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x41c7d0` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x41c7d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 18 | `0x41c7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x41c7dc` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x41c7dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x41c7dc` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x41c7dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 23 | `0x41c7e0` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x41c7e0` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x41c7e8` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 26 | `0x41c7f4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x41c7f4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x41c7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x41c800` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x41c800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x41c800` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x41c800` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 33 | `0x41c810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x41c810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 215 | 224 | 9 |
| sVar3 | (register, 0x4000, 8) | ? | — | 97 | 98 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 53 | 186 | 133 |
| lVar1 | (register, 0x4000, 8) | ? | — | 41 | 185 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | NvFile * | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c790 | — |
| block_1 | BlockNode | B1 | 0x41c800 | — |
| block_2 | BlockNode | B2 | 0x41c7b0 | — |
| stmt_0 | StmtNode | load | 0x41c7a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c7a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c7a8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x41c7ac | 3 |
| expr_7 | ExprNode | None (ram, 0x41c800, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c7b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x41c7b0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c7b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41c7b0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41c7b4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c7b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x41c7b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c7b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c7b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41c7cc | 13 |
| expr_27 | ExprNode | None (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c7d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x41c7d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c7d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41c7d0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8) | — | — |
| stmt_36 | StmtNode | call | 0x41c7d4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c7dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x41c7dc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c7dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c7dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41c7e0 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41c7e0 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x41c7e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x41c7f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41c7f4 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x41c7fc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41c800 | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x41c800 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41c800 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41c800 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8) | — | — |
| stmt_66 | StmtNode | call | 0x41c810 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x41c810 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x41c7a4 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x41c7a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x41c7ac | if ((register, 0x108, 1)) goto (ram, 0x41c800, 1) |  | (ram, 0x41c800, 1), (register, 0x108, 1) | inferred |
| 4 | 0x41c7b0 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x8, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | exact |
| 5 | 0x41c7b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x41c7b0 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x41c7b0 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 8 | 0x41c7b4 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x41c7b8 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x8, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | exact |
| 10 | 0x41c7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x41c7b8 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x41c7b8 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 13 | 0x41c7cc | (ram, 0x325690, 8)((register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const,... | inferred |
| 14 | 0x41c7d0 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (const, 0x8, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | exact |
| 15 | 0x41c7d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x41c7d0 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x41c7d0 | (unique, 0xc200, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8) | inferred |
| 18 | 0x41c7d4 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x41c7dc | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x8, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | exact |
| 20 | 0x41c7dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x41c7dc | (unique, 0x1000007a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x41c7dc | (unique, 0xc200, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8) | inferred |
| 23 | 0x41c7e0 | (register, 0x4008, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 24 | 0x41c7e0 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x41c7e8 | (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x41c7f4 | (register, 0x4000, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4000, 8) | (register, 0x40a8, 4) | inferred |
| 27 | 0x41c7f4 | (register, 0x40a8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x41c7fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x41c800 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x8, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | exact |
| 30 | 0x41c800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x41c800 | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x41c800 | (unique, 0xc200, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8) | inferred |
| 33 | 0x41c810 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x41c810 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c790\n0x41c7ac"]
    BB1["Block 1\n0x41c800\n0x41c810"]
    BB2["Block 2\n0x41c7b0\n0x41c7fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c790 | 0x41c7ac | 0 | 2 |
| 1 | 0x41c800 | 0x41c810 | 1 | 0 |
| 2 | 0x41c7b0 | 0x41c7fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c790\n0x41c7af"]
    BB1["Block 1\n0x41c7b0\n0x41c7ff"]
    BB2["Block 2\n0x41c800\n0x41c813"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c790 | 0x41c7af | 8 |
| 1 | 0x41c7b0 | 0x41c7ff | 20 |
| 2 | 0x41c800 | 0x41c813 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322eb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFSize["NvFSize"]
    ftell_callee["ftell"]
    NvFSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    NvFSize -->|"call"| fseek_callee
    ftell_callee["ftell"]
    NvFSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    NvFSize -->|"call"| fseek_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvFSize -->|"call"| AAsset_getLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c7b4` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c7cc` | No | Yes | fseek |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c7d4` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c7e8` | No | Yes | fseek |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c810` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf28` | — | — | INDIRECTION | No | Yes |
| `0x8a0cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvFSize | — | WRITE | Yes | Yes |
