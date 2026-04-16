# Function: `Draw`

> **Qualified Name:** `CSprite2d::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327030` |
| **Signature** | `void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327030` .. `0x32703f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327030
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x7edc5c | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 */

void __thiscall
CSprite2d::Draw(CSprite2d *this,CRect *Rectangle,CRGBA *rgba,float tu1,float tv1,float tu2,float tv2
               ,float tu3,float tv3,float tu4,float tv4)

{
  Draw(this,Rectangle,rgba,tu1,tv1,tu2,tv2,tu3,tv3,tu4,tv4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32703c` | **CALL** | `` | `(ram, 0x7edc5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32703c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tu4 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| tv3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| Rectangle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| tu2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| tv1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| tu3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| tv2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |
| tu4 | float | 1 |
| tv3 | float | 1 |
| tv4 | float | 1 |
| Rectangle | CRect * | 1 |
| tu1 | float | 1 |
| rgba | CRGBA * | 1 |
| tu2 | float | 1 |
| tv1 | float | 1 |
| tu3 | float | 1 |
| tv2 | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327030 | — |
| stmt_0 | StmtNode | call | 0x32703c | 0 |
| expr_1 | ExprNode | None (ram, 0x7edc5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32703c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32703c | (ram, 0x7edc5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x7edc5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32703c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327030\n0x32703c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327030 | 0x32703c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327030\n0x32703f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327030 | 0x32703f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |
| parameter | tu4 | float |
| parameter | tv3 | float |
| parameter | tv4 | float |
| parameter | Rectangle | CRect * |
| parameter | tu1 | float |
| parameter | rgba | CRGBA * |
| parameter | tu2 | float |
| parameter | tv1 | float |
| parameter | tu3 | float |
| parameter | tv2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edc5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    InternalDrawHelpIcon_caller["InternalDrawHelpIcon"]
    InternalDrawHelpIcon_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    InternalDrawHelpIcon_caller["InternalDrawHelpIcon"]
    InternalDrawHelpIcon_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawFrame_caller["DrawFrame"]
    DrawFrame_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalDrawHelpIcon` | `CHIDKeyboard` | `0x450334` |
| `Draw` | `CWidgetRegionArcadeStick` | `0x4802f4` |
| `Draw` | `CWidgetRegionSprint` | `0x48381c` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `InternalDrawHelpIcon` | `CHIDJoystick` | `0x4473fc` |
| `Draw` | `CWidgetButton` | `0x473698` |
| `DrawFrame` | `CWidgetRegion` | `0x47ff88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x7edc5c` | `0x32703c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4474ac` | CHIDJoystick::InternalDrawHelpIcon | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450434` | CHIDKeyboard::InternalDrawHelpIcon | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473764` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4737d8` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b3f4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48006c` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4800a4` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4800d8` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480130` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480160` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480190` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4801dc` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48020c` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48023c` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480468` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483920` | CWidgetRegionSprint::Draw | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483984` | CWidgetRegionSprint::Draw | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSprite2d::Draw | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

