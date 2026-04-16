# Function: `DrawRect`

> **Qualified Name:** `CSprite2d::DrawRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330620` |
| **Signature** | `void DrawRect(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330620` .. `0x33062f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330620
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRect(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRect @ 0x7eecc0 | CSprite2d
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

void CSprite2d::DrawRect(CRect *Rectangle,CRGBA *topleftrgba,CRGBA *toprightrgba,
                        CRGBA *bottomleftrgba,CRGBA *bottomrightrgba)

{
  DrawRect(Rectangle,topleftrgba,toprightrgba,bottomleftrgba,bottomrightrgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33062c` | **CALL** | `` | `(ram, 0x7eecc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33062c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| topleftrgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Rectangle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bottomleftrgba | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| toprightrgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bottomrightrgba | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| topleftrgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| bottomleftrgba | CRGBA * | 1 |
| toprightrgba | CRGBA * | 1 |
| bottomrightrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330620 | — |
| stmt_0 | StmtNode | call | 0x33062c | 0 |
| expr_1 | ExprNode | None (ram, 0x7eecc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33062c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33062c | (ram, 0x7eecc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x7eecc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33062c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330620\n0x33062c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330620 | 0x33062c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330620\n0x33062f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330620 | 0x33062f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | topleftrgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | bottomleftrgba | CRGBA * |
| parameter | toprightrgba | CRGBA * |
| parameter | bottomrightrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eecc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRect["DrawRect"]
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> DrawRect
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> DrawRect
    Render_caller["Render"]
    Render_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    DrawRect_callee["DrawRect"]
    DrawRect -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `Draw` | `CWidgetList` | `0x47a078` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetTapMeter` | `0x4888f4` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRect` | `CSprite2d` | `0x7eecc0` | `0x33062c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4607cc` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441280` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a60` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469bd0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469bf0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c14` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c34` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c54` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c78` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c98` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469cbc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a090` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47772c` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4786b0` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478f80` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a54c` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0a0` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb04` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb30` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f0cc` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f30c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fa54` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48794c` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4889f4` | CWidgetTapMeter::Draw | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488ab0` | CWidgetTapMeter::Draw | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48904c` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489118` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4892c4` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489688` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489754` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a090` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a340` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a4c8` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c24` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8cb8` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7d30` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d82cc` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8384` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite2d::DrawRect | CSprite2d | DATA | Yes | Yes |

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

