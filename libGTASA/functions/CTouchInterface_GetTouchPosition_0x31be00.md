# Function: `GetTouchPosition`

> **Qualified Name:** `CTouchInterface::GetTouchPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31be00` |
| **Signature** | `CVector2D GetTouchPosition(int nTouchIndex)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31be00` .. `0x31be0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31be00
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: CVector2D GetTouchPosition(int nTouchIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x46f9c8 | CTouchInterface
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

CVector2D CTouchInterface::GetTouchPosition(int nTouchIndex)

{
  float extraout_s0;
  float in_s1;
  CVector2D CVar1;
  
  GetTouchPosition(nTouchIndex);
  CVar1.y = in_s1;
  CVar1.x = extraout_s0;
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31be0c` | **CALL** | `` | `(ram, 0x46f9c8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31be0c` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 2 | `0x31be0c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3 | `0x31be0c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x31be0c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x31be0c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 6 | `0x31be0c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 28 | 32 | 4 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 12 | 16 | 4 |
| in_s1 | (register, 0x5020, 4) | ? | — | 29 | 31 | 2 |
| in_s1 | (register, 0x5020, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31be00 | — |
| stmt_0 | StmtNode | call | 0x31be0c | 0 |
| expr_1 | ExprNode | None (ram, 0x46f9c8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31be0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31be0c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x31be0c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x31be0c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x31be0c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x31be0c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31be0c | (ram, 0x46f9c8, 8)((register, 0x4000, 4)) |  | (ram, 0x46f9c8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31be0c | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 2 | 0x31be0c | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x31be0c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 4 | 0x31be0c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 5 | 0x31be0c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x31be0c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be00\n0x31be0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31be00 | 0x31be0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31be00\n0x31be0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31be00 | 0x31be0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f9c8, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetTouchPosition["GetTouchPosition"]
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> GetTouchPosition
    Draw_caller["Draw"]
    Draw_caller --> GetTouchPosition
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    GetPinchDistance_caller["GetPinchDistance"]
    GetPinchDistance_caller --> GetTouchPosition
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetTouchPosition
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> GetTouchPosition
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetTouchPosition
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> GetTouchPosition
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    GetWidgetValue_caller["GetWidgetValue"]
    GetWidgetValue_caller --> GetTouchPosition
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    Draw_caller["Draw"]
    Draw_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> GetTouchPosition
    Draw_caller["Draw"]
    Draw_caller --> GetTouchPosition
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    IsSwipedDown_caller["IsSwipedDown"]
    IsSwipedDown_caller --> GetTouchPosition
    IsSwipedUp_caller["IsSwipedUp"]
    IsSwipedUp_caller --> GetTouchPosition
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> GetTouchPosition
    Update_caller["Update"]
    Update_caller --> GetTouchPosition
    GetTouchPosition_callee["GetTouchPosition"]
    GetTouchPosition -->|"call"| GetTouchPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidget` | `0x471ef8` |
| `OnReleasedTouch` | `CWidgetRegionLook` | `0x481ac8` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `OnInitialTouch` | `CWidgetRegionTouchLayoutSelection` | `0x486d58` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `GetPinchDistance` | `CWidget` | `0x472c80` |
| `GetWidgetValue2` | `CWidgetRegionMove` | `0x482560` |
| `Update` | `CWidgetThumbCircle` | `0x488d24` |
| `Update` | `CWidgetRegionMove` | `0x481f08` |
| `IsTouched` | `CWidgetRegionSteer` | `0x483d84` |
| `OnInitialTouch` | `CWidgetList` | `0x47a60c` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `IsSwipedRight` | `CWidget` | `0x472910` |
| `IsSwipedLeft` | `CWidgetList` | `0x47a728` |
| `Update` | `CWidgetRegionFlick` | `0x480db8` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `GetWidgetValue` | `CWidgetRegionColorPicker` | `0x480698` |
| `OnInitialTouch` | `CWidgetRegionLook` | `0x4819ec` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `IsSwipedLeft` | `CWidget` | `0x4728a4` |
| `Draw` | `CWidgetRegionArcadeStick` | `0x4802f4` |
| `OnInitialTouch` | `CWidgetRegionSteeringSelection` | `0x485938` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `IsSwipedDown` | `CWidget` | `0x47297c` |
| `IsSwipedUp` | `CWidget` | `0x4729e8` |
| `IsSwipedRight` | `CWidgetList` | `0x47a788` |
| `Update` | `CWidgetSlider` | `0x487cf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x46f9c8` | `0x31be0c` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471f34` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471f60` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472190` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4721cc` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472208` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472244` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4726a0` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4726f4` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4728d4` | CWidget::IsSwipedLeft | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472940` | CWidget::IsSwipedRight | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729ac` | CWidget::IsSwipedDown | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a18` | CWidget::IsSwipedUp | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472d0c` | CWidget::GetPinchDistance | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472d1c` | CWidget::GetPinchDistance | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b74` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b80` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479cf0` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479d5c` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a700` | CWidgetList::OnInitialTouch | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a750` | CWidgetList::IsSwipedLeft | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a7b0` | CWidgetList::IsSwipedRight | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf4c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf88` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480340` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4806c8` | CWidgetRegionColorPicker::GetWidgetValue | CWidgetRegionColorPicker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4806e8` | CWidgetRegionColorPicker::GetWidgetValue | CWidgetRegionColorPicker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480de8` | CWidgetRegionFlick::Update | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ed0` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481870` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a54` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a6c` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481ae4` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481b18` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481b80` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481b8c` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48202c` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482594` | CWidgetRegionMove::GetWidgetValue2 | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4825a8` | CWidgetRegionMove::GetWidgetValue2 | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483e38` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484304` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484328` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484440` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48594c` | CWidgetRegionSteeringSelection::OnInitialTouch | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485984` | CWidgetRegionSteeringSelection::OnInitialTouch | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4859bc` | CWidgetRegionSteeringSelection::OnInitialTouch | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485b60` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485ba4` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485be8` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486d6c` | CWidgetRegionTouchLayoutSelection::OnInitialTouch | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486da4` | CWidgetRegionTouchLayoutSelection::OnInitialTouch | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486eec` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486f30` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487d8c` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488e2c` | CWidgetThumbCircle::Update | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTouchInterface::GetTouchPosition | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

