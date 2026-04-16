# Function: `GetWidgetPosition`

> **Qualified Name:** `CTouchInterface::GetWidgetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a250` |
| **Signature** | `void GetWidgetPosition(WidgetPositionIDs WidgetPositionID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a250` .. `0x31a25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a250
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void GetWidgetPosition(WidgetPositionIDs WidgetPositionID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetPosition @ 0x47182c | CTouchInterface
 * TYPE: float * | float
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 */

void CTouchInterface::GetWidgetPosition
               (WidgetPositionIDs WidgetPositionID,float *fOriginX,float *fOriginY,float *fScaleX,
               float *fScaleY)

{
  GetWidgetPosition(WidgetPositionID,fOriginX,fOriginY,fScaleX,fScaleY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a25c` | **CALL** | `` | `(ram, 0x47182c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a25c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fOriginY | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fOriginX | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fScaleY | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| fScaleX | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOriginY | float * | 1 |
| fOriginX | float * | 1 |
| fScaleY | float * | 1 |
| fScaleX | float * | 1 |
| WidgetPositionID | WidgetPositionIDs | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a250 | — |
| stmt_0 | StmtNode | call | 0x31a25c | 0 |
| expr_1 | ExprNode | None (ram, 0x47182c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a25c | (ram, 0x47182c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x47182c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a25c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a250\n0x31a25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a250 | 0x31a25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a250\n0x31a25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a250 | 0x31a25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOriginY | float * |
| parameter | fOriginX | float * |
| parameter | fScaleY | float * |
| parameter | fScaleX | float * |
| parameter | WidgetPositionID | WidgetPositionIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47182c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetPosition["GetWidgetPosition"]
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> GetWidgetPosition
    CWidgetButtonHorn_caller["CWidgetButtonHorn"]
    CWidgetButtonHorn_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> GetWidgetPosition
    CWidgetHelpText_caller["CWidgetHelpText"]
    CWidgetHelpText_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> GetWidgetPosition
    ConstrainToDraggableRegion_caller["ConstrainToDraggableRegion"]
    ConstrainToDraggableRegion_caller --> GetWidgetPosition
    SetupPositionAndScale_caller["SetupPositionAndScale"]
    SetupPositionAndScale_caller --> GetWidgetPosition
    GetTopAreaHeight_caller["GetTopAreaHeight"]
    GetTopAreaHeight_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    Update_caller["Update"]
    Update_caller --> GetWidgetPosition
    GetWidgetPosition_callee["GetWidgetPosition"]
    GetWidgetPosition -->|"call"| GetWidgetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `CWidgetButtonHorn` | `CWidgetButtonHorn` | `0x475cd8` |
| `Update` | `CWidgetButtonSwapWeapons` | `0x47530c` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `CWidgetHelpText` | `CWidgetHelpText` | `0x4766c4` |
| `Update` | `CWidgetButtonMissionCancel` | `0x476038` |
| `Update` | `CWidgetHelpText` | `0x4781a8` |
| `UpdatePosition` | `CWidgetButtonVehicleShoot` | `0x47551c` |
| `ConstrainToDraggableRegion` | `CAdjustableHUD` | `0x44085c` |
| `SetupPositionAndScale` | `CWidgetButtonHorn` | `0x475d5c` |
| `GetTopAreaHeight` | `CAdjustableHUD` | `0x441bac` |
| `Update` | `CWidgetButtonHorn` | `0x475dc0` |
| `Update` | `CWidgetButtonVehicleShoot` | `0x475488` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x47182c` | `0x31a25c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d728` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e934` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb68` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ee4c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f0c8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f2e0` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fa20` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440bc0` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475d38` | CWidgetButtonHorn::CWidgetButtonHorn | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476868` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4408f0` | CAdjustableHUD::ConstrainToDraggableRegion | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441bd8` | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47534c` | CWidgetButtonSwapWeapons::Update | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4754f8` | CWidgetButtonVehicleShoot::Update | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475588` | CWidgetButtonVehicleShoot::UpdatePosition | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475d9c` | CWidgetButtonHorn::SetupPositionAndScale | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e40` | CWidgetButtonHorn::Update | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476080` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4781dc` | CWidgetHelpText::Update | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c32c` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476168` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | Yes | Yes |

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

