# Function: `HandleInput`

> **Qualified Name:** `SelectScreen::SettingSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fec0` |
| **Signature** | `void HandleInput(SettingSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::SettingSelection` |
| **Class** | `SettingSelection` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fec0` .. `0x32fecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fec0
 * Qualified namespace: SelectScreen::SettingSelection
 * Class / struct (namespace): SettingSelection
 * Signature: void HandleInput(SettingSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleInput @ 0x461e70 | SelectScreen::SettingSelection
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: SettingSelection * | SettingSelection
 */

void __thiscall
SelectScreen::SettingSelection::HandleInput
          (SettingSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  HandleInput(this,fromScreen,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fecc` | **CALL** | `` | `(ram, 0x461e70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fromScreen | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |
| this | SettingSelection * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fec0 | — |
| stmt_0 | StmtNode | call | 0x32fecc | 0 |
| expr_1 | ExprNode | None (ram, 0x461e70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fecc | (ram, 0x461e70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x461e70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fec0\n0x32fecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fec0 | 0x32fecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fec0\n0x32fecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fec0 | 0x32fecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | fromScreen | SelectScreen * |
| parameter | this | SettingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x461e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleInput["HandleInput"]
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> HandleInput
    HandleInput_callee["HandleInput"]
    HandleInput -->|"call"| HandleInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleInput` | `AudioScreen::RadioSelection` | `0x464664` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` | `0x32fecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464684` | AudioScreen::RadioSelection::HandleInput | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | SelectScreen::SettingSelection::HandleInput | SettingSelection | DATA | Yes | Yes |

## Class Context: `SettingSelection`

```mermaid
classDiagram
    class SettingSelection {
        MenuSelection super_MenuSelection
        MobileSetting forSetting
        float curMoveReq
        float sliderX1
        float sliderX2
        HandleInput()
        ~SettingSelection()
        Render()
        HandleInput()
        SetDefault()
    }
    note "No inheritance relations found"
```

