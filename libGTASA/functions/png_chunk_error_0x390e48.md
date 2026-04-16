# Function: `png_chunk_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390e48` |
| **Signature** | `void png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 16 |
| **Body Range** | `0x390e48` .. `0x390e87` |

## Function Metadata

**Comment:**

pngerror.c:479
DWARF DIE: 16e252
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390e48
 * Signature: void png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x390434 | (global)
 * CALLEE: png_format_buffer @ 0x390eb8 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:479
   DWARF DIE: 16e252
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_chunk_error(png_const_structrp png_ptr,png_const_charp error_message)

{
  char acStack_f8 [216];
  
                    /* Unresolved local var: char[214] msg@[DW_OP_breg31(sp): +8] */
  if (png_ptr == (png_const_structrp)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error((png_const_structrp)0x0,error_message);
  }
  png_format_buffer(png_ptr,acStack_f8,error_message);
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,acStack_f8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390e60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x390e60` | **CBRANCH** | `` | `(ram, 0x390e6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x390e68` | **CALL** | `` | `(ram, 0x390434, 8), (const, 0x0, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x390e68` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x390e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x390e78` | **CALL** | `` | `(ram, 0x390eb8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 6 | `0x390e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x390e84` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x390e84` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 18 | 45 | 27 |
| error_message | (register, 0x4008, 8) | ? | — | 22 | 35 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390e48 | — |
| block_1 | BlockNode | B1 | 0x390e6c | — |
| block_2 | BlockNode | B2 | 0x390e64 | — |
| stmt_0 | StmtNode | assignment | 0x390e60 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x390e60 | 1 |
| expr_3 | ExprNode | None (ram, 0x390e6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x390e68 | 2 |
| expr_5 | ExprNode | None (ram, 0x390434, 8), (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | return | 0x390e68 | 3 |
| expr_7 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x390e6c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_10 | StmtNode | call | 0x390e78 | 5 |
| expr_11 | ExprNode | None (ram, 0x390eb8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_12 | StmtNode | assignment | 0x390e7c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_14 | StmtNode | call | 0x390e84 | 7 |
| expr_15 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | return | 0x390e84 | 8 |
| expr_17 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390e60 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x390e60 | if ((unique, 0x31400, 1)) goto (ram, 0x390e6c, 1) |  | (ram, 0x390e6c, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x390e68 | (ram, 0x390434, 8)((const, 0x0, 8), (register, 0x4008, 8)) |  | (ram, 0x390434, 8), (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x390e68 | return  |  | (const, 0x1, 4) | inferred |
| 4 | 0x390e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 5 | 0x390e78 | (ram, 0x390eb8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x390eb8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 6 | 0x390e7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 7 | 0x390e84 | (ram, 0x390434, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x390e84 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x390e48\n0x390e60"]
    BB1["Block 1\n0x390e6c\n0x390e84"]
    BB2["Block 2\n0x390e64\n0x390e68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390e48 | 0x390e60 | 0 | 2 |
| 1 | 0x390e6c | 0x390e84 | 1 | 0 |
| 2 | 0x390e64 | 0x390e68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x390e48\n0x390e63"]
    BB1["Block 1\n0x390e64\n0x390e6b"]
    BB2["Block 2\n0x390e6c\n0x390e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390e48 | 0x390e63 | 7 |
| 1 | 0x390e64 | 0x390e6b | 2 |
| 2 | 0x390e6c | 0x390e87 | 7 |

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
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x390eb8, 8) |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_error["png_chunk_error"]
    png_chunk_error_caller["png_chunk_error"]
    png_chunk_error_caller --> png_chunk_error
    png_benign_error_caller["png_benign_error"]
    png_benign_error_caller --> png_chunk_error
    png_chunk_benign_error_caller["png_chunk_benign_error"]
    png_chunk_benign_error_caller --> png_chunk_error
    png_chunk_report_caller["png_chunk_report"]
    png_chunk_report_caller --> png_chunk_error
    png_error_callee["png_error"]
    png_chunk_error -->|"call"| png_error_callee
    png_format_buffer_callee["png_format_buffer"]
    png_chunk_error -->|"call"| png_format_buffer_callee
    png_error_callee["png_error"]
    png_chunk_error -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_error` | `—` | `0x31fe80` |
| `png_benign_error` | `—` | `0x390d1c` |
| `png_chunk_benign_error` | `—` | `0x391094` |
| `png_chunk_report` | `—` | `0x391114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x390434` | `0x390e68` | No | No |  |
| `png_format_buffer` | `—` | `0x390eb8` | `0x390e78` | No | No |  |
| `png_error` | `—` | `0x390434` | `0x390e84` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ff0` | — | — | DATA | No | Yes |
| `0x31fe8c` | png_chunk_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869db8` | — | — | INDIRECTION | No | Yes |
| `0x894100` | — | — | DATA | No | Yes |
| `0x390dcc` | png_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39110c` | png_chunk_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3911cc` | png_chunk_report | — | UNCONDITIONAL_CALL | Yes | Yes |
