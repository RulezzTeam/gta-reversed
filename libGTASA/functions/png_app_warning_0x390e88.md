# Function: `png_app_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390e88` |
| **Signature** | `void png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x390e88` .. `0x390e9f` |

## Function Metadata

**Comment:**

pngerror.c:392
DWARF DIE: 16e298
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390e88
 * Signature: void png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: png_error @ 0x390434 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:392
   DWARF DIE: 16e298
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_app_warning(png_const_structrp png_ptr,png_const_charp error_message)

{
  if ((*(byte *)((long)&png_ptr->flags + 2) >> 5 & 1) != 0) {
    png_warning(png_ptr,error_message);
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,error_message);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x390e88` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x390e88` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x2, 8)` | Integer addition |
| 3 | `0x390e88` | **CAST** | `(unique, 0x10000025, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 4 | `0x390e88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 5 | `0x390e8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x390e8c` | **CBRANCH** | `` | `(ram, 0x390e94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x390e8c` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x390e8c` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x390e90` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x390e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x390e9c` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x390e9c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 8 | 39 | 31 |
| error_message | (register, 0x4008, 8) | ? | — | 8 | 18 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390e88 | — |
| block_1 | BlockNode | B1 | 0x390e94 | — |
| block_2 | BlockNode | B2 | 0x390e90 | — |
| stmt_0 | StmtNode | load | 0x390e88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x390e88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x390e88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390e88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000015, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x390e88 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x390e8c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x390e8c | 6 |
| expr_13 | ExprNode | None (ram, 0x390e94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x390e8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x390e8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x390e90 | 9 |
| expr_19 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | return | 0x390e90 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x390e9c | 11 |
| expr_23 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | return | 0x390e9c | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390e88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x390e88 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 2 | 0x390e88 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x2, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x2, 8) | exact |
| 3 | 0x390e88 | (unique, 0x10000025, 8) = cast((unique, 0x10000015, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000015, 8) | inferred |
| 4 | 0x390e88 | (unique, 0xbc00, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8) | inferred |
| 5 | 0x390e8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 6 | 0x390e8c | if ((unique, 0x30c00, 1)) goto (ram, 0x390e94, 1) |  | (ram, 0x390e94, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x390e8c | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 8 | 0x390e8c | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 9 | 0x390e90 | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x390e90 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x390e9c | (ram, 0x390434, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x390e9c | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x390e88\n0x390e8c"]
    BB1["Block 1\n0x390e94\n0x390e9c"]
    BB2["Block 2\n0x390e90\n0x390e90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390e88 | 0x390e8c | 0 | 2 |
| 1 | 0x390e94 | 0x390e9c | 1 | 0 |
| 2 | 0x390e90 | 0x390e90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x390e88\n0x390e8f"]
    BB1["Block 1\n0x390e90\n0x390e93"]
    BB2["Block 2\n0x390e94\n0x390e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390e88 | 0x390e8f | 2 |
| 1 | 0x390e90 | 0x390e93 | 1 |
| 2 | 0x390e94 | 0x390e9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_app_warning["png_app_warning"]
    png_app_warning_caller["png_app_warning"]
    png_app_warning_caller --> png_app_warning
    png_warning_callee["png_warning"]
    png_app_warning -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_app_warning -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_app_warning` | `—` | `0x321e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x390610` | `0x390e90` | No | No |  |
| `png_error` | `—` | `0x390434` | `0x390e9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ff8` | — | — | DATA | No | Yes |
| `0x321e9c` | png_app_warning | — | COMPUTED_CALL | Yes | Yes |
| `0x869dc0` | — | — | INDIRECTION | No | Yes |
| `0x894120` | — | — | DATA | No | Yes |
