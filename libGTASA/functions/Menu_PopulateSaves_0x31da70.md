# Function: `Menu_PopulateSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31da70` |
| **Signature** | `void Menu_PopulateSaves(bool ForceUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31da70` .. `0x31da7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31da70
 * Signature: void Menu_PopulateSaves(bool ForceUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_PopulateSaves @ 0x4684f0 | (global)
 * TYPE: bool | bool
 */

void Menu_PopulateSaves(bool ForceUpdate)

{
  Menu_PopulateSaves(ForceUpdate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31da7c` | **CALL** | `` | `(ram, 0x4684f0, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31da7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ForceUpdate | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ForceUpdate | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31da70 | — |
| stmt_0 | StmtNode | call | 0x31da7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4684f0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31da7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31da7c | (ram, 0x4684f0, 8)((register, 0x4000, 1)) |  | (ram, 0x4684f0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31da7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da70\n0x31da7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31da70 | 0x31da7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da70\n0x31da7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31da70 | 0x31da7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ForceUpdate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4684f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_PopulateSaves["Menu_PopulateSaves"]
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> Menu_PopulateSaves
    ConfirmDelete_caller["ConfirmDelete"]
    ConfirmDelete_caller --> Menu_PopulateSaves
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> Menu_PopulateSaves
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> Menu_PopulateSaves
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> Menu_PopulateSaves
    LoadScreen_caller["LoadScreen"]
    LoadScreen_caller --> Menu_PopulateSaves
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    Menu_PopulateSaves -->|"call"| Menu_PopulateSaves_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |
| `ConfirmDelete` | `DeleteScreen::DeleteScreenSelection` | `0x4669c0` |
| `InitForSave` | `MobileMenu` | `0x457700` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `LoadScreen` | `LoadScreen` | `0x466140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_PopulateSaves` | `—` | `0x4684f0` | `0x31da7c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a340` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f54` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46602c` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466188` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457754` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4669dc` | DeleteScreen::DeleteScreenSelection::ConfirmDelete | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | Menu_PopulateSaves | — | DATA | Yes | Yes |
