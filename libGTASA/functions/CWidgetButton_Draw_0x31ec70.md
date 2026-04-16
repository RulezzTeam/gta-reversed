# Function: `Draw`

> **Qualified Name:** `CWidgetButton::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec70` |
| **Signature** | `void Draw(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec70` .. `0x31ec7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec70
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void Draw(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x473698 | CWidgetButton
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall CWidgetButton::Draw(CWidgetButton *this)

{
  Draw(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec7c` | **CALL** | `` | `(ram, 0x473698, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ec7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButton * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec70 | — |
| stmt_0 | StmtNode | call | 0x31ec7c | 0 |
| expr_1 | ExprNode | None (ram, 0x473698, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ec7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec7c | (ram, 0x473698, 8)((register, 0x4000, 8)) |  | (ram, 0x473698, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ec7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec70\n0x31ec7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec70 | 0x31ec7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec70\n0x31ec7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec70 | 0x31ec7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> Draw
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Draw` | `CWidgetButtonHydraulics` | `0x474920` |
| `Draw` | `CWidgetButtonEnterCar` | `0x475bb4` |
| `Draw` | `CWidgetRegionRhythmSelect` | `0x48333c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x473698` | `0x31ec7c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64da5c` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474940` | CWidgetButtonHydraulics::Draw | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475028` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475bc4` | CWidgetButtonEnterCar::Draw | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483368` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb90` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidgetButton::Draw | CWidgetButton | DATA | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
