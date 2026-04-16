# Function: `emit_message`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671ab4` |
| **Signature** | `void emit_message(j_common_ptr cinfo, int msg_level)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x671ab4` .. `0x671b17` |

## Function Metadata

**Comment:**

JERROR.C:132
DWARF DIE: c9d6bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671ab4
 * Signature: void emit_message(j_common_ptr cinfo, int msg_level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: int | int
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JERROR.C:132
   DWARF DIE: c9d6bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emit_message(j_common_ptr cinfo,int msg_level)

{
  long lVar1;
  jpeg_error_mgr *pjVar2;
  
                    /* Unresolved local var: jpeg_error_mgr * err@[???] */
  pjVar2 = cinfo->err;
  if (msg_level < 0) {
    lVar1 = pjVar2->num_warnings;
    if ((lVar1 == 0) || (2 < pjVar2->trace_level)) {
      (*pjVar2->output_message)(cinfo);
      lVar1 = pjVar2->num_warnings;
    }
    pjVar2->num_warnings = lVar1 + 1;
  }
  else if (msg_level <= pjVar2->trace_level) {
                    /* WARNING: Could not recover jumptable at 0x00671ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pjVar2->output_message)(cinfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671ac0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x671ac0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671ac4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x671ac4` | **CBRANCH** | `` | `(ram, 0x671ae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x671ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x671ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x671ad0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x671ad0` | **CBRANCH** | `` | `(ram, 0x671b0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x671ad4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x671ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x671ae0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x671ae0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x671ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x671ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x671ae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x671ae8` | **CBRANCH** | `` | `(ram, 0x671af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x671aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x671aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x671af4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x671af4` | **CBRANCH** | `` | `(ram, 0x671b04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x671af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x671af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x671afc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x671b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x671b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x671b04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x671b04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x671b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 28 | `0x671b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x671b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 90 | 186 | 96 |
| lVar1 | (register, 0x4040, 8) | ? | — | 62 | 186 | 124 |
| lVar1 | (register, 0x4040, 8) | ? | — | 86 | 186 | 100 |
| pjVar2 | (register, 0x4098, 8) | ? | — | 17 | 224 | 207 |
| msg_level | (register, 0x4008, 4) | ? | — | 20 | 35 | 15 |
| cinfo | (register, 0x4000, 8) | ? | — | 49 | 217 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| msg_level | int | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x671b04 | INT_ADD@0x671b04 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671ab4 | — |
| block_1 | BlockNode | B1 | 0x671ae4 | — |
| block_2 | BlockNode | B2 | 0x671aec | — |
| block_3 | BlockNode | B3 | 0x671af8 | — |
| block_4 | BlockNode | B4 | 0x671b04 | — |
| block_5 | BlockNode | B5 | 0x671ac8 | — |
| block_6 | BlockNode | B6 | 0x671b0c | — |
| block_7 | BlockNode | B7 | 0x671ad4 | — |
| stmt_0 | StmtNode | load | 0x671ac0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671ac0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x671ac4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x671ac4 | 3 |
| expr_7 | ExprNode | None (ram, 0x671ae4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x671ac8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671ac8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x7c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x671ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x671ad0 | 7 |
| expr_15 | ExprNode | None (ram, 0x671b0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x671ad4 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671ad4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x671ae0 | 10 |
| expr_21 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x671ae0 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | load | 0x671ae4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x671ae4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x671ae8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x671ae8 | 15 |
| expr_31 | ExprNode | None (ram, 0x671af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x671aec | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x671aec | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x7c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x671af4 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x671af4 | 19 |
| expr_39 | ExprNode | None (ram, 0x671b04, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x671af8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x671af8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | call | 0x671afc | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x671b00 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x671b00 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x671b04 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x671b04 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x671b08 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x671b08 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_58 | StmtNode | return | 0x671b14 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671ac0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x671ac0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x671ac4 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x671ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x671ae4, 1) |  | (ram, 0x671ae4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x671ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x671ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x7c, 8) | inferred |
| 6 | 0x671ad0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x671ad0 | if ((unique, 0x2400, 1)) goto (ram, 0x671b0c, 1) |  | (ram, 0x671b0c, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x671ad4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x671ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 10 | 0x671ae0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x671ae0 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x671ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x671ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 14 | 0x671ae8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x671ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x671af8, 1) |  | (ram, 0x671af8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x671aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x671aec | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x7c, 8) | inferred |
| 18 | 0x671af4 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x671af4 | if ((unique, 0x2400, 1)) goto (ram, 0x671b04, 1) |  | (ram, 0x671b04, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x671af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x671af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 22 | 0x671afc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x671b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x671b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 25 | 0x671b04 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 26 | 0x671b04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x671b08 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 28 | 0x671b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 29 | 0x671b14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x671ab4\n0x671ac4"]
    BB1["Block 1\n0x671ae4\n0x671ae8"]
    BB2["Block 2\n0x671aec\n0x671af4"]
    BB3["Block 3\n0x671af8\n0x671b00"]
    BB4["Block 4\n0x671b04\n0x671b08"]
    BB5["Block 5\n0x671ac8\n0x671ad0"]
    BB6["Block 6\n0x671b0c\n0x671b14"]
    BB7["Block 7\n0x671ad4\n0x671ae0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671ab4 | 0x671ac4 | 0 | 2 |
| 1 | 0x671ae4 | 0x671ae8 | 1 | 2 |
| 2 | 0x671aec | 0x671af4 | 1 | 2 |
| 3 | 0x671af8 | 0x671b00 | 2 | 1 |
| 4 | 0x671b04 | 0x671b08 | 2 | 1 |
| 5 | 0x671ac8 | 0x671ad0 | 1 | 2 |
| 6 | 0x671b0c | 0x671b14 | 2 | 0 |
| 7 | 0x671ad4 | 0x671ae0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x671ab4\n0x671ac7"]
    BB1["Block 1\n0x671ac8\n0x671ad3"]
    BB2["Block 2\n0x671ad4\n0x671ae3"]
    BB3["Block 3\n0x671ae4\n0x671aeb"]
    BB4["Block 4\n0x671aec\n0x671af7"]
    BB5["Block 5\n0x671af8\n0x671b03"]
    BB6["Block 6\n0x671b04\n0x671b0b"]
    BB7["Block 7\n0x671b0c\n0x671b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671ab4 | 0x671ac7 | 5 |
| 1 | 0x671ac8 | 0x671ad3 | 3 |
| 2 | 0x671ad4 | 0x671ae3 | 4 |
| 3 | 0x671ae4 | 0x671aeb | 2 |
| 4 | 0x671aec | 0x671af7 | 3 |
| 5 | 0x671af8 | 0x671b03 | 3 |
| 6 | 0x671b04 | 0x671b0b | 2 |
| 7 | 0x671b0c | 0x671b17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | msg_level | int |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emit_message["emit_message"]
    None_callee[""]
    emit_message --->|"indirect"| None_callee
    None_callee[""]
    emit_message --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x671ae0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x671afc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc80` | — | — | INDIRECTION | No | Yes |
| `0x8de408` | — | — | DATA | No | Yes |
| `0x671a44` | jpeg_std_error | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emit_message | — | WRITE | Yes | Yes |
