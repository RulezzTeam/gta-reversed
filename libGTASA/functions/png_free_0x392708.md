# Function: `png_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392708` |
| **Signature** | `void png_free(png_const_structrp png_ptr, png_voidp ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x392708` .. `0x392727` |

## Function Metadata

**Comment:**

pngmem.c:232
DWARF DIE: 1729bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392708
 * Signature: void png_free(png_const_structrp png_ptr, png_voidp ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngmem.c:232
   DWARF DIE: 1729bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_free(png_const_structrp png_ptr,png_voidp ptr)

{
  if ((png_ptr != (png_const_structrp)0x0) && (ptr != (png_voidp)0x0)) {
    if (png_ptr->free_fn != (png_free_ptr)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00392718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*png_ptr->free_fn)(png_ptr,ptr);
      return;
    }
                    /* Begin: inline void png_free_default(png_const_structrp png_ptr, png_voidp
                       ptr) */
    free(ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392708` | **CBRANCH** | `` | `(ram, 0x39271c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39270c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x39270c` | **CBRANCH** | `` | `(ram, 0x39271c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392710` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x392710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392714` | **CBRANCH** | `` | `(ram, 0x392720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392718` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x392718` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x39271c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x392724` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x392724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 32 | 32 |
| ptr | (register, 0x4008, 8) | ? | — | 2 | 11 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ptr | typedef png_voidp void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392708 | — |
| block_1 | BlockNode | B1 | 0x39270c | — |
| block_2 | BlockNode | B2 | 0x39271c | — |
| block_3 | BlockNode | B3 | 0x392710 | — |
| block_4 | BlockNode | B4 | 0x392720 | — |
| block_5 | BlockNode | B5 | 0x392718 | — |
| stmt_0 | StmtNode | assignment | 0x392708 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392708 | 1 |
| expr_3 | ExprNode | None (ram, 0x39271c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x39270c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x39270c | 3 |
| expr_7 | ExprNode | None (ram, 0x39271c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x392710 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392710 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392714 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392714 | 7 |
| expr_15 | ExprNode | None (ram, 0x392720, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x392718 | 8 |
| expr_17 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x392718 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | return | 0x39271c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x392724 | 11 |
| expr_23 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | return | 0x392724 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392708 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392708 | if ((unique, 0x31600, 1)) goto (ram, 0x39271c, 1) |  | (ram, 0x39271c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39270c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x39270c | if ((unique, 0x31600, 1)) goto (ram, 0x39271c, 1) |  | (ram, 0x39271c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392710 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x392710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 6 | 0x392714 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392714 | if ((unique, 0x31600, 1)) goto (ram, 0x392720, 1) |  | (ram, 0x392720, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392718 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x392718 | return  |  | (const, 0x1, 4) | inferred |
| 10 | 0x39271c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x392724 | (ram, 0x32dd10, 8)((register, 0x4008, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x392724 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392708\n0x392708"]
    BB1["Block 1\n0x39270c\n0x39270c"]
    BB2["Block 2\n0x39271c\n0x39271c"]
    BB3["Block 3\n0x392710\n0x392714"]
    BB4["Block 4\n0x392720\n0x392724"]
    BB5["Block 5\n0x392718\n0x392718"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392708 | 0x392708 | 0 | 2 |
| 1 | 0x39270c | 0x39270c | 1 | 2 |
| 2 | 0x39271c | 0x39271c | 2 | 0 |
| 3 | 0x392710 | 0x392714 | 1 | 2 |
| 4 | 0x392720 | 0x392724 | 1 | 0 |
| 5 | 0x392718 | 0x392718 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392708\n0x39270b"]
    BB1["Block 1\n0x39270c\n0x39270f"]
    BB2["Block 2\n0x392710\n0x392717"]
    BB3["Block 3\n0x392718\n0x39271b"]
    BB4["Block 4\n0x39271c\n0x39271f"]
    BB5["Block 5\n0x392720\n0x392727"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392708 | 0x39270b | 1 |
| 1 | 0x39270c | 0x39270f | 1 |
| 2 | 0x392710 | 0x392717 | 2 |
| 3 | 0x392718 | 0x39271b | 1 |
| 4 | 0x39271c | 0x39271f | 1 |
| 5 | 0x392720 | 0x392727 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ptr | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free["png_free"]
    png_free_caller["png_free"]
    png_free_caller --> png_free
    None_callee[""]
    png_free --->|"indirect"| None_callee
    free_callee["free"]
    png_free -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_free` | `—` | `0x32cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x392718` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x392724` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947740` | — | — | DATA | No | Yes |
| `0x32cd2c` | png_free | — | COMPUTED_CALL | Yes | Yes |
| `0x86a040` | — | — | INDIRECTION | No | Yes |
| `0x894950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x39271c` | png_free | png_free | — | CONDITIONAL_JUMP | No | Yes |
