# Function: `CalcScreenCoors`

> **Qualified Name:** `CSprite::CalcScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db40` |
| **Signature** | `bool CalcScreenCoors(RwV3d * In, RwV3d * pResult, float * pScaleX, float * pScaleY, bool ClipFarPlane, bool ClipNearPlane)` |
| **Return Type** | `bool` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db40` .. `0x32db4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db40
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: bool CalcScreenCoors(RwV3d * In, RwV3d * pResult, float * pScaleX, float * pScaleY, bool ClipFarPlane, bool ClipNearPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcScreenCoors @ 0x7e9df8 | CSprite
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: float * | float
 */

bool CSprite::CalcScreenCoors
               (RwV3d *In,RwV3d *pResult,float *pScaleX,float *pScaleY,bool ClipFarPlane,
               bool ClipNearPlane)

{
  bool bVar1;
  
  bVar1 = CalcScreenCoors(In,pResult,pScaleX,pScaleY,ClipFarPlane,ClipNearPlane);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7e9df8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32db4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32db4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ClipNearPlane | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ClipFarPlane | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| pResult | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| In | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pScaleY | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pScaleX | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ClipNearPlane | bool | 1 |
| ClipFarPlane | bool | 1 |
| pResult | RwV3d * | 1 |
| In | RwV3d * | 1 |
| pScaleY | float * | 1 |
| pScaleX | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32db40 | — |
| stmt_0 | StmtNode | call | 0x32db4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7e9df8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32db4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32db4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db4c | (register, 0x4000, 1) = (ram, 0x7e9df8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 1) | (ram, 0x7e9df8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32db4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32db4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db40\n0x32db4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db40 | 0x32db4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db40\n0x32db4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db40 | 0x32db4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ClipNearPlane | bool |
| parameter | ClipFarPlane | bool |
| parameter | pResult | RwV3d * |
| parameter | In | RwV3d * |
| parameter | pScaleY | float * |
| parameter | pScaleX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e9df8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcScreenCoors["CalcScreenCoors"]
    VisualiseText_caller["VisualiseText"]
    VisualiseText_caller --> CalcScreenCoors
    Render_caller["Render"]
    Render_caller --> CalcScreenCoors
    Render_caller["Render"]
    Render_caller --> CalcScreenCoors
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> CalcScreenCoors
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> CalcScreenCoors
    LaserScopeDot_caller["LaserScopeDot"]
    LaserScopeDot_caller --> CalcScreenCoors
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> CalcScreenCoors
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> CalcScreenCoors
    Render_caller["Render"]
    Render_caller --> CalcScreenCoors
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> CalcScreenCoors
    SetWidgetValue3_caller["SetWidgetValue3"]
    SetWidgetValue3_caller --> CalcScreenCoors
    Update_caller["Update"]
    Update_caller --> CalcScreenCoors
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> CalcScreenCoors
    DoSunAndMoon_caller["DoSunAndMoon"]
    DoSunAndMoon_caller --> CalcScreenCoors
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> CalcScreenCoors
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> CalcScreenCoors
    GetFreeAimAssistance_caller["GetFreeAimAssistance"]
    GetFreeAimAssistance_caller --> CalcScreenCoors
    Render_caller["Render"]
    Render_caller --> CalcScreenCoors
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> CalcScreenCoors
    Render_caller["Render"]
    Render_caller --> CalcScreenCoors
    CalcScreenCoors_callee["CalcScreenCoors"]
    CalcScreenCoors -->|"call"| CalcScreenCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VisualiseText` | `CPedDebugVisualiser` | `0x6a5cdc` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `LaserScopeDot` | `CWeapon` | `0x806ebc` |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `Render` | `CClouds` | `0x7c2af8` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `SetWidgetValue3` | `CWidgetRegionPoolBallInHand` | `0x482748` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `DoSunAndMoon` | `CCoronas` | `0x7c75e4` |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `GetFreeAimAssistance` | `CPad` | `0x5dfb9c` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |
| `Render` | `CBirds` | `0x7c1d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcScreenCoors` | `CSprite` | `0x7e9df8` | `0x32db4c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482784` | CWidgetRegionPoolBallInHand::SetWidgetValue3 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482a7c` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482a9c` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7928` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc44` | CPad::GetFreeAimAssistance | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5d90` | CPedDebugVisualiser::VisualiseText | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c50cc` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c52d8` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c52f8` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c551c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c553c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c64f0` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6510` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6770` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c69d4` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1ecc` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2c84` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c306c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3154` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3334` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3440` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c448c` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5ec0` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c60c8` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6700` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c77e4` | CCoronas::DoSunAndMoon | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6424` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d668c` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803f20` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804198` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806fdc` | CWeapon::LaserScopeDot | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80884c` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8089ac` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808fb4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8092f4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809a94` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8618` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CSprite::CalcScreenCoors | CSprite | DATA | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

