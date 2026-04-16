# Function: `SetEnabled`

> **Qualified Name:** `CWidget::SetEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f40` |
| **Signature** | `void SetEnabled(CWidget * this, bool bEnabled)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f40` .. `0x326f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f40
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetEnabled(CWidget * this, bool bEnabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x4730b0 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 */

void __thiscall CWidget::SetEnabled(CWidget *this,bool bEnabled)

{
  SetEnabled(this,bEnabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f4c` | **CALL** | `` | `(ram, 0x4730b0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x326f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bEnabled | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| bEnabled | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f40 | — |
| stmt_0 | StmtNode | call | 0x326f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4730b0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x326f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f4c | (ram, 0x4730b0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x4730b0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x326f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f40\n0x326f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f40 | 0x326f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f40\n0x326f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f40 | 0x326f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | bEnabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4730b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnabled["SetEnabled"]
    Update_caller["Update"]
    Update_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    SetSliderRange_caller["SetSliderRange"]
    SetSliderRange_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    SetWidgetInfo2_caller["SetWidgetInfo2"]
    SetWidgetInfo2_caller --> SetEnabled
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> SetEnabled
    IsSwipedDown_caller["IsSwipedDown"]
    IsSwipedDown_caller --> SetEnabled
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> SetEnabled
    SetWidgetValue2_caller["SetWidgetValue2"]
    SetWidgetValue2_caller --> SetEnabled
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> SetEnabled
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> SetEnabled
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    IsSwipedUp_caller["IsSwipedUp"]
    IsSwipedUp_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> SetEnabled
    SetWidgetValue_caller["SetWidgetValue"]
    SetWidgetValue_caller --> SetEnabled
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> SetEnabled
    SetWidgetInfo_caller["SetWidgetInfo"]
    SetWidgetInfo_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    Update_caller["Update"]
    Update_caller --> SetEnabled
    SetWidgetValue3_caller["SetWidgetValue3"]
    SetWidgetValue3_caller --> SetEnabled
    BuildRects_caller["BuildRects"]
    BuildRects_caller --> SetEnabled
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> SetEnabled
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> SetEnabled
    GetWidgetValue_caller["GetWidgetValue"]
    GetWidgetValue_caller --> SetEnabled
    SetEnabled_callee["SetEnabled"]
    SetEnabled -->|"call"| SetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `Update` | `CWidgetButtonMissionStart` | `0x474e74` |
| `SetSliderRange` | `CTouchInterface` | `0x47165c` |
| `Update` | `CTouchInterface` | `0x46fa74` |
| `SetWidgetInfo2` | `CTouchInterface` | `0x471570` |
| `IsTouched` | `CTouchInterface` | `0x46fc60` |
| `IsSwipedDown` | `CTouchInterface` | `0x470134` |
| `IsReleased` | `CTouchInterface` | `0x46fd1c` |
| `SetWidgetValue2` | `CTouchInterface` | `0x47139c` |
| `IsTouched` | `CWidgetRegionDriveHybrid` | `0x480a84` |
| `IsSwipedLeft` | `CTouchInterface` | `0x46fe94` |
| `IsSwipedRight` | `CTouchInterface` | `0x46ff3c` |
| `Update` | `CWidgetRegionGang` | `0x48138c` |
| `IsSwipedUp` | `CTouchInterface` | `0x46ffe4` |
| `Update` | `CWidgetRacing` | `0x47f760` |
| `IsHeldDown` | `CTouchInterface` | `0x47008c` |
| `SetWidgetValue` | `CTouchInterface` | `0x471320` |
| `GetWidgetValue2` | `CTouchInterface` | `0x471284` |
| `SetWidgetInfo` | `CTouchInterface` | `0x4714b8` |
| `Update` | `CWidgetInfoFrame` | `0x478d5c` |
| `Update` | `CWidgetListShop` | `0x47af3c` |
| `SetWidgetValue3` | `CTouchInterface` | `0x471420` |
| `BuildRects` | `CWidgetRegionGang` | `0x4811dc` |
| `IsDoubleTapped` | `CTouchInterface` | `0x471120` |
| `IsPinchZooming` | `CTouchInterface` | `0x46fdd8` |
| `GetWidgetValue` | `CTouchInterface` | `0x471218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x4730b0` | `0x326f4c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x481300` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48130c` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481318` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481324` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fab4` | CTouchInterface::Update | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fcd8` | CTouchInterface::IsTouched | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fd94` | CTouchInterface::IsReleased | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fe50` | CTouchInterface::IsPinchZooming | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ff00` | CTouchInterface::IsSwipedLeft | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ffa8` | CTouchInterface::IsSwipedRight | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470050` | CTouchInterface::IsSwipedUp | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4700f8` | CTouchInterface::IsHeldDown | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4701a0` | CTouchInterface::IsSwipedDown | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471188` | CTouchInterface::IsDoubleTapped | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471268` | CTouchInterface::GetWidgetValue | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4712e8` | CTouchInterface::GetWidgetValue2 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471378` | CTouchInterface::SetWidgetValue | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4713f8` | CTouchInterface::SetWidgetValue2 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471488` | CTouchInterface::SetWidgetValue3 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47150c` | CTouchInterface::SetWidgetInfo | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4715bc` | CTouchInterface::SetWidgetInfo2 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4716b8` | CTouchInterface::SetSliderRange | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474ea8` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474ec4` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478d84` | CWidgetInfoFrame::Update | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47af50` | CWidgetListShop::Update | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2d8` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c310` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f788` | CWidgetRacing::Update | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b54` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813a0` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481414` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidget::SetEnabled | CWidget | DATA | Yes | Yes |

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
