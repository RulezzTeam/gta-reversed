# Function: `SaveFailed`

> **Qualified Name:** `SaveScreen::SaveScreenSelection::SaveFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467304` |
| **Signature** | `void SaveFailed(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `SaveScreen::SaveScreenSelection` |
| **Class** | `SaveScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x467304` .. `0x467307` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3422
DWARF DIE: 2defa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467304
 * Qualified namespace: SaveScreen::SaveScreenSelection
 * Class / struct (namespace): SaveScreenSelection
 * Signature: void SaveFailed(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* MobileMenu.cpp:3422
   DWARF DIE: 2defa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SaveScreen::SaveScreenSelection::SaveFailed(void *data)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467304 | — |
| stmt_0 | StmtNode | return | 0x467304 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467304 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467304\n0x467304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467304 | 0x467304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467304\n0x467307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467304 | 0x467307 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b5a0` | — | — | DATA | No | Yes |
| `0x86ef08` | — | — | INDIRECTION | No | Yes |
| `0x8a90b0` | — | — | DATA | No | Yes |
| `0x467258` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | DATA | No | Yes |

## Class Context: `SaveScreenSelection`

```mermaid
classDiagram
    class SaveScreenSelection {
        SaveSelection super_SaveSelection
        SaveScreen * ownerScreen
        Save()
        ~SaveScreenSelection()
        HandleInput()
        ConfirmSave()
        Save()
    }
    note "No inheritance relations found"
```

