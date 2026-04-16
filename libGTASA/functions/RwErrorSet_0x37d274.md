# Function: `RwErrorSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d274` |
| **Signature** | `RwError * RwErrorSet(RwError * code)` |
| **Return Type** | `RwError *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x37d274` .. `0x37d2cf` |

## Function Metadata

**Comment:**

baerr.cpp:146
DWARF DIE: 123f0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d274
 * Signature: RwError * RwErrorSet(RwError * code)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwError * | RwError
 * TYPE: int | int
 * TYPE: long | long
 */

/* baerr.cpp:146
   DWARF DIE: 123f0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwError * RwErrorSet(RwError *code)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = (long)_ZL11errorModule_0;
  piVar1 = (int *)((long)RwEngineInstance + lVar2);
  if ((*piVar1 == 0) && (piVar1[1] == -0x80000000)) {
    if (code->errorCode < 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = code->pluginID;
    }
    *piVar1 = iVar3;
    *(RwInt32 *)((long)RwEngineInstance + lVar2 + 4) = code->errorCode;
  }
  return code;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d280` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a82c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37d288` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x37d288` | **CAST** | `(unique, 0x10000032, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d288` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 4 | `0x37d28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x37d290` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x37d290` | **CBRANCH** | `` | `(ram, 0x37d2cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37d294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x37d294` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x37d29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 10 | `0x37d2a0` | **CBRANCH** | `` | `(ram, 0x37d2cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37d2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x37d2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37d2a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x37d2a8` | **CBRANCH** | `` | `(ram, 0x37d2b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x37d2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 16 | `0x37d2ac` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37d2b0` | **BRANCH** | `` | `(ram, 0x37d2b8, 1)` | Unconditional jump to target address |
| 18 | `0x37d2b4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x37d2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4)` | Store value to memory address |
| 20 | `0x37d2b8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37d2b8` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37d2b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37d2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x37d2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37d2c8` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 26 | `0x37d2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x37d2c8` | **INDIRECT** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37d2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37d2c8` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x37d2c8` | **CAST** | `(unique, 0x10000042, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x37d2c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 32 | `0x37d2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x37d2cc` | **COPY** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4)` | Direct copy/assignment of a value |
| 34 | `0x37d2cc` | **MULTIEQUAL** | `(ram, 0x99a82c, 4)` | `(ram, 0x99a82c, 4), (ram, 0x99a82c, 4), (ram, 0x99a82c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x37d2cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 36 | `0x37d2cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| code | (register, 0x4000, 8) | ? | — | 65 | 129 | 64 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 45 | 112 | 67 |
| iVar3 | (register, 0x4058, 4) | ? | — | 49 | 112 | 63 |
| iVar3 | (register, 0x4058, 4) | ? | — | 112 | 113 | 1 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 17 | 132 | 115 |
| lVar2 | (register, 0x4048, 8) | ? | — | 6 | 130 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RwError * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| code | RwError * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4058, 4) | 0x37d2b8 | STORE@0x37d2b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d274 | — |
| block_1 | BlockNode | B1 | 0x37d294 | — |
| block_2 | BlockNode | B2 | 0x37d2a4 | — |
| block_3 | BlockNode | B3 | 0x37d2b4 | — |
| block_4 | BlockNode | B4 | 0x37d2ac | — |
| block_5 | BlockNode | B5 | 0x37d2b8 | — |
| block_6 | BlockNode | B6 | 0x37d2cc | — |
| stmt_0 | StmtNode | assignment | 0x37d280 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a82c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d288 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d288 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d288 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37d28c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d290 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37d290 | 6 |
| expr_13 | ExprNode | None (ram, 0x37d2cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37d294 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d294 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d29c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80000000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37d2a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x37d2cc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x37d2a4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d2a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d2a8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x37d2a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x37d2b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x37d2ac | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d2ac | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x37d2b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x37d2b8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d2b4 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x37d2b8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d2b8 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d2b8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d2b8 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | load | 0x37d2c0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d2c0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d2c8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_52 | StmtNode | store | 0x37d2c8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d2c8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d2c8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d2c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37d2c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000042, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d2c8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_64 | StmtNode | return | 0x37d2cc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37d2cc | 33 |
| expr_67 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37d2cc | 34 |
| expr_69 | ExprNode | (ram, 0x99a82c, 4) (ram, 0x99a82c, 4), (ram, 0x99a82c, 4), (ram, 0x99a82c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37d2cc | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d2cc | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d280 | (register, 0x4048, 8) = int_sext((ram, 0x99a82c, 4)) | (register, 0x4048, 8) | (ram, 0x99a82c, 4) | inferred |
| 1 | 0x37d288 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (register, 0x4048, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (register, 0x4048, 8) | exact |
| 2 | 0x37d288 | (unique, 0x10000032, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000032, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d288 | (unique, 0x24100, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003a, 8) | inferred |
| 4 | 0x37d28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x37d290 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x37d290 | if ((unique, 0x31300, 1)) goto (ram, 0x37d2cc, 1) |  | (ram, 0x37d2cc, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x37d294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x37d294 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x37d29c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80000000, 4) | inferred |
| 10 | 0x37d2a0 | if ((register, 0x108, 1)) goto (ram, 0x37d2cc, 1) |  | (ram, 0x37d2cc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x37d2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x37d2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x37d2a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x37d2a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x37d2b4, 1) |  | (ram, 0x37d2b4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x37d2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 16 | 0x37d2ac | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37d2b0 | branch((ram, 0x37d2b8, 1)) |  | (ram, 0x37d2b8, 1) | inferred |
| 18 | 0x37d2b4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x37d2b8 | *((unique, 0x24100, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | exact |
| 20 | 0x37d2b8 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 21 | 0x37d2b8 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0x31, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0x31, 4) | inferred |
| 22 | 0x37d2b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 23 | 0x37d2c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x37d2c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 25 | 0x37d2c8 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (unique, 0x1000002a, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (unique, 0x1000002a, 8) | exact |
| 26 | 0x37d2c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x37d2c8 | (ram, 0x99a82c, 4) = indirect((ram, 0x99a82c, 4), (const, 0x3f, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x37d2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x37d2c8 | (unique, 0x1000002a, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x1000002a, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 30 | 0x37d2c8 | (unique, 0x10000042, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000042, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x37d2c8 | (unique, 0xc000, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8) | inferred |
| 32 | 0x37d2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x37d2cc | (ram, 0x99a82c, 4) = copy((ram, 0x99a82c, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4) | inferred |
| 34 | 0x37d2cc | (ram, 0x99a82c, 4) = phi((ram, 0x99a82c, 4), (ram, 0x99a82c, 4), (ram, 0x99a82c, 4)) | (ram, 0x99a82c, 4) | (ram, 0x99a82c, 4), (ram, 0x99a82c, 4), (ram, 0x99a82c, 4) | inferred |
| 35 | 0x37d2cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x37d2cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x37d274\n0x37d290"]
    BB1["Block 1\n0x37d294\n0x37d2a0"]
    BB2["Block 2\n0x37d2a4\n0x37d2a8"]
    BB3["Block 3\n0x37d2b4\n0x37d2b4"]
    BB4["Block 4\n0x37d2ac\n0x37d2b0"]
    BB5["Block 5\n0x37d2b8\n0x37d2c8"]
    BB6["Block 6\n0x37d2cc\n0x37d2cc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d274 | 0x37d290 | 0 | 2 |
| 1 | 0x37d294 | 0x37d2a0 | 1 | 2 |
| 2 | 0x37d2a4 | 0x37d2a8 | 1 | 2 |
| 3 | 0x37d2b4 | 0x37d2b4 | 1 | 1 |
| 4 | 0x37d2ac | 0x37d2b0 | 1 | 1 |
| 5 | 0x37d2b8 | 0x37d2c8 | 2 | 1 |
| 6 | 0x37d2cc | 0x37d2cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x37d274\n0x37d293"]
    BB1["Block 1\n0x37d294\n0x37d2a3"]
    BB2["Block 2\n0x37d2a4\n0x37d2ab"]
    BB3["Block 3\n0x37d2ac\n0x37d2b3"]
    BB4["Block 4\n0x37d2b4\n0x37d2b7"]
    BB5["Block 5\n0x37d2b8\n0x37d2cb"]
    BB6["Block 6\n0x37d2cc\n0x37d2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d274 | 0x37d293 | 8 |
| 1 | 0x37d294 | 0x37d2a3 | 4 |
| 2 | 0x37d2a4 | 0x37d2ab | 2 |
| 3 | 0x37d2ac | 0x37d2b3 | 2 |
| 4 | 0x37d2b4 | 0x37d2b7 | 1 |
| 5 | 0x37d2b8 | 0x37d2cb | 5 |
| 6 | 0x37d2cc | 0x37d2cf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RwError * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwErrorSet["RwErrorSet"]
    RwErrorSet_caller["RwErrorSet"]
    RwErrorSet_caller --> RwErrorSet
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwErrorSet` | `—` | `0x31c910` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f538` | — | — | DATA | No | Yes |
| `0x31c91c` | RwErrorSet | — | COMPUTED_CALL | Yes | Yes |
| `0x8692a8` | — | — | INDIRECTION | No | Yes |
| `0x8914c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwErrorSet | — | DATA | Yes | Yes |
