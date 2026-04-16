# Function: `UpdateRpHAnim`

> **Qualified Name:** `CEntity::UpdateRpHAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fad0` |
| **Signature** | `void UpdateRpHAnim(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fad0` .. `0x31fadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fad0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void UpdateRpHAnim(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRpHAnim @ 0x5cbb00 | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::UpdateRpHAnim(CEntity *this)

{
  UpdateRpHAnim(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fadc` | **CALL** | `` | `(ram, 0x5cbb00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fad0 | — |
| stmt_0 | StmtNode | call | 0x31fadc | 0 |
| expr_1 | ExprNode | None (ram, 0x5cbb00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fadc | (ram, 0x5cbb00, 8)((register, 0x4000, 8)) |  | (ram, 0x5cbb00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fad0\n0x31fadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fad0 | 0x31fadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fad0\n0x31fadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fad0 | 0x31fadf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cbb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRpHAnim["UpdateRpHAnim"]
    LookRight_caller["LookRight"]
    LookRight_caller --> UpdateRpHAnim
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateRpHAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> UpdateRpHAnim
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> UpdateRpHAnim
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRpHAnim
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> UpdateRpHAnim
    SetupCutsceneToStart_caller["SetupCutsceneToStart"]
    SetupCutsceneToStart_caller --> UpdateRpHAnim
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRpHAnim
    OffsetPedPosition_caller["OffsetPedPosition"]
    OffsetPedPosition_caller --> UpdateRpHAnim
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateRpHAnim
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> UpdateRpHAnim
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> UpdateRpHAnim
    GetBonePosition_caller["GetBonePosition"]
    GetBonePosition_caller --> UpdateRpHAnim
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> UpdateRpHAnim
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> UpdateRpHAnim
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> UpdateRpHAnim
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRpHAnim
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRpHAnim
    Update_caller["Update"]
    Update_caller --> UpdateRpHAnim
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    UpdateRpHAnim -->|"call"| UpdateRpHAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `SetupCutsceneToStart` | `CCutsceneMgr` | `0x650340` |
| `PreRender` | `CObject` | `0x63de48` |
| `OffsetPedPosition` | `CTaskSimpleRunNamedAnim` | `0x6d7c80` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `GetTransformedBonePosition` | `CPed` | `0x698670` |
| `SetModelIndex` | `CPed` | `0x695998` |
| `GetBonePosition` | `CPed` | `0x69aee4` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `PreRender` | `CAnimatedBuilding` | `0x43ac6c` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `Update` | `IKChainManager_c` | `0x6d338c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x5cbb00` | `0x31fadc` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b470` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0044` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b58` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4e54` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5548` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a61bc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b644` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b790` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e0d8` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6504d8` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e04` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651030` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6986a4` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69af18` | CPed::GetBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c33c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2bec` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3400` | IKChainManager_c::Update | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7a38` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7c98` | CTaskSimpleRunNamedAnim::OffsetPedPosition | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43aca0` | CAnimatedBuilding::PreRender | CAnimatedBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695b58` | CPed::SetModelIndex | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CEntity::UpdateRpHAnim | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
