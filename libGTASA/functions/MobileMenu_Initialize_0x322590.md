# Function: `Initialize`

> **Qualified Name:** `MobileMenu::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322590` |
| **Signature** | `void Initialize(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322590` .. `0x32259f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322590
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Initialize(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialize @ 0x455b74 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::Initialize(MobileMenu *this)

{
  Initialize(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32259c` | **CALL** | `` | `(ram, 0x455b74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32259c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322590 | — |
| stmt_0 | StmtNode | call | 0x32259c | 0 |
| expr_1 | ExprNode | None (ram, 0x455b74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32259c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32259c | (ram, 0x455b74, 8)((register, 0x4000, 8)) |  | (ram, 0x455b74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32259c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322590\n0x32259c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322590 | 0x32259c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322590\n0x32259f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322590 | 0x32259f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x455b74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> Initialize
    Initialize_callee["Initialize"]
    Initialize -->|"call"| Initialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialize` | `MobileMenu` | `0x455b74` | `0x32259c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a30c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | MobileMenu::Initialize | MobileMenu | DATA | Yes | Yes |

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

