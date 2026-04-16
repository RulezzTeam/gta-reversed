# Function: `png_longjmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391370` |
| **Signature** | `void png_longjmp(png_const_structrp png_ptr, int val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 9 |
| **Body Range** | `0x391370` .. `0x391393` |

## Function Metadata

**Comment:**

pngerror.c:757
DWARF DIE: 16e621
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391370
 * Signature: void png_longjmp(png_const_structrp png_ptr, int val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: abort @ 0x319990 | <EXTERNAL>
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 */

/* pngerror.c:757
   DWARF DIE: 16e621
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_longjmp(png_const_structrp png_ptr,int val)

{
  if (((png_ptr != (png_const_structrp)0x0) && (png_ptr->longjmp_fn != (png_longjmp_ptr)0x0)) &&
     (png_ptr->jmp_buf_ptr != (jmp_buf *)0x0)) {
    (*png_ptr->longjmp_fn)(*png_ptr->jmp_buf_ptr,val);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391378` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x391378` | **CBRANCH** | `` | `(ram, 0x391390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39137c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39137c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x391380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x391380` | **CBRANCH** | `` | `(ram, 0x391390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x391384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x391384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x391388` | **CBRANCH** | `` | `(ram, 0x391390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39138c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000025, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x39138c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x391390` | **CALL** | `` | `(ram, 0x319990, 8)` | Direct function call |
| 13 | `0x391390` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 7 | 56 | 49 |
| val | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| val | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391370 | — |
| block_1 | BlockNode | B1 | 0x39137c | — |
| block_2 | BlockNode | B2 | 0x391384 | — |
| block_3 | BlockNode | B3 | 0x39138c | — |
| block_4 | BlockNode | B4 | 0x391390 | — |
| stmt_0 | StmtNode | assignment | 0x391378 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391378 | 1 |
| expr_3 | ExprNode | None (ram, 0x391390, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x39137c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39137c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x391380 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x391380 | 5 |
| expr_11 | ExprNode | None (ram, 0x391390, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x391384 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391384 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391388 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x391388 | 9 |
| expr_19 | ExprNode | None (ram, 0x391390, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x39138c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000025, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39138c | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x391390 | 12 |
| expr_25 | ExprNode | None (ram, 0x319990, 8) | — | — |
| stmt_26 | StmtNode | return | 0x391390 | 13 |
| expr_27 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391378 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391378 | if ((unique, 0x31600, 1)) goto (ram, 0x391390, 1) |  | (ram, 0x391390, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39137c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39137c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 4 | 0x391380 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x391380 | if ((unique, 0x31600, 1)) goto (ram, 0x391390, 1) |  | (ram, 0x391390, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x391384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x391384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 8 | 0x391388 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x391388 | if ((unique, 0x31600, 1)) goto (ram, 0x391390, 1) |  | (ram, 0x391390, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x39138c | (register, 0x4040, 8)((unique, 0x10000025, 8), (register, 0x4008, 4)) |  | (register, 0x4040, 8), (unique, 0x10000025, 8), (register, 0x4008, 4) | inferred |
| 11 | 0x39138c | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x391390 | (ram, 0x319990, 8)() |  | (ram, 0x319990, 8) | inferred |
| 13 | 0x391390 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x391370\n0x391378"]
    BB1["Block 1\n0x39137c\n0x391380"]
    BB2["Block 2\n0x391384\n0x391388"]
    BB3["Block 3\n0x39138c\n0x39138c"]
    BB4["Block 4\n0x391390\n0x391390"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391370 | 0x391378 | 0 | 2 |
| 1 | 0x39137c | 0x391380 | 1 | 2 |
| 2 | 0x391384 | 0x391388 | 1 | 2 |
| 3 | 0x39138c | 0x39138c | 1 | 1 |
| 4 | 0x391390 | 0x391390 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x391370\n0x39137b"]
    BB1["Block 1\n0x39137c\n0x391383"]
    BB2["Block 2\n0x391384\n0x39138b"]
    BB3["Block 3\n0x39138c\n0x39138f"]
    BB4["Block 4\n0x391390\n0x391393"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391370 | 0x39137b | 3 |
| 1 | 0x39137c | 0x391383 | 2 |
| 2 | 0x391384 | 0x39138b | 2 |
| 3 | 0x39138c | 0x39138f | 1 |
| 4 | 0x391390 | 0x391393 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | val | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319990, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_longjmp["png_longjmp"]
    png_error_caller["png_error"]
    png_error_caller --> png_longjmp
    None_callee[""]
    png_longjmp --->|"indirect"| None_callee
    abort_callee["abort"]
    png_longjmp -->|"call"| abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_error` | `—` | `0x390434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x39138c` | Yes | No |  |
| `abort` | `<EXTERNAL>` | `0x319990` | `0x391390` | No | Yes | abort |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869e00` | — | — | INDIRECTION | No | Yes |
| `0x894220` | — | — | DATA | No | Yes |
| `0x3904a0` | png_error | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_longjmp | — | WRITE | Yes | Yes |
