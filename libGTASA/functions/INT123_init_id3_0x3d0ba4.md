# Function: `INT123_init_id3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0ba4` |
| **Signature** | `void INT123_init_id3(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3d0ba4` .. `0x3d0bcf` |

## Function Metadata

**Comment:**

id3.c:52
DWARF DIE: 1efc35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0ba4
 * Signature: void INT123_init_id3(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* id3.c:52
   DWARF DIE: 1efc35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_init_id3(mpg123_handle *fr)

{
                    /* Begin: inline void null_id3_links(mpg123_handle * fr) */
  (fr->id3v2).version = '\0';
  memset(&(fr->id3v2).title,0,0x60);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x3d0bb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d0bb4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0bb8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d0bb8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d0bc4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x3d0bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 55 | 57 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0ba4 | — |
| stmt_0 | StmtNode | store | 0x3d0bb4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0bb4 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0bb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0bb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3d0bc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3d0bcc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0bb4 | *((unique, 0x10000011, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1) | exact |
| 1 | 0x3d0bb4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 2 | 0x3d0bb4 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d0bb8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 4 | 0x3d0bb8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3d0bc4 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x3d0bcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ba4\n0x3d0bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0ba4 | 0x3d0bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ba4\n0x3d0bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0ba4 | 0x3d0bcf | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_init_id3["INT123_init_id3"]
    memset_callee["memset"]
    INT123_init_id3 -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d0bc4` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b968` | — | — | INDIRECTION | No | Yes |
| `0x89af20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | INT123_init_id3 | — | WRITE | Yes | Yes |
