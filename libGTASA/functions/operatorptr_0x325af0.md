# Function: `operator*`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325af0` |
| **Signature** | `CMatrix operator*(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325af0` .. `0x325aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325af0
 * Signature: CMatrix operator*(CMatrix * __return_storage_ptr__, CMatrix * m1, CMatrix * m2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x6382b0 | (global)
 * TYPE: CMatrix * | CMatrix
 */

void operator*(CMatrix *__return_storage_ptr__,CMatrix *m1,CMatrix *m2)

{
  operator*(__return_storage_ptr__,m1,m2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325afc` | **CALL** | `` | `(ram, 0x6382b0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x325afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| m1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m2 | CMatrix * | 1 |
| m1 | CMatrix * | 1 |
| __return_storage_ptr__ | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325af0 | — |
| stmt_0 | StmtNode | call | 0x325afc | 0 |
| expr_1 | ExprNode | None (ram, 0x6382b0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325afc | (ram, 0x6382b0, 8)((register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6382b0, 8), (register, 0x4040, 8), (register, 0x4000, 8), (... | inferred |
| 1 | 0x325afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325af0\n0x325afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325af0 | 0x325afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325af0\n0x325aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325af0 | 0x325aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m2 | CMatrix * |
| parameter | m1 | CMatrix * |
| parameter | __return_storage_ptr__ | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6382b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_["operator*"]
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> operator_
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> operator_
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> operator_
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> operator_
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> operator_
    CalculateLeanMatrix_caller["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller --> operator_
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> operator_
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> operator_
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> operator_
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> operator_
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> operator_
    Render_caller["Render"]
    Render_caller --> operator_
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> operator_
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> operator_
    operator__callee["operator*"]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `FixHandsToBars` | `CBike` | `0x789154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x6382b0` | `0x325afc` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49fa0c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fad0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea1f0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea398` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaec0` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaccc` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1fc` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d20c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3d0` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3e0` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd78` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c054` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0b0` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c198` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1f0` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e1f4` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e384` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea50` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ef4` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51dc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a420` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758860` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78684c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7868d8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786c90` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891cc` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c728` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c7b4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b83c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8a8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b910` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b974` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39b4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39c4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d7c` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e75e0` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | operator* | — | DATA | Yes | Yes |
