# Function: `GetEnabled`

> **Qualified Name:** `CWidget::GetEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fbe0` |
| **Signature** | `bool GetEnabled(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fbe0` .. `0x32fbef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fbe0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool GetEnabled(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x4725c8 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 */

bool __thiscall CWidget::GetEnabled(CWidget *this)

{
  bool bVar1;
  
  bVar1 = GetEnabled(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fbec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4725c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fbec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32fbec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fbe0 | — |
| stmt_0 | StmtNode | call | 0x32fbec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4725c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fbec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fbec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fbec | (register, 0x4000, 1) = (ram, 0x4725c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4725c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fbec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32fbec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbe0\n0x32fbec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fbe0 | 0x32fbec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbe0\n0x32fbef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fbe0 | 0x32fbef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4725c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEnabled["GetEnabled"]
    UseTopStyle_caller["UseTopStyle"]
    UseTopStyle_caller --> GetEnabled
    Update_caller["Update"]
    Update_caller --> GetEnabled
    GetExitVehicle_caller["GetExitVehicle"]
    GetExitVehicle_caller --> GetEnabled
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> GetEnabled
    Update_caller["Update"]
    Update_caller --> GetEnabled
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> GetEnabled
    Update_caller["Update"]
    Update_caller --> GetEnabled
    AnyObjectEnabled_caller["AnyObjectEnabled"]
    AnyObjectEnabled_caller --> GetEnabled
    Update_caller["Update"]
    Update_caller --> GetEnabled
    ExitVehicleJustDown_caller["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller --> GetEnabled
    Update_caller["Update"]
    Update_caller --> GetEnabled
    AnyObjectEnabled_caller["AnyObjectEnabled"]
    AnyObjectEnabled_caller --> GetEnabled
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> GetEnabled
    AnyWidgetsUsingAltBack_caller["AnyWidgetsUsingAltBack"]
    AnyWidgetsUsingAltBack_caller --> GetEnabled
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> GetEnabled
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetEnabled
    BuildRects_caller["BuildRects"]
    BuildRects_caller --> GetEnabled
    GetEnabled_callee["GetEnabled"]
    GetEnabled -->|"call"| GetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseTopStyle` | `CWidgetHelpText` | `0x476c28` |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `GetExitVehicle` | `CPad` | `0x5dd7e8` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `Update` | `CWidgetButtonMissionStart` | `0x474e74` |
| `UpdatePads` | `CPad` | `0x5db464` |
| `Update` | `CWidgetRegionGang` | `0x48138c` |
| `AnyObjectEnabled` | `CWidgetInfoFrame` | `0x47933c` |
| `Update` | `CPad` | `0x5db63c` |
| `ExitVehicleJustDown` | `CPad` | `0x5dd844` |
| `Update` | `CWidgetPlayerInfo` | `0x47cd98` |
| `AnyObjectEnabled` | `CWidgetButtonAnimated` | `0x4741d4` |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` |
| `AnyWidgetsUsingAltBack` | `CTouchInterface` | `0x471b84` |
| `OnInitialTouch` | `CWidgetRegionLook` | `0x4819ec` |
| `IsTouched` | `CWidgetRegionDriveHybrid` | `0x480a84` |
| `BuildRects` | `CWidgetRegionGang` | `0x4811dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x4725c8` | `0x32fbec` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4812e4` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812f0` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ba4` | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4741f4` | CWidgetButtonAnimated::AnyObjectEnabled | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e98` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474eb4` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476c54` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476c64` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476c74` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476c84` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476c94` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476ca4` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476cb4` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476cc4` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47935c` | CWidgetInfoFrame::AnyObjectEnabled | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2f0` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ce80` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ae8` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b14` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813b4` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813c4` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813d4` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813e4` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813f4` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481404` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a48` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db484` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db494` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db83c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd828` | CPad::GetExitVehicle | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd8b4` | CPad::ExitVehicleJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0408` | CPad::GetEscapeJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5b0` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5e8` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWidget::GetEnabled | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
