# Function: `UpdateCranes`

> **Qualified Name:** `CCranes::UpdateCranes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790884` |
| **Signature** | `void UpdateCranes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x790884` .. `0x790887` |

## Function Metadata

**Comment:**

cranes.cpp:365
DWARF DIE: 1124da1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790884
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: void UpdateCranes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cranes.cpp:365
   DWARF DIE: 1124da1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCranes::UpdateCranes(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790884 | — |
| stmt_0 | StmtNode | return | 0x790884 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790884 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790884\n0x790884"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790884 | 0x790884 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790884\n0x790887"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790884 | 0x790887 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCranes["UpdateCranes"]
    UpdateCranes_caller["UpdateCranes"]
    UpdateCranes_caller --> UpdateCranes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCranes` | `CCranes` | `0x327130` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944948` | — | — | DATA | No | Yes |
| `0x32713c` | CCranes::UpdateCranes | CCranes | COMPUTED_CALL | Yes | Yes |
| `0x885088` | — | — | INDIRECTION | No | Yes |
| `0x904948` | — | — | DATA | No | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

