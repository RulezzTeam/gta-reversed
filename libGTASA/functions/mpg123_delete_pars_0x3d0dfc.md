# Function: `mpg123_delete_pars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0dfc` |
| **Signature** | `void mpg123_delete_pars(mpg123_pars * mp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3d0dfc` .. `0x3d0e07` |

## Function Metadata

**Comment:**

frame.c:149
DWARF DIE: 1efe4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0dfc
 * Signature: void mpg123_delete_pars(mpg123_pars * mp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: mpg123_pars * | mpg123_pars
 */

/* frame.c:149
   DWARF DIE: 1efe4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void mpg123_delete_pars(mpg123_pars *mp)

{
  if (mp != (mpg123_pars *)0x0) {
    free(mp);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3d0dfc` | **CBRANCH** | `` | `(ram, 0x3d0e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d0e00` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x3d0e00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3d0e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 0 | 2 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0dfc | — |
| block_1 | BlockNode | B1 | 0x3d0e04 | — |
| block_2 | BlockNode | B2 | 0x3d0e00 | — |
| stmt_0 | StmtNode | assignment | 0x3d0dfc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d0dfc | 1 |
| expr_3 | ExprNode | None (ram, 0x3d0e04, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3d0e00 | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x3d0e00 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3d0e04 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0dfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d0dfc | if ((unique, 0x31600, 1)) goto (ram, 0x3d0e04, 1) |  | (ram, 0x3d0e04, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d0e00 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3d0e00 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3d0e04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0dfc\n0x3d0dfc"]
    BB1["Block 1\n0x3d0e04\n0x3d0e04"]
    BB2["Block 2\n0x3d0e00\n0x3d0e00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0dfc | 0x3d0dfc | 0 | 2 |
| 1 | 0x3d0e04 | 0x3d0e04 | 1 | 0 |
| 2 | 0x3d0e00 | 0x3d0e00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0dfc\n0x3d0dff"]
    BB1["Block 1\n0x3d0e00\n0x3d0e03"]
    BB2["Block 2\n0x3d0e04\n0x3d0e07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0dfc | 0x3d0dff | 1 |
| 1 | 0x3d0e00 | 0x3d0e03 | 1 |
| 2 | 0x3d0e04 | 0x3d0e07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    mpg123_delete_pars["mpg123_delete_pars"]
    free_callee["free"]
    mpg123_delete_pars -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0e00` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b980` | — | — | INDIRECTION | No | Yes |
| `0x89af80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3d0e04` | mpg123_delete_pars | mpg123_delete_pars | — | CONDITIONAL_JUMP | No | Yes |
