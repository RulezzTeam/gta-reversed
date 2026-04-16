# Function: `InitForDownload`

> **Qualified Name:** `MobileMenu::InitForDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e6d0` |
| **Signature** | `void InitForDownload(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e6d0` .. `0x31e6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e6d0
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForDownload(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitForDownload @ 0x4575f0 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::InitForDownload(MobileMenu *this)

{
  InitForDownload(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e6dc` | **CALL** | `` | `(ram, 0x4575f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e6d0 | — |
| stmt_0 | StmtNode | call | 0x31e6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4575f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e6dc | (ram, 0x4575f0, 8)((register, 0x4000, 8)) |  | (ram, 0x4575f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6d0\n0x31e6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e6d0 | 0x31e6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6d0\n0x31e6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e6d0 | 0x31e6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4575f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForDownload["InitForDownload"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> InitForDownload
    InitForDownload_callee["InitForDownload"]
    InitForDownload -->|"call"| InitForDownload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitForDownload` | `MobileMenu` | `0x4575f0` | `0x31e6dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a37c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | MobileMenu::InitForDownload | MobileMenu | DATA | Yes | Yes |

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

