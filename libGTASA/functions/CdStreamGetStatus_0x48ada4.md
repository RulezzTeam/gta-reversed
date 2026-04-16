# Function: `CdStreamGetStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ada4` |
| **Signature** | `int CdStreamGetStatus(int cid)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x48ada4` .. `0x48ae03` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:212
DWARF DIE: 4441bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ada4
 * Signature: int CdStreamGetStatus(int cid)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * | int
 */

/* eecdstream_osw.cpp:212
   DWARF DIE: 4441bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CdStreamGetStatus(int cid)

{
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int error@[???]
                       Unresolved local var: CdStreamReadInfo * pReadInfo@[???] */
  if (gpReadInfo[cid].loading != '\0') {
    return 0xff;
  }
  if (gpReadInfo[cid].size != 0) {
    return 0xfa;
  }
  piVar2 = &gpReadInfo[cid].error;
  if (*piVar2 != 0) {
    iVar1 = *piVar2;
    *piVar2 = 0;
    return iVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48adb0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48adb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x48adb4` | **PTRADD** | `(unique, 0x1000000b, 8)` | `(ram, 0x9eaa18, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x48adb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48adb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x48adb8` | **CBRANCH** | `` | `(ram, 0x48adc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48adc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x48adc0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 8 | `0x48adc0` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 9 | `0x48adc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x48adc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x48add0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x48add0` | **PTRADD** | `(unique, 0x10000023, 8)` | `(ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x48add0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48add4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x48add4` | **CBRANCH** | `` | `(ram, 0x48ade0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48addc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x48addc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |
| 18 | `0x48addc` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 19 | `0x48ade8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x48ade8` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x48ade8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000003b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48adec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x48adec` | **CBRANCH** | `` | `(ram, 0x48adfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x48adf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x48adf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x48adf4` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48adf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x48adf8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x48adf8` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 30 | `0x48ae00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x48ae00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x48ae00` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4040, 8) | ? | — | 40 | 91 | 51 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 45 | 62 | 17 |
| cid | (register, 0x4000, 4) | ? | — | 6 | 93 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cid | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cid | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ada4 | — |
| block_1 | BlockNode | B1 | 0x48adc4 | — |
| block_2 | BlockNode | B2 | 0x48ade0 | — |
| block_3 | BlockNode | B3 | 0x48adfc | — |
| block_4 | BlockNode | B4 | 0x48adf0 | — |
| block_5 | BlockNode | B5 | 0x48add8 | — |
| block_6 | BlockNode | B6 | 0x48adbc | — |
| stmt_0 | StmtNode | assignment | 0x48adb0 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48adb4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48adb4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (ram, 0x9eaa18, 8), (unique, 0x6db00, 8), (const, 0x3... | — | — |
| stmt_6 | StmtNode | assignment | 0x48adb4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000b, 8), (const, 0x12, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48adb8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x48adb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x48adc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x48adc0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48adc0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48adc0 | 8 |
| expr_17 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48adc4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48adc4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x48add0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48add0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000023, 8) (ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x48add0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48add4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x48add4 | 15 |
| expr_31 | ExprNode | None (ram, 0x48ade0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x48addc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48addc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0xfa, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48addc | 18 |
| expr_37 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x48ade8 | 19 |
| expr_39 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ade8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x48ade8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003b, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48adec | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x48adec | 23 |
| expr_47 | ExprNode | None (ram, 0x48adfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x48adf0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x48adf4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48adf4 | 26 |
| expr_53 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | return | 0x48adf8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48adf8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48adf8 | 29 |
| expr_59 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_60 | StmtNode | return | 0x48ae00 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48ae00 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48ae00 | 32 |
| expr_65 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48adb0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x48adb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x48adb4 | (unique, 0x1000000b, 8) = ptradd((ram, 0x9eaa18, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x1000000b, 8) | (ram, 0x9eaa18, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 3 | 0x48adb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000b, 8), (const, 0x12, 8) | inferred |
| 4 | 0x48adb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x48adb8 | if ((unique, 0x31500, 1)) goto (ram, 0x48adc4, 1) |  | (ram, 0x48adc4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x48adc0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x48adc0 | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 8 | 0x48adc0 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 9 | 0x48adc4 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x48adc4 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x48add0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x48add0 | (unique, 0x10000023, 8) = ptradd((ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000023, 8) | (ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 13 | 0x48add0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x4, 8) | inferred |
| 14 | 0x48add4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x48add4 | if ((unique, 0x31500, 1)) goto (ram, 0x48ade0, 1) |  | (ram, 0x48ade0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x48addc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x48addc | (register, 0x4000, 4) = copy((const, 0xfa, 4)) | (register, 0x4000, 4) | (const, 0xfa, 4) | inferred |
| 18 | 0x48addc | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 19 | 0x48ade8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x48ade8 | (unique, 0x1000003b, 8) = ptradd((ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000003b, 8) | (ram, 0x9eaa18, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x48ade8 | (register, 0x4040, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000003b, 8), (const, 0x14, 8) | inferred |
| 22 | 0x48adec | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 23 | 0x48adec | if ((unique, 0x31500, 1)) goto (ram, 0x48adfc, 1) |  | (ram, 0x48adfc, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x48adf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x48adf4 | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 26 | 0x48adf4 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x31, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x31, 4) | inferred |
| 27 | 0x48adf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x48adf8 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x48adf8 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 30 | 0x48ae00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x48ae00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x48ae00 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ada4\n0x48adb8"]
    BB1["Block 1\n0x48adc4\n0x48add4"]
    BB2["Block 2\n0x48ade0\n0x48adec"]
    BB3["Block 3\n0x48adfc\n0x48ae00"]
    BB4["Block 4\n0x48adf0\n0x48adf8"]
    BB5["Block 5\n0x48add8\n0x48addc"]
    BB6["Block 6\n0x48adbc\n0x48adc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ada4 | 0x48adb8 | 0 | 2 |
| 1 | 0x48adc4 | 0x48add4 | 1 | 2 |
| 2 | 0x48ade0 | 0x48adec | 1 | 2 |
| 3 | 0x48adfc | 0x48ae00 | 1 | 0 |
| 4 | 0x48adf0 | 0x48adf8 | 1 | 0 |
| 5 | 0x48add8 | 0x48addc | 1 | 0 |
| 6 | 0x48adbc | 0x48adc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ada4\n0x48adbb"]
    BB1["Block 1\n0x48adbc\n0x48adc3"]
    BB2["Block 2\n0x48adc4\n0x48add7"]
    BB3["Block 3\n0x48add8\n0x48addf"]
    BB4["Block 4\n0x48ade0\n0x48adef"]
    BB5["Block 5\n0x48adf0\n0x48adfb"]
    BB6["Block 6\n0x48adfc\n0x48ae03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ada4 | 0x48adbb | 6 |
| 1 | 0x48adbc | 0x48adc3 | 2 |
| 2 | 0x48adc4 | 0x48add7 | 5 |
| 3 | 0x48add8 | 0x48addf | 2 |
| 4 | 0x48ade0 | 0x48adef | 4 |
| 5 | 0x48adf0 | 0x48adfb | 3 |
| 6 | 0x48adfc | 0x48ae03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamGetStatus["CdStreamGetStatus"]
    CdStreamGetStatus_caller["CdStreamGetStatus"]
    CdStreamGetStatus_caller --> CdStreamGetStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamGetStatus` | `—` | `0x32ad40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946750` | — | — | DATA | No | Yes |
| `0x32ad4c` | CdStreamGetStatus | — | COMPUTED_CALL | Yes | Yes |
| `0x870308` | — | — | INDIRECTION | No | Yes |
| `0x8ae3a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9ea000` | — | CdStreamGetStatus | — | DATA | Yes | Yes |
