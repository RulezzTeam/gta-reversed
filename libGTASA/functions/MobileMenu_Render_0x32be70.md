# Function: `Render`

> **Qualified Name:** `MobileMenu::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be70` |
| **Signature** | `void Render(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be70` .. `0x32be7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be70
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Render(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x455dfc | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::Render(MobileMenu *this)

{
  Render(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be7c` | **CALL** | `` | `(ram, 0x455dfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32be7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be70 | — |
| stmt_0 | StmtNode | call | 0x32be7c | 0 |
| expr_1 | ExprNode | None (ram, 0x455dfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32be7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be7c | (ram, 0x455dfc, 8)((register, 0x4000, 8)) |  | (ram, 0x455dfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32be7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be70\n0x32be7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be70 | 0x32be7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be70\n0x32be7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be70 | 0x32be7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x455dfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Idle_caller["Idle"]
    Idle_caller --> Render
    RenderMenus_caller["RenderMenus"]
    RenderMenus_caller --> Render
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `RenderMenus` | `—` | `0x5d8abc` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` | `0x32be7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d91b8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d939c` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8afc` | RenderMenus | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | MobileMenu::Render | MobileMenu | DATA | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

