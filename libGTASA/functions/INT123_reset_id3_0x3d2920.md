# Function: `INT123_reset_id3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2920` |
| **Signature** | `void INT123_reset_id3(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3d2920` .. `0x3d2957` |

## Function Metadata

**Comment:**

id3.c:149
DWARF DIE: 1f0fa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2920
 * Signature: void INT123_reset_id3(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_exit_id3 @ 0x3d13d0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* id3.c:149
   DWARF DIE: 1f0fa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_reset_id3(mpg123_handle *fr)

{
  INT123_exit_id3(fr);
                    /* Begin: inline void INT123_init_id3(mpg123_handle * fr) */
  (fr->id3v2).version = '\0';
                    /* Begin: inline void null_id3_links(mpg123_handle * fr) */
  memset(&(fr->id3v2).title,0,0x60);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2930` | **CALL** | `` | `(ram, 0x3d13d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3d2938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x3d2938` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d2938` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d2944` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d2944` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2954` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 7 | `0x3d2954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 18 | 83 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2920 | — |
| stmt_0 | StmtNode | call | 0x3d2930 | 0 |
| expr_1 | ExprNode | None (ram, 0x3d13d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3d2938 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2938 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2938 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d2944 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d2944 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3d2954 | 6 |
| expr_13 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3d2954 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2930 | (ram, 0x3d13d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d13d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3d2938 | *((unique, 0x1000001a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | exact |
| 2 | 0x3d2938 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 3 | 0x3d2938 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3d2944 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 5 | 0x3d2944 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3d2954 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 7 | 0x3d2954 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2920\n0x3d2954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2920 | 0x3d2954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2920\n0x3d2957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2920 | 0x3d2957 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3d13d0, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_reset_id3["INT123_reset_id3"]
    INT123_exit_id3_callee["INT123_exit_id3"]
    INT123_reset_id3 -->|"call"| INT123_exit_id3_callee
    memset_callee["memset"]
    INT123_reset_id3 -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_exit_id3` | `—` | `0x3d13d0` | `0x3d2930` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d2954` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba88` | — | — | INDIRECTION | No | Yes |
| `0x89b378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_reset_id3 | — | WRITE | Yes | Yes |
