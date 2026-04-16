# Function: `FileWriteEndian`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3830f8` |
| **Signature** | `void FileWriteEndian(OSFile file, uchar * data, uint size, uint swapSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x3830f8` .. `0x3831b7` |

## Function Metadata

**Comment:**

batexdb.cpp:113
DWARF DIE: 14ce6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3830f8
 * Signature: void FileWriteEndian(OSFile file, uchar * data, uint size, uint swapSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uchar * | uchar
 * TYPE: uint | uint
 */

/* batexdb.cpp:113
   DWARF DIE: 14ce6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FileWriteEndian(OSFile file,uchar *data,uint size,uint swapSize)

{
  if (swapSize == 2) {
    for (; size != 0; size = size - 2) {
      OS_FileWrite(file,data + 1,1);
      OS_FileWrite(file,data,1);
      data = data + 2;
    }
  }
  else if (swapSize == 4) {
    for (; size != 0; size = size - 4) {
      OS_FileWrite(file,data + 3,1);
      OS_FileWrite(file,data + 2,1);
      OS_FileWrite(file,data + 1,1);
      OS_FileWrite(file,data,1);
      data = data + 4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x383118` | **CBRANCH** | `` | `(ram, 0x383178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38311c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3 | `0x383120` | **CBRANCH** | `` | `(ram, 0x3831a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x383124` | **INT_NOTEQUAL** | `(unique, 0x10000056, 1)` | `(unique, 0x1000005f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x383124` | **CBRANCH** | `` | `(ram, 0x3831a8, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 6 | `0x383124` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x383124` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x78c00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x383128` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x383134` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 10 | `0x383138` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x383144` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 12 | `0x383148` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x383154` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 14 | `0x383164` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8), (...` | Direct function call |
| 15 | `0x383168` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer subtraction |
| 16 | `0x38316c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x383178` | **INT_NOTEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x383178` | **CBRANCH** | `` | `(ram, 0x3831a8, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 19 | `0x383178` | **MULTIEQUAL** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x383178` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x78c00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38317c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x383188` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 23 | `0x383198` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 24 | `0x38319c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000052, 4), (const, 0x2, 4)` | Integer subtraction |
| 25 | `0x3831a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3831b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 60 | 134 | 74 |
| data | (unique, 0x23700, 8) | ? | — | 93 | 411 | 318 |
| data | (unique, 0x23700, 8) | ? | — | 140 | 408 | 268 |
| data | (unique, 0x1000004a, 8) | ? | — | 122 | 408 | 286 |
| data | (unique, 0x10000057, 8) | ? | — | 53 | 411 | 358 |
| data | (register, 0x4008, 8) | ? | — | 408 | 411 | 3 |
| size | (unique, 0x78c00, 4) | ? | — | 88 | 412 | 324 |
| size | (unique, 0x78c00, 4) | ? | — | 135 | 409 | 274 |
| size | (unique, 0x10000052, 4) | ? | — | 117 | 409 | 292 |
| size | (unique, 0x1000005f, 4) | ? | — | 48 | 412 | 364 |
| size | (register, 0x4010, 4) | ? | — | 409 | 412 | 3 |
| swapSize | (register, 0x4018, 4) | ? | — | 29 | 41 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| data | uchar * | 5 |
| size | uint | 5 |
| swapSize | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (unique, 0x1000004a, 8) | 0x383178 | PTRADD@0x38317c, CALL@0x383198, PTRADD@0x3831a0 |
| data | (unique, 0x10000057, 8) | 0x383124 | PTRADD@0x383128, PTRADD@0x383138, PTRADD@0x383148, CALL@0x383164, PTRADD@0x38316c |
| size | (unique, 0x10000052, 4) | 0x383178 | INT_NOTEQUAL@0x383178, INT_SUB@0x38319c |
| size | (unique, 0x1000005f, 4) | 0x383124 | INT_NOTEQUAL@0x383124, INT_SUB@0x383168 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3830f8 | — |
| block_1 | BlockNode | B1 | 0x383178 | — |
| block_2 | BlockNode | B2 | 0x38317c | — |
| block_3 | BlockNode | B3 | 0x38311c | — |
| block_4 | BlockNode | B4 | 0x383124 | — |
| block_5 | BlockNode | B5 | 0x383128 | — |
| block_6 | BlockNode | B6 | 0x3831a8 | — |
| stmt_0 | StmtNode | assignment | 0x383110 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x383118 | 1 |
| expr_3 | ExprNode | None (ram, 0x383178, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38311c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x383120 | 3 |
| expr_7 | ExprNode | None (ram, 0x3831a8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x383124 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1000005f, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x383124 | 5 |
| expr_11 | ExprNode | None (ram, 0x3831a8, 1), (unique, 0x10000056, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x383124 | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x383124 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x78c00, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x383128 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | call | 0x383134 | 9 |
| expr_19 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x383138 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | call | 0x383144 | 11 |
| expr_23 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x383148 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | call | 0x383154 | 13 |
| expr_27 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_28 | StmtNode | call | 0x383164 | 14 |
| expr_29 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x383168 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000005f, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38316c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x383178 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000052, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x383178 | 18 |
| expr_37 | ExprNode | None (ram, 0x3831a8, 1), (unique, 0x10000049, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x383178 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x383178 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 4) (unique, 0x78c00, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38317c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | call | 0x383188 | 22 |
| expr_45 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_46 | StmtNode | call | 0x383198 | 23 |
| expr_47 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x38319c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000052, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3831a0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3831b4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383110 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 1 | 0x383118 | if ((register, 0x108, 1)) goto (ram, 0x383178, 1) |  | (ram, 0x383178, 1), (register, 0x108, 1) | inferred |
| 2 | 0x38311c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 3 | 0x383120 | if ((register, 0x108, 1)) goto (ram, 0x3831a8, 1) |  | (ram, 0x3831a8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x383124 | (unique, 0x10000056, 1) = int_notequal((unique, 0x1000005f, 4), (const, 0x0, 4)) | (unique, 0x10000056, 1) | (unique, 0x1000005f, 4), (const, 0x0, 4) | inferred |
| 5 | 0x383124 | if ((unique, 0x10000056, 1)) goto (ram, 0x3831a8, 1) |  | (ram, 0x3831a8, 1), (unique, 0x10000056, 1) | inferred |
| 6 | 0x383124 | (unique, 0x10000057, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x10000057, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x383124 | (unique, 0x1000005f, 4) = phi((unique, 0x78c00, 4), (register, 0x4010, 4)) | (unique, 0x1000005f, 4) | (unique, 0x78c00, 4), (register, 0x4010, 4) | inferred |
| 8 | 0x383128 | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 9 | 0x383134 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 10 | 0x383138 | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x383144 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 12 | 0x383148 | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x383154 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 14 | 0x383164 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x10000057, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8),... | inferred |
| 15 | 0x383168 | (unique, 0x78c00, 4) = (unique, 0x1000005f, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x1000005f, 4), (const, 0x4, 4) | exact |
| 16 | 0x38316c | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 17 | 0x383178 | (unique, 0x10000049, 1) = int_notequal((unique, 0x10000052, 4), (const, 0x0, 4)) | (unique, 0x10000049, 1) | (unique, 0x10000052, 4), (const, 0x0, 4) | inferred |
| 18 | 0x383178 | if ((unique, 0x10000049, 1)) goto (ram, 0x3831a8, 1) |  | (ram, 0x3831a8, 1), (unique, 0x10000049, 1) | inferred |
| 19 | 0x383178 | (unique, 0x1000004a, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x383178 | (unique, 0x10000052, 4) = phi((unique, 0x78c00, 4), (register, 0x4010, 4)) | (unique, 0x10000052, 4) | (unique, 0x78c00, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x38317c | (unique, 0x23700, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x383188 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 23 | 0x383198 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x1000004a, 8), (const, 0x1, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8),... | inferred |
| 24 | 0x38319c | (unique, 0x78c00, 4) = (unique, 0x10000052, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x10000052, 4), (const, 0x2, 4) | exact |
| 25 | 0x3831a0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3831b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3830f8\n0x383118"]
    BB1["Block 1\n0x383178\n0x383178"]
    BB2["Block 2\n0x38317c\n0x3831a4"]
    BB3["Block 3\n0x38311c\n0x383120"]
    BB4["Block 4\n0x383124\n0x383124"]
    BB5["Block 5\n0x383128\n0x383170"]
    BB6["Block 6\n0x3831a8\n0x3831b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3830f8 | 0x383118 | 0 | 2 |
| 1 | 0x383178 | 0x383178 | 2 | 2 |
| 2 | 0x38317c | 0x3831a4 | 1 | 1 |
| 3 | 0x38311c | 0x383120 | 1 | 2 |
| 4 | 0x383124 | 0x383124 | 2 | 2 |
| 5 | 0x383128 | 0x383170 | 1 | 1 |
| 6 | 0x3831a8 | 0x3831b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3830f8\n0x38311b"]
    BB1["Block 1\n0x38311c\n0x383123"]
    BB2["Block 2\n0x383124\n0x383127"]
    BB3["Block 3\n0x383128\n0x383173"]
    BB4["Block 4\n0x383174\n0x383177"]
    BB5["Block 5\n0x383178\n0x38317b"]
    BB6["Block 6\n0x38317c\n0x3831a7"]
    BB7["Block 7\n0x3831a8\n0x3831b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3830f8 | 0x38311b | 9 |
| 1 | 0x38311c | 0x383123 | 2 |
| 2 | 0x383124 | 0x383127 | 1 |
| 3 | 0x383128 | 0x383173 | 19 |
| 4 | 0x383174 | 0x383177 | 1 |
| 5 | 0x383178 | 0x38317b | 1 |
| 6 | 0x38317c | 0x3831a7 | 11 |
| 7 | 0x3831a8 | 0x3831b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | data | uchar * |
| parameter | size | uint |
| parameter | swapSize | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FileWriteEndian["FileWriteEndian"]
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    FileWriteEndian -->|"call"| OS_FileWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383134` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383144` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383154` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383164` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383188` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x383198` | No | Yes | OS_FileWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8697a0` | — | — | INDIRECTION | No | Yes |
| `0x892708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FileWriteEndian | — | WRITE | Yes | Yes |
