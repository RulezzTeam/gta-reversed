# Function: `IsTouchDown`

> **Qualified Name:** `CTouchInterface::IsTouchDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b010` |
| **Signature** | `bool IsTouchDown(int nTouchIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b010` .. `0x31b01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b010
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsTouchDown(int nTouchIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouchDown @ 0x46f9a4 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool CTouchInterface::IsTouchDown(int nTouchIndex)

{
  bool bVar1;
  
  bVar1 = IsTouchDown(nTouchIndex);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b01c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46f9a4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31b01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b01c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |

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
| block_0 | BlockNode | B0 | 0x31b010 | — |
| stmt_0 | StmtNode | call | 0x31b01c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46f9a4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31b01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b01c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b01c | (register, 0x4000, 1) = (ram, 0x46f9a4, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x46f9a4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31b01c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b01c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b010\n0x31b01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b010 | 0x31b01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b010\n0x31b01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b010 | 0x31b01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f9a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouchDown["IsTouchDown"]
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Draw_caller["Draw"]
    Draw_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouchDown
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> IsTouchDown
    Update_caller["Update"]
    Update_caller --> IsTouchDown
    IsTouchDown_callee["IsTouchDown"]
    IsTouchDown -->|"call"| IsTouchDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidget` | `0x471ef8` |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `Draw` | `CWidgetRegionArcadeStick` | `0x4802f4` |
| `Update` | `CWidgetThumbCircle` | `0x488d24` |
| `Update` | `CWidgetRegionMove` | `0x481f08` |
| `IsTouched` | `CWidgetRegionSteer` | `0x483d84` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `Update` | `CWidgetRegionSteer` | `0x483b00` |
| `Update` | `CWidgetRegionBasketBallJump` | `0x4805d0` |
| `OnInitialTouch` | `CWidgetRegionLook` | `0x4819ec` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouchDown` | `CTouchInterface` | `0x46f9a4` | `0x31b01c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43daa4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47217c` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4721b4` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4721f0` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47222c` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47268c` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4726e0` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472740` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d5c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479cc8` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480320` | CWidgetRegionArcadeStick::Draw | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805e8` | CWidgetRegionBasketBallJump::Update | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a10` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481fa0` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482084` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483608` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483b9c` | CWidgetRegionSteer::Update | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483ea0` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4842ec` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484314` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484334` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484394` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48473c` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484754` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488e20` | CWidgetThumbCircle::Update | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTouchInterface::IsTouchDown | CTouchInterface | DATA | Yes | Yes |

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

