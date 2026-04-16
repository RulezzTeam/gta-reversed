# Function: `png_chunk_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390dd0` |
| **Signature** | `void png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x390dd0` .. `0x390e47` |

## Function Metadata

**Comment:**

pngerror.c:497
DWARF DIE: 16e224
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390dd0
 * Signature: void png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_format_buffer @ 0x390eb8 | (global)
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:497
   DWARF DIE: 16e224
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_chunk_warning(png_const_structrp png_ptr,png_const_charp warning_message)

{
  long lVar1;
  char acStack_110 [216];
  long local_38;
  
                    /* Unresolved local var: char[214] msg@[DW_OP_breg31(sp): 0] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (png_ptr != (png_const_structrp)0x0) {
    png_format_buffer(png_ptr,acStack_110,warning_message);
    warning_message = acStack_110;
  }
  png_warning(png_ptr,warning_message);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390dd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x390dd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x390de4` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x390de8` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x390de8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x390de8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 6 | `0x390df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x390df8` | **CBRANCH** | `` | `(ram, 0x390e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x390e08` | **CALL** | `` | `(ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 9 | `0x390e08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4048, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x390e14` | **BRANCH** | `` | `(ram, 0x390e1c, 1)` | Unconditional jump to target address |
| 11 | `0x390e14` | **COPY** | `(unique, 0x10000046, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 12 | `0x390e1c` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x390e1c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000046, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x390e1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x390e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x390e20` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 17 | `0x390e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x390e20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 19 | `0x390e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 20 | `0x390e2c` | **CBRANCH** | `` | `(ram, 0x390e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x390e40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x390e44` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 23 | `0x390e44` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 24 | `0x390e44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4048, 8) | ? | — | 24 | 154 | 130 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 151 | 154 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 50 | 153 | 103 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 152 | 154 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 153 | 153 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 30 | 41 | 11 |
| warning_message | (unique, 0x10000046, 8) | ? | — | 135 | 182 | 47 |
| warning_message | (register, 0x4008, 8) | ? | — | 41 | 135 | 94 |
| warning_message | (register, 0x4008, 8) | ? | — | 36 | 135 | 99 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 23 | 91 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| warning_message | typedef png_const_charp char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x390e1c | INDIRECT@0x390e1c |
| warning_message | (register, 0x4008, 8) | 0x390e1c | CALL@0x390e1c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390dd0 | — |
| block_1 | BlockNode | B1 | 0x390dfc | — |
| block_2 | BlockNode | B2 | 0x390e1c | — |
| block_3 | BlockNode | B3 | 0x390e30 | — |
| block_4 | BlockNode | B4 | 0x390e44 | — |
| stmt_0 | StmtNode | assignment | 0x390dd0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x390dd0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x390de4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x390de8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x390de8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x390de8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x390df8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x390df8 | 7 |
| expr_15 | ExprNode | None (ram, 0x390e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x390e08 | 8 |
| expr_17 | ExprNode | None (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x390e08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4048, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x390e14 | 10 |
| expr_21 | ExprNode | None (ram, 0x390e1c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x390e14 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x390e1c | 12 |
| expr_25 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x390e1c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x10000046, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x390e1c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x390e1c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x390e20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x390e20 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390e20 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x390e28 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x390e2c | 20 |
| expr_41 | ExprNode | None (ram, 0x390e44, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | return | 0x390e40 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x390e44 | 22 |
| expr_45 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_46 | StmtNode | return | 0x390e44 | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x390e44 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390dd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x390dd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x390de4 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x390de8 | (unique, 0x1000004e, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000004e, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 4 | 0x390de8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x390de8 | (unique, 0xc200, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8) | inferred |
| 6 | 0x390df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x390df8 | if ((unique, 0x31600, 1)) goto (ram, 0x390e18, 1) |  | (ram, 0x390e18, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x390e08 | (ram, 0x390eb8, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 9 | 0x390e08 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4048, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4048, 8), (const, 0x24, 4) | inferred |
| 10 | 0x390e14 | branch((ram, 0x390e1c, 1)) |  | (ram, 0x390e1c, 1) | inferred |
| 11 | 0x390e14 | (unique, 0x10000046, 8) = copy((register, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x8, 8) | inferred |
| 12 | 0x390e1c | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x390e1c | (register, 0x4008, 8) = phi((unique, 0x10000046, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000046, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x390e1c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | inferred |
| 15 | 0x390e1c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x390e20 | (unique, 0x10000056, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000056, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 17 | 0x390e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x390e20 | (unique, 0xc200, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8) | inferred |
| 19 | 0x390e28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 20 | 0x390e2c | if ((register, 0x108, 1)) goto (ram, 0x390e44, 1) |  | (ram, 0x390e44, 1), (register, 0x108, 1) | inferred |
| 21 | 0x390e40 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x390e44 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 23 | 0x390e44 | return  |  | (const, 0x1, 4) | inferred |
| 24 | 0x390e44 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x390dd0\n0x390df8"]
    BB1["Block 1\n0x390dfc\n0x390e14"]
    BB2["Block 2\n0x390e1c\n0x390e2c"]
    BB3["Block 3\n0x390e30\n0x390e40"]
    BB4["Block 4\n0x390e44\n0x390e44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390dd0 | 0x390df8 | 0 | 2 |
| 1 | 0x390dfc | 0x390e14 | 1 | 1 |
| 2 | 0x390e1c | 0x390e2c | 2 | 2 |
| 3 | 0x390e30 | 0x390e40 | 1 | 0 |
| 4 | 0x390e44 | 0x390e44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x390dd0\n0x390dfb"]
    BB1["Block 1\n0x390dfc\n0x390e17"]
    BB2["Block 2\n0x390e18\n0x390e1b"]
    BB3["Block 3\n0x390e1c\n0x390e2f"]
    BB4["Block 4\n0x390e30\n0x390e43"]
    BB5["Block 5\n0x390e44\n0x390e47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390dd0 | 0x390dfb | 11 |
| 1 | 0x390dfc | 0x390e17 | 7 |
| 2 | 0x390e18 | 0x390e1b | 1 |
| 3 | 0x390e1c | 0x390e2f | 5 |
| 4 | 0x390e30 | 0x390e43 | 5 |
| 5 | 0x390e44 | 0x390e47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | warning_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x390eb8, 8) |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_warning["png_chunk_warning"]
    png_chunk_warning_caller["png_chunk_warning"]
    png_chunk_warning_caller --> png_chunk_warning
    None_callee[""]
    png_chunk_warning -->|"call"| None_callee
    png_format_buffer_callee["png_format_buffer"]
    png_chunk_warning -->|"call"| png_format_buffer_callee
    png_warning_callee["png_warning"]
    png_chunk_warning -->|"call"| png_warning_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_chunk_warning -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_warning` | `—` | `0x328ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x390de4` | No | No |  |
| `png_format_buffer` | `—` | `0x390eb8` | `0x390e08` | No | No |  |
| `png_warning` | `—` | `0x390610` | `0x390e1c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x390e44` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945680` | — | — | DATA | No | Yes |
| `0x328bac` | png_chunk_warning | — | COMPUTED_CALL | Yes | Yes |
| `0x869db0` | — | — | INDIRECTION | No | Yes |
| `0x8940e0` | — | — | DATA | No | Yes |
