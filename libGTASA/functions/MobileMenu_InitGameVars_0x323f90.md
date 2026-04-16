# Function: `InitGameVars`

> **Qualified Name:** `MobileMenu::InitGameVars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f90` |
| **Signature** | `void InitGameVars(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f90` .. `0x323f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f90
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitGameVars(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitGameVars @ 0x467a34 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::InitGameVars(MobileMenu *this)

{
  InitGameVars(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f9c` | **CALL** | `` | `(ram, 0x467a34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323f90 | — |
| stmt_0 | StmtNode | call | 0x323f9c | 0 |
| expr_1 | ExprNode | None (ram, 0x467a34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f9c | (ram, 0x467a34, 8)((register, 0x4000, 8)) |  | (ram, 0x467a34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f90\n0x323f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f90 | 0x323f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f90\n0x323f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f90 | 0x323f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467a34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitGameVars["InitGameVars"]
    MobileMenu_caller["MobileMenu"]
    MobileMenu_caller --> InitGameVars
    _GLOBAL__sub_I_MobileMenu_cpp_caller["_GLOBAL__sub_I_MobileMenu.cpp"]
    _GLOBAL__sub_I_MobileMenu_cpp_caller --> InitGameVars
    InitGameVars_callee["InitGameVars"]
    InitGameVars -->|"call"| InitGameVars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MobileMenu` | `MobileMenu` | `0x455da8` |
| `_GLOBAL__sub_I_MobileMenu.cpp` | `—` | `0x332954` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitGameVars` | `MobileMenu` | `0x467a34` | `0x323f9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x332998` | _GLOBAL__sub_I_MobileMenu.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455de4` | MobileMenu::MobileMenu | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | MobileMenu::InitGameVars | MobileMenu | DATA | Yes | Yes |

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

