# Function: `SetVisibility`

> **Qualified Name:** `CRubbish::SetVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd16c` |
| **Signature** | `void SetVisibility(bool bRubbishVisible)` |
| **Return Type** | `void` |
| **Namespace** | `CRubbish` |
| **Class** | `CRubbish` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7dd16c` .. `0x7dd16f` |

## Function Metadata

**Comment:**

rubbish.cpp:752
DWARF DIE: 1270478
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd16c
 * Qualified namespace: CRubbish
 * Class / struct (namespace): CRubbish
 * Signature: void SetVisibility(bool bRubbishVisible)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* rubbish.cpp:752
   DWARF DIE: 1270478
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRubbish::SetVisibility(bool bRubbishVisible)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRubbishVisible | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRubbishVisible | bool | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd16c | — |
| stmt_0 | StmtNode | return | 0x7dd16c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd16c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd16c\n0x7dd16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd16c | 0x7dd16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd16c\n0x7dd16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd16c | 0x7dd16f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRubbishVisible | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVisibility["SetVisibility"]
    SetVisibility_caller["SetVisibility"]
    SetVisibility_caller --> SetVisibility
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVisibility` | `CRubbish` | `0x3306d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949418` | — | — | DATA | No | Yes |
| `0x3306dc` | CRubbish::SetVisibility | CRubbish | COMPUTED_CALL | Yes | Yes |
| `0x8869b0` | — | — | INDIRECTION | No | Yes |
| `0x90b850` | — | — | DATA | No | Yes |

## Class Context: `CRubbish`

```mermaid
classDiagram
    class CRubbish {
        undefined ?
        SetVisibility()
        SetVisibility()
    }
    note "No inheritance relations found"
```

