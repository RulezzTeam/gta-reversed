# Function: `GetNumLevels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34628c` |
| **Signature** | `RwUInt32 GetNumLevels(RwUInt32 width, RwUInt32 height)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x34628c` .. `0x3462df` |

## Function Metadata

**Comment:**

texcreate.cpp:42
DWARF DIE: 311c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34628c
 * Signature: RwUInt32 GetNumLevels(RwUInt32 width, RwUInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* texcreate.cpp:42
   DWARF DIE: 311c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 GetNumLevels(RwUInt32 width,RwUInt32 height)

{
  RwUInt32 RVar1;
  
                    /* Unresolved local var: RwUInt32 curWidth@[DW_OP_reg0(x0)]
                       Unresolved local var: RwUInt32 curHeight@[DW_OP_reg1(x1)]
                       Unresolved local var: RwUInt32 numLevels@[DW_OP_constu: 1; DW_OP_stack_value]
                        */
  if ((width == 1) && (height == 1)) {
    return 1;
  }
  RVar1 = 1;
  do {
    width = width >> 1;
    height = height >> 1;
    if (width == 0) {
      width = 1;
    }
    if (height == 0) {
      height = 1;
    }
    RVar1 = RVar1 + 1;
  } while ((width != 1) || (height != 1));
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34628c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x346290` | **CBRANCH** | `` | `(ram, 0x3462a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x346294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x346298` | **CBRANCH** | `` | `(ram, 0x3462a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3462a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x3462a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x3462a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x3462ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3462ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3462ac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3462ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3462b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3462b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3462b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3462b8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x3462b8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3462bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3462c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3462c0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x3462c0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3462c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3462c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x3462cc` | **CBRANCH** | `` | `(ram, 0x3462ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3462d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3462d4` | **CBRANCH** | `` | `(ram, 0x3462ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3462dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x3462dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (unique, 0x3c500, 4) | ? | — | 70 | 169 | 99 |
| width | (unique, 0x3c500, 4) | ? | — | 47 | 113 | 66 |
| width | (unique, 0x50c00, 4) | ? | — | 29 | 113 | 84 |
| width | (register, 0x4000, 4) | ? | — | 29 | 169 | 140 |
| width | (register, 0x4000, 4) | ? | — | 5 | 169 | 164 |
| height | (unique, 0x3c500, 4) | ? | — | 89 | 172 | 83 |
| height | (unique, 0x3c500, 4) | ? | — | 63 | 111 | 48 |
| height | (unique, 0x50c00, 4) | ? | — | 31 | 111 | 80 |
| height | (register, 0x4008, 4) | ? | — | 31 | 172 | 141 |
| height | (register, 0x4008, 4) | ? | — | 17 | 172 | 155 |
| RVar1 | (unique, 0x22f00, 4) | ? | — | 78 | 181 | 103 |
| RVar1 | (register, 0x4040, 4) | ? | — | 78 | 181 | 103 |
| RVar1 | (register, 0x4040, 4) | ? | — | 181 | 182 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwUInt32 dword | 5 |
| height | typedef RwUInt32 dword | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| width | typedef RwUInt32 dword | (register, 0x4000, 4) |
| width | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| width | (unique, 0x3c500, 4) | 0x3462b8 | MULTIEQUAL@0x3462ac, MULTIEQUAL@0x3462ac, INT_NOTEQUAL@0x3462c4 |
| width | (register, 0x4000, 4) | 0x3462ac | INT_RIGHT@0x3462ac |
| height | (unique, 0x3c500, 4) | 0x3462c0 | MULTIEQUAL@0x3462ac, MULTIEQUAL@0x3462ac, INT_NOTEQUAL@0x3462d0 |
| height | (register, 0x4008, 4) | 0x3462ac | INT_RIGHT@0x3462b0 |
| RVar1 | (register, 0x4040, 4) | 0x3462ac | INT_ADD@0x3462c8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34628c | — |
| block_1 | BlockNode | B1 | 0x346294 | — |
| block_2 | BlockNode | B2 | 0x3462a8 | — |
| block_3 | BlockNode | B3 | 0x3462ac | — |
| block_4 | BlockNode | B4 | 0x3462b8 | — |
| block_5 | BlockNode | B5 | 0x3462b8 | — |
| block_6 | BlockNode | B6 | 0x3462c0 | — |
| block_7 | BlockNode | B7 | 0x3462c0 | — |
| block_8 | BlockNode | B8 | 0x3462d0 | — |
| block_9 | BlockNode | B9 | 0x3462d8 | — |
| block_10 | BlockNode | B10 | 0x34629c | — |
| stmt_0 | StmtNode | assignment | 0x34628c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x346290 | 1 |
| expr_3 | ExprNode | None (ram, 0x3462a8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x346294 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x346298 | 3 |
| expr_7 | ExprNode | None (ram, 0x3462a8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x3462a4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3462a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3462a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3462ac | 7 |
| expr_15 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3462ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x3c500, 4), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3462ac | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x3c500, 4), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3462ac | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3462b0 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3462b4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3462b8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3462b8 | 14 |
| expr_29 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3462b8 | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3462bc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3462c0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3462c0 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3462c0 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3462c4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3462c8 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3462cc | 22 |
| expr_45 | ExprNode | None (ram, 0x3462ac, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3462d0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3462d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3462ac, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x3462dc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3462dc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34628c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x346290 | if ((register, 0x108, 1)) goto (ram, 0x3462a8, 1) |  | (ram, 0x3462a8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x346294 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x346298 | if ((register, 0x108, 1)) goto (ram, 0x3462a8, 1) |  | (ram, 0x3462a8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3462a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x3462a4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x3462a8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x3462ac | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3462ac | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 9 | 0x3462ac | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 10 | 0x3462ac | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x3462b0 | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3462b4 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3462b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3462b8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x3462b8 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 16 | 0x3462bc | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3462c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3462c0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x3462c0 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 20 | 0x3462c4 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 21 | 0x3462c8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 22 | 0x3462cc | if ((register, 0x108, 1)) goto (ram, 0x3462ac, 1) |  | (ram, 0x3462ac, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3462d0 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3462d4 | if ((register, 0x108, 1)) goto (ram, 0x3462ac, 1) |  | (ram, 0x3462ac, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3462dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x3462dc | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x34628c\n0x346290"]
    BB1["Block 1\n0x346294\n0x346298"]
    BB2["Block 2\n0x3462a8\n0x3462a8"]
    BB3["Block 3\n0x3462ac\n0x3462b8"]
    BB4["Block 4\n0x3462b8\n0x3462b8"]
    BB5["Block 5\n0x3462b8\n0x3462c0"]
    BB6["Block 6\n0x3462c0\n0x3462c0"]
    BB7["Block 7\n0x3462c0\n0x3462cc"]
    BB8["Block 8\n0x3462d0\n0x3462d4"]
    BB9["Block 9\n0x3462d8\n0x3462dc"]
    BB10["Block 10\n0x34629c\n0x3462a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34628c | 0x346290 | 0 | 2 |
| 1 | 0x346294 | 0x346298 | 1 | 2 |
| 2 | 0x3462a8 | 0x3462a8 | 2 | 1 |
| 3 | 0x3462ac | 0x3462b8 | 3 | 2 |
| 4 | 0x3462b8 | 0x3462b8 | 1 | 1 |
| 5 | 0x3462b8 | 0x3462c0 | 2 | 2 |
| 6 | 0x3462c0 | 0x3462c0 | 1 | 1 |
| 7 | 0x3462c0 | 0x3462cc | 2 | 2 |
| 8 | 0x3462d0 | 0x3462d4 | 1 | 2 |
| 9 | 0x3462d8 | 0x3462dc | 1 | 0 |
| 10 | 0x34629c | 0x3462a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x34628c\n0x346293"]
    BB1["Block 1\n0x346294\n0x34629b"]
    BB2["Block 2\n0x34629c\n0x3462a7"]
    BB3["Block 3\n0x3462a8\n0x3462ab"]
    BB4["Block 4\n0x3462ac\n0x3462cf"]
    BB5["Block 5\n0x3462d0\n0x3462d7"]
    BB6["Block 6\n0x3462d8\n0x3462df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34628c | 0x346293 | 2 |
| 1 | 0x346294 | 0x34629b | 2 |
| 2 | 0x34629c | 0x3462a7 | 3 |
| 3 | 0x3462a8 | 0x3462ab | 1 |
| 4 | 0x3462ac | 0x3462cf | 9 |
| 5 | 0x3462d0 | 0x3462d7 | 2 |
| 6 | 0x3462d8 | 0x3462df | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |
| 8 | 9 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867170` | — | — | INDIRECTION | No | Yes |
| `0x888f20` | — | — | DATA | No | Yes |
