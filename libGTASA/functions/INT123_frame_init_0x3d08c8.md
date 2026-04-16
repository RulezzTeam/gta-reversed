# Function: `INT123_frame_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d08c8` |
| **Signature** | `void INT123_frame_init(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3d08c8` .. `0x3d08cf` |

## Function Metadata

**Comment:**

frame.c:63
DWARF DIE: 1efa64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d08c8
 * Signature: void INT123_frame_init(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_frame_init_par @ 0x3d08d0 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* frame.c:63
   DWARF DIE: 1efa64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_frame_init(mpg123_handle *fr)

{
  INT123_frame_init_par(fr,(mpg123_pars *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d08cc` | **CALL** | `` | `(ram, 0x3d08d0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x3d08cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d08c8 | — |
| stmt_0 | StmtNode | call | 0x3d08cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3d08d0, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3d08cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d08cc | (ram, 0x3d08d0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3d08d0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d08cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d08c8\n0x3d08cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d08c8 | 0x3d08cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d08c8\n0x3d08cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d08c8 | 0x3d08cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3d08d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_init["INT123_frame_init"]
    INT123_frame_init_par_callee["INT123_frame_init_par"]
    INT123_frame_init -->|"call"| INT123_frame_init_par_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_frame_init_par` | `—` | `0x3d08d0` | `0x3d08cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b938` | — | — | INDIRECTION | No | Yes |
| `0x89ae88` | — | — | DATA | No | Yes |
