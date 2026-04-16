# Function: `~SaveScreenSelection`

> **Qualified Name:** `SaveScreen::SaveScreenSelection::~SaveScreenSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466f38` |
| **Signature** | `void ~SaveScreenSelection(SaveScreenSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `SaveScreen::SaveScreenSelection` |
| **Class** | `SaveScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x466f38` .. `0x466f3b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3412
DWARF DIE: 2de936
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~SaveScreenSelection(SaveScreenSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466f38
 * Qualified namespace: SaveScreen::SaveScreenSelection
 * Class / struct (namespace): SaveScreenSelection
 * Signature: void ~SaveScreenSelection(SaveScreenSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: SaveScreenSelection * | SaveScreenSelection
 */

/* MobileMenu.cpp:3412
   DWARF DIE: 2de936
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~SaveScreenSelection(SaveScreenSelection * this) */

void __thiscall SaveScreen::SaveScreenSelection::~SaveScreenSelection(SaveScreenSelection *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SaveScreenSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x466f38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x466f38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466f38\n0x466f3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466f38 | 0x466f3b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveScreenSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _SaveScreenSelection["~SaveScreenSelection"]
    operator_delete_callee["operator.delete"]
    _SaveScreenSelection -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eee0` | — | — | INDIRECTION | No | Yes |
| `0x8a9020` | — | — | DATA | No | Yes |
| `0x926950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | SaveScreen::SaveScreenSelection::~SaveScreenSelection | SaveScreenSelection | UNCONDITIONAL_JUMP | No | Yes |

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

