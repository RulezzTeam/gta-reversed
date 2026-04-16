# Function: `ConfirmSave`

> **Qualified Name:** `SaveScreen::SaveScreenSelection::ConfirmSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4670fc` |
| **Signature** | `void ConfirmSave(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `SaveScreen::SaveScreenSelection` |
| **Class** | `SaveScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4670fc` .. `0x4670ff` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3426
DWARF DIE: 2deb9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4670fc
 * Qualified namespace: SaveScreen::SaveScreenSelection
 * Class / struct (namespace): SaveScreenSelection
 * Signature: void ConfirmSave(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Save @ 0x467100 | SaveScreen::SaveScreenSelection
 * TYPE: void * | void
 */

/* MobileMenu.cpp:3426
   DWARF DIE: 2deb9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SaveScreen::SaveScreenSelection::ConfirmSave(void *data)

{
  Save(data);
  return;
                    /* Unresolved local var: SaveScreenSelection * obj@[DW_OP_reg0(x0)] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329b7c` | **CALL** | `` | `(ram, 0x467100, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329b70 | — |
| stmt_0 | StmtNode | call | 0x329b7c | 0 |
| expr_1 | ExprNode | None (ram, 0x467100, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329b7c | (ram, 0x467100, 8)((register, 0x4000, 8)) |  | (ram, 0x467100, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b70\n0x4670fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329b70 | 0x4670fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4670fc\n0x4670ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4670fc | 0x4670ff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConfirmSave["ConfirmSave"]
    Save_callee["Save"]
    ConfirmSave -->|"call"| Save_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` | `0x329b7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94dcd0` | — | — | DATA | No | Yes |
| `0x86eef0` | — | — | INDIRECTION | No | Yes |
| `0x8a9058` | — | — | DATA | No | Yes |
| `0x467028` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x329b70` | SaveScreen::SaveScreenSelection::Save | SaveScreen::SaveScreenSelection::ConfirmSave | SaveScreenSelection | UNCONDITIONAL_JUMP | No | Yes |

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

