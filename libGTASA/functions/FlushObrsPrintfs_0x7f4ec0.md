# Function: `FlushObrsPrintfs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4ec0` |
| **Signature** | `void FlushObrsPrintfs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f4ec0` .. `0x7f4ec3` |

## Function Metadata

**Comment:**

handy.cpp:106
DWARF DIE: 12cb3f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4ec0
 * Signature: void FlushObrsPrintfs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* handy.cpp:106
   DWARF DIE: 12cb3f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FlushObrsPrintfs(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4ec0 | — |
| stmt_0 | StmtNode | return | 0x7f4ec0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4ec0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ec0\n0x7f4ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4ec0 | 0x7f4ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ec0\n0x7f4ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4ec0 | 0x7f4ec3 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushObrsPrintfs["FlushObrsPrintfs"]
    FlushObrsPrintfs_caller["FlushObrsPrintfs"]
    FlushObrsPrintfs_caller --> FlushObrsPrintfs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushObrsPrintfs` | `—` | `0x32e440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482d0` | — | — | DATA | No | Yes |
| `0x32e44c` | FlushObrsPrintfs | — | COMPUTED_CALL | Yes | Yes |
| `0x887168` | — | — | INDIRECTION | No | Yes |
| `0x90dbc0` | — | — | DATA | No | Yes |
