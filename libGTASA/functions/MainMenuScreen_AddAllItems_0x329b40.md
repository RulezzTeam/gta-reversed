# Function: `AddAllItems`

> **Qualified Name:** `MainMenuScreen::AddAllItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329b40` |
| **Signature** | `void AddAllItems(MainMenuScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329b40` .. `0x329b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329b40
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void AddAllItems(MainMenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAllItems @ 0x458010 | MainMenuScreen
 * TYPE: MainMenuScreen * | MainMenuScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall MainMenuScreen::AddAllItems(MainMenuScreen *this)

{
  AddAllItems(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329b4c` | **CALL** | `` | `(ram, 0x458010, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329b40 | — |
| stmt_0 | StmtNode | call | 0x329b4c | 0 |
| expr_1 | ExprNode | None (ram, 0x458010, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329b4c | (ram, 0x458010, 8)((register, 0x4000, 8)) |  | (ram, 0x458010, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329b4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b40\n0x329b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329b40 | 0x329b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b40\n0x329b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329b40 | 0x329b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x458010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAllItems["AddAllItems"]
    UpdateDownload_caller["UpdateDownload"]
    UpdateDownload_caller --> AddAllItems
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> AddAllItems
    InitForTitle_caller["InitForTitle"]
    InitForTitle_caller --> AddAllItems
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> AddAllItems
    AddAllItems_callee["AddAllItems"]
    AddAllItems -->|"call"| AddAllItems_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `InitForTitle` | `MobileMenu` | `0x457588` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAllItems` | `MainMenuScreen` | `0x458010` | `0x329b4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x452ed4` | MobileMenu::UpdateDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4571a4` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575cc` | MobileMenu::InitForTitle | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4576dc` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | Yes | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
