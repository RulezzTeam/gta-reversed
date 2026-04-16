# Function: `ClearBlipForEntity`

> **Qualified Name:** `CRadar::ClearBlipForEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326990` |
| **Signature** | `void ClearBlipForEntity(eBlipType BlpType, Int32 IndexInPool)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326990` .. `0x32699f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326990
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ClearBlipForEntity(eBlipType BlpType, Int32 IndexInPool)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x627c00 | CRadar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eBlipType | eBlipType
 */

void CRadar::ClearBlipForEntity(eBlipType BlpType,Int32 IndexInPool)

{
  ClearBlipForEntity(BlpType,IndexInPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32699c` | **CALL** | `` | `(ram, 0x627c00, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32699c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IndexInPool | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| BlpType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| IndexInPool | typedef Int32 sdword | 1 |
| BlpType | eBlipType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326990 | — |
| stmt_0 | StmtNode | call | 0x32699c | 0 |
| expr_1 | ExprNode | None (ram, 0x627c00, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32699c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32699c | (ram, 0x627c00, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x627c00, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32699c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326990\n0x32699c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326990 | 0x32699c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326990\n0x32699f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326990 | 0x32699f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | IndexInPool | typedef Int32 sdword |
| parameter | BlpType | eBlipType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627c00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearBlipForEntity["ClearBlipForEntity"]
    RemoveMember_caller["RemoveMember"]
    RemoveMember_caller --> ClearBlipForEntity
    RemoveIfThisIsAProjectile_caller["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile_caller --> ClearBlipForEntity
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> ClearBlipForEntity
    IsProjectileInRange_caller["IsProjectileInRange"]
    IsProjectileInRange_caller --> ClearBlipForEntity
    RemoveAllProjectiles_caller["RemoveAllProjectiles"]
    RemoveAllProjectiles_caller --> ClearBlipForEntity
    _CObject_caller["~CObject"]
    _CObject_caller --> ClearBlipForEntity
    Update_caller["Update"]
    Update_caller --> ClearBlipForEntity
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> ClearBlipForEntity
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> ClearBlipForEntity
    ProcessGunShot_caller["ProcessGunShot"]
    ProcessGunShot_caller --> ClearBlipForEntity
    _CPed_caller["~CPed"]
    _CPed_caller --> ClearBlipForEntity
    Remove_caller["Remove"]
    Remove_caller --> ClearBlipForEntity
    FlagToDestroyWhenNextProcessed_caller["FlagToDestroyWhenNextProcessed"]
    FlagToDestroyWhenNextProcessed_caller --> ClearBlipForEntity
    RemoveUnnecessaryPickups_caller["RemoveUnnecessaryPickups"]
    RemoveUnnecessaryPickups_caller --> ClearBlipForEntity
    SetPedState_caller["SetPedState"]
    SetPedState_caller --> ClearBlipForEntity
    RemovePickUpsInArea_caller["RemovePickUpsInArea"]
    RemovePickUpsInArea_caller --> ClearBlipForEntity
    FUN_004e6150_caller["FUN_004e6150"]
    FUN_004e6150_caller --> ClearBlipForEntity
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> ClearBlipForEntity
    RemovePickUp_caller["RemovePickUp"]
    RemovePickUp_caller --> ClearBlipForEntity
    ReInit_caller["ReInit"]
    ReInit_caller --> ClearBlipForEntity
    RemoveMissionPickUps_caller["RemoveMissionPickUps"]
    RemoveMissionPickUps_caller --> ClearBlipForEntity
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    ClearBlipForEntity -->|"call"| ClearBlipForEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x80013c` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `IsProjectileInRange` | `CProjectileInfo` | `0x7ffef0` |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x800068` |
| `~CObject` | `CObject` | `0x63bda0` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` |
| `~CPed` | `CPed` | `0x69541c` |
| `Remove` | `CPickup` | `0x4e427c` |
| `FlagToDestroyWhenNextProcessed` | `CPed` | `0x69e484` |
| `RemoveUnnecessaryPickups` | `CPickups` | `0x4e88f8` |
| `SetPedState` | `CPed` | `0x697ff0` |
| `RemovePickUpsInArea` | `CPickups` | `0x4e96d8` |
| `FUN_004e6150` | `—` | `0x4e6150` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `RemovePickUp` | `CPickups` | `0x4e6c0c` |
| `ReInit` | `CPickups` | `0x4e418c` |
| `RemoveMissionPickUps` | `CPickups` | `0x4e97f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x627c00` | `0x32699c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e61cc` | FUN_004e6150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c0c` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0cd8` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e41cc` | CPickups::ReInit | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e42c4` | CPickup::Remove | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6c54` | CPickups::RemovePickUp | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6e4c` | CPickup::ProcessGunShot | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e89a0` | CPickups::RemoveUnnecessaryPickups | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e952c` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9794` | CPickups::RemovePickUpsInArea | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e982c` | CPickups::RemoveMissionPickUps | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63be64` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6954cc` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698064` | CPed::SetPedState | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e5a0` | CPed::FlagToDestroyWhenNextProcessed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab020` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a54cc` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff16c` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800010` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8000f4` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8001d8` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5318` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e53dc` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5850` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5964` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5bf4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRadar::ClearBlipForEntity | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

