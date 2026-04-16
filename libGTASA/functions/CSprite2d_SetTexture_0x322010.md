# Function: `SetTexture`

> **Qualified Name:** `CSprite2d::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322010` |
| **Signature** | `void SetTexture(CSprite2d * this, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322010` .. `0x32201f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322010
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetTexture(CSprite2d * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x7ecce8 | CSprite2d
 * TYPE: char * | char
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::SetTexture(CSprite2d *this,char *pFilename)

{
  SetTexture(this,pFilename);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32201c` | **CALL** | `` | `(ram, 0x7ecce8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32201c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322010 | — |
| stmt_0 | StmtNode | call | 0x32201c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecce8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32201c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32201c | (ram, 0x7ecce8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7ecce8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32201c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322010\n0x32201c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322010 | 0x32201c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322010\n0x32201f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322010 | 0x32201f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecce8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    CWidgetRegionRhythmSelect_caller["CWidgetRegionRhythmSelect"]
    CWidgetRegionRhythmSelect_caller --> SetTexture
    SetTextureStatic_caller["SetTextureStatic"]
    SetTextureStatic_caller --> SetTexture
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> SetTexture
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> SetTexture
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> SetTexture
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> SetTexture
    AddRussianTexture_caller["AddRussianTexture"]
    AddRussianTexture_caller --> SetTexture
    AddJapaneseTexture_caller["AddJapaneseTexture"]
    AddJapaneseTexture_caller --> SetTexture
    CWidget_caller["CWidget"]
    CWidget_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    SetTextures_caller["SetTextures"]
    SetTextures_caller --> SetTexture
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> SetTexture
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> SetTexture
    AssignImage_caller["AssignImage"]
    AssignImage_caller --> SetTexture
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetTexture
    SetTexture_callee["SetTexture"]
    SetTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x482b08` |
| `SetTextureStatic` | `CWidget` | `0x4733e0` |
| `LoadTextures` | `CRadar` | `0x623480` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `SetTexture` | `CWidget` | `0x471d08` |
| `AddRussianTexture` | `CFont` | `0x7cbe5c` |
| `AddJapaneseTexture` | `CFont` | `0x7cbca4` |
| `CWidget` | `CWidget` | `0x471bdc` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `SetTextures` | `CAdjustableHUD` | `0x440440` |
| `CHIDJoystick` | `CHIDJoystick` | `0x44737c` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x7ecce8` | `0x32201c` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43da0c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4404b8` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4404f8` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44050c` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440574` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440584` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405a0` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405bc` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405dc` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4405ec` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44060c` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44062c` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44068c` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4406ac` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4406cc` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4406dc` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440714` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44074c` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440774` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440784` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440794` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407b4` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407c4` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407d4` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407e4` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440804` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440814` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440830` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440840` | CAdjustableHUD::SetTextures | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4473dc` | CHIDJoystick::CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4502f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471cd8` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bc10` | CWidgetListShop::AssignImage | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b74` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b88` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b94` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ba0` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620140` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620160` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d68` | CWidget::SetTexture | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473408` | CWidget::SetTextureStatic | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6234c4` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6234e8` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd18` | CFont::AddJapaneseTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbed8` | CFont::AddRussianTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d94` | CWidget::SetTexture | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f10` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f44` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f9c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482fd0` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48303c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48306c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4830b4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4830e8` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514460` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CSprite2d::SetTexture | CSprite2d | DATA | Yes | Yes |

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

