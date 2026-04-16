# Function: `Update`

> **Qualified Name:** `SelectScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321330` |
| **Signature** | `void Update(SelectScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321330` .. `0x32133f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321330
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void Update(SelectScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x45ba38 | SelectScreen
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: float | float
 */

void __thiscall SelectScreen::Update(SelectScreen *this,float deltaTime)

{
  Update(this,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32133c` | **CALL** | `` | `(ram, 0x45ba38, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32133c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321330 | — |
| stmt_0 | StmtNode | call | 0x32133c | 0 |
| expr_1 | ExprNode | None (ram, 0x45ba38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32133c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32133c | (ram, 0x45ba38, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x45ba38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32133c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321330\n0x32133c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321330 | 0x32133c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321330\n0x32133f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321330 | 0x32133f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ba38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `Update` | `StatsScreen` | `0x464d04` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `SelectScreen` | `0x45ba38` | `0x32133c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b604` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fe10` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464d1c` | StatsScreen::Update | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | SelectScreen::Update | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
