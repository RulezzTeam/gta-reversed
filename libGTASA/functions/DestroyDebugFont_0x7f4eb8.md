# Function: `DestroyDebugFont`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4eb8` |
| **Signature** | `void DestroyDebugFont(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f4eb8` .. `0x7f4ebb` |

## Function Metadata

**Comment:**

handy.cpp:81
DWARF DIE: 12cb397
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4eb8
 * Signature: void DestroyDebugFont(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* handy.cpp:81
   DWARF DIE: 12cb397
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void DestroyDebugFont(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4eb8 | — |
| stmt_0 | StmtNode | return | 0x7f4eb8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4eb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4eb8\n0x7f4eb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4eb8 | 0x7f4eb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4eb8\n0x7f4ebb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4eb8 | 0x7f4ebb | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyDebugFont["DestroyDebugFont"]
    DestroyDebugFont_caller["DestroyDebugFont"]
    DestroyDebugFont_caller --> DestroyDebugFont
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyDebugFont` | `—` | `0x323b00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e30` | — | — | DATA | No | Yes |
| `0x323b0c` | DestroyDebugFont | — | COMPUTED_CALL | Yes | Yes |
| `0x887158` | — | — | INDIRECTION | No | Yes |
| `0x90db90` | — | — | DATA | No | Yes |
