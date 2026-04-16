# Function: `_rwOpenGLLightsEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc850` |
| **Signature** | `void _rwOpenGLLightsEnable(RwBool enableLighting)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3cc850` .. `0x3cc8d7` |

## Function Metadata

**Comment:**

opengllights.cpp:308
DWARF DIE: 1e512c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc850
 * Signature: void _rwOpenGLLightsEnable(RwBool enableLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glLightModelfv @ 0x31cd20 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwReal * | RwReal
 */

/* opengllights.cpp:308
   DWARF DIE: 1e512c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwOpenGLLightsEnable(RwBool enableLighting)

{
  RwReal *params;
  
                    /* Unresolved local var: RwUInt32 idx@[???] */
  if (enableLighting == 0) {
    if (_rwOpenGLLightingEnabled != 0) {
      emu_glDisable(0xb50);
      _rwOpenGLLightingEnabled = 0;
    }
  }
  else {
    if (openglUseAmbientLight == '\x01') {
      params = openglOpaqueWhite;
    }
    else {
      params = _rwOpenGLOpaqueBlack;
    }
    emu_glLightModelfv(0xb53,params);
    if (_rwOpenGLLightingEnabled == 0) {
      emu_glEnable(0xb50);
      _rwOpenGLLightingEnabled = 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc85c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x3cc85c` | **CBRANCH** | `` | `(ram, 0x3cc87c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cc868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b318, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x3cc86c` | **CBRANCH** | `` | `(ram, 0x3cc89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3cc874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x99b300, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cc878` | **BRANCH** | `` | `(ram, 0x3cc8a4, 1)` | Unconditional jump to target address |
| 6 | `0x3cc888` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3cc888` | **CBRANCH** | `` | `(ram, 0x3cc8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3cc890` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb50, 4)` | Direct function call |
| 9 | `0x3cc890` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3cc890` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3cc894` | **COPY** | `(ram, 0x99b2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3cc898` | **BRANCH** | `` | `(ram, 0x3cc8cc, 1)` | Unconditional jump to target address |
| 13 | `0x3cc8a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3cc8a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3cc8a8` | **CALL** | `` | `(ram, 0x31cd20, 8), (const, 0xb53, 4), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x3cc8a8` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cc8a8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cc8b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3cc8b8` | **CBRANCH** | `` | `(ram, 0x3cc8cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3cc8c0` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xb50, 4)` | Direct function call |
| 21 | `0x3cc8c0` | **INDIRECT** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cc8c0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cc8c8` | **COPY** | `(ram, 0x99b2e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x3cc8cc` | **MULTIEQUAL** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3cc8cc` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3cc8d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x3cc8d4` | **COPY** | `(ram, 0x99b318, 1)` | `(ram, 0x99b318, 1)` | Direct copy/assignment of a value |
| 28 | `0x3cc8d4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enableLighting | (register, 0x4000, 4) | ? | — | 16 | 16 | 0 |
| params | (unique, 0x23700, 8) | ? | — | 38 | 165 | 127 |
| params | (register, 0x4008, 8) | ? | — | 45 | 165 | 120 |
| params | (register, 0x4008, 8) | ? | — | 73 | 165 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enableLighting | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| params | (register, 0x4008, 8) | 0x3cc8a4 | CALL@0x3cc8a8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc850 | — |
| block_1 | BlockNode | B1 | 0x3cc87c | — |
| block_2 | BlockNode | B2 | 0x3cc88c | — |
| block_3 | BlockNode | B3 | 0x3cc860 | — |
| block_4 | BlockNode | B4 | 0x3cc89c | — |
| block_5 | BlockNode | B5 | 0x3cc870 | — |
| block_6 | BlockNode | B6 | 0x3cc8a4 | — |
| block_7 | BlockNode | B7 | 0x3cc8bc | — |
| block_8 | BlockNode | B8 | 0x3cc8cc | — |
| stmt_0 | StmtNode | assignment | 0x3cc85c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3cc85c | 1 |
| expr_3 | ExprNode | None (ram, 0x3cc87c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc868 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x99b318, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3cc86c | 3 |
| expr_7 | ExprNode | None (ram, 0x3cc89c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc874 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x99b300, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3cc878 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cc8a4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc888 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3cc888 | 7 |
| expr_15 | ExprNode | None (ram, 0x3cc8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3cc890 | 8 |
| expr_17 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb50, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc890 | 9 |
| expr_19 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0x54, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc890 | 10 |
| expr_21 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x54, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc894 | 11 |
| expr_23 | ExprNode | (ram, 0x99b2e0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3cc898 | 12 |
| expr_25 | ExprNode | None (ram, 0x3cc8cc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc8a0 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc8a4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3cc8a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31cd20, 8), (const, 0xb53, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc8a8 | 16 |
| expr_33 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc8a8 | 17 |
| expr_35 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc8b8 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3cc8b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3cc8cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3cc8c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x331560, 8), (const, 0xb50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc8c0 | 21 |
| expr_43 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc8c0 | 22 |
| expr_45 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc8c8 | 23 |
| expr_47 | ExprNode | (ram, 0x99b2e0, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc8cc | 24 |
| expr_49 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)... | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc8cc | 25 |
| expr_51 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)... | — | — |
| stmt_52 | StmtNode | return | 0x3cc8d4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc8d4 | 27 |
| expr_55 | ExprNode | (ram, 0x99b318, 1) (ram, 0x99b318, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc8d4 | 28 |
| expr_57 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc85c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3cc85c | if ((unique, 0x31500, 1)) goto (ram, 0x3cc87c, 1) |  | (ram, 0x3cc87c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3cc868 | (register, 0x108, 1) = int_equal((ram, 0x99b318, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x99b318, 1), (const, 0x1, 1) | inferred |
| 3 | 0x3cc86c | if ((register, 0x108, 1)) goto (ram, 0x3cc89c, 1) |  | (ram, 0x3cc89c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3cc874 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x99b300, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x99b300, 8) | inferred |
| 5 | 0x3cc878 | branch((ram, 0x3cc8a4, 1)) |  | (ram, 0x3cc8a4, 1) | inferred |
| 6 | 0x3cc888 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3cc888 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc8cc, 1) |  | (ram, 0x3cc8cc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3cc890 | (ram, 0x3286d0, 8)((const, 0xb50, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb50, 4) | inferred |
| 9 | 0x3cc890 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x54, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x54, 4) | inferred |
| 10 | 0x3cc890 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x54, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x54, 4) | inferred |
| 11 | 0x3cc894 | (ram, 0x99b2e0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3cc898 | branch((ram, 0x3cc8cc, 1)) |  | (ram, 0x3cc8cc, 1) | inferred |
| 13 | 0x3cc8a0 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 14 | 0x3cc8a4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x3cc8a8 | (ram, 0x31cd20, 8)((const, 0xb53, 4), (register, 0x4008, 8)) |  | (ram, 0x31cd20, 8), (const, 0xb53, 4), (register, 0x4008, 8) | inferred |
| 16 | 0x3cc8a8 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x2d, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x2d, 4) | inferred |
| 17 | 0x3cc8a8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x2d, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x3cc8b8 | (unique, 0x31300, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3cc8b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3cc8cc, 1) |  | (ram, 0x3cc8cc, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x3cc8c0 | (ram, 0x331560, 8)((const, 0xb50, 4)) |  | (ram, 0x331560, 8), (const, 0xb50, 4) | inferred |
| 21 | 0x3cc8c0 | (ram, 0x99b318, 1) = indirect((ram, 0x99b318, 1), (const, 0x38, 4)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (const, 0x38, 4) | inferred |
| 22 | 0x3cc8c0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x38, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x38, 4) | inferred |
| 23 | 0x3cc8c8 | (ram, 0x99b2e0, 4) = copy((const, 0x1, 4)) | (ram, 0x99b2e0, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x3cc8cc | (ram, 0x99b318, 1) = phi((ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0x99b318, 1), (ram, 0... | inferred |
| 25 | 0x3cc8cc | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0... | inferred |
| 26 | 0x3cc8d4 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x3cc8d4 | (ram, 0x99b318, 1) = copy((ram, 0x99b318, 1)) | (ram, 0x99b318, 1) | (ram, 0x99b318, 1) | inferred |
| 28 | 0x3cc8d4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc850\n0x3cc85c"]
    BB1["Block 1\n0x3cc87c\n0x3cc888"]
    BB2["Block 2\n0x3cc88c\n0x3cc898"]
    BB3["Block 3\n0x3cc860\n0x3cc86c"]
    BB4["Block 4\n0x3cc89c\n0x3cc8a0"]
    BB5["Block 5\n0x3cc870\n0x3cc878"]
    BB6["Block 6\n0x3cc8a4\n0x3cc8b8"]
    BB7["Block 7\n0x3cc8bc\n0x3cc8c8"]
    BB8["Block 8\n0x3cc8cc\n0x3cc8d4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc850 | 0x3cc85c | 0 | 2 |
| 1 | 0x3cc87c | 0x3cc888 | 1 | 2 |
| 2 | 0x3cc88c | 0x3cc898 | 1 | 1 |
| 3 | 0x3cc860 | 0x3cc86c | 1 | 2 |
| 4 | 0x3cc89c | 0x3cc8a0 | 1 | 1 |
| 5 | 0x3cc870 | 0x3cc878 | 1 | 1 |
| 6 | 0x3cc8a4 | 0x3cc8b8 | 2 | 2 |
| 7 | 0x3cc8bc | 0x3cc8c8 | 1 | 1 |
| 8 | 0x3cc8cc | 0x3cc8d4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc850\n0x3cc85f"]
    BB1["Block 1\n0x3cc860\n0x3cc86f"]
    BB2["Block 2\n0x3cc870\n0x3cc87b"]
    BB3["Block 3\n0x3cc87c\n0x3cc88b"]
    BB4["Block 4\n0x3cc88c\n0x3cc89b"]
    BB5["Block 5\n0x3cc89c\n0x3cc8a3"]
    BB6["Block 6\n0x3cc8a4\n0x3cc8bb"]
    BB7["Block 7\n0x3cc8bc\n0x3cc8cb"]
    BB8["Block 8\n0x3cc8cc\n0x3cc8d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc850 | 0x3cc85f | 4 |
| 1 | 0x3cc860 | 0x3cc86f | 4 |
| 2 | 0x3cc870 | 0x3cc87b | 3 |
| 3 | 0x3cc87c | 0x3cc88b | 4 |
| 4 | 0x3cc88c | 0x3cc89b | 4 |
| 5 | 0x3cc89c | 0x3cc8a3 | 2 |
| 6 | 0x3cc8a4 | 0x3cc8bb | 6 |
| 7 | 0x3cc8bc | 0x3cc8cb | 4 |
| 8 | 0x3cc8cc | 0x3cc8d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enableLighting | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x31cd20, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsEnable["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable_caller["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable_caller --> _rwOpenGLLightsEnable
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsEnable -->|"call"| emu_glDisable_callee
    emu_glLightModelfv_callee["emu_glLightModelfv"]
    _rwOpenGLLightsEnable -->|"call"| emu_glLightModelfv_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLLightsEnable -->|"call"| emu_glEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsEnable` | `—` | `0x319d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cc890` | No | Yes | emu_glDisable |
| `emu_glLightModelfv` | `—` | `0x31cd20` | `0x3cc8a8` | No | Yes | emu_glLightModelfv |
| `emu_glEnable` | `—` | `0x331560` | `0x3cc8c0` | No | Yes | emu_glEnable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df30` | — | — | DATA | No | Yes |
| `0x319d0c` | _rwOpenGLLightsEnable | — | COMPUTED_CALL | Yes | Yes |
| `0x86b750` | — | — | INDIRECTION | No | Yes |
| `0x89a7c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLLightsEnable | — | WRITE | Yes | Yes |
