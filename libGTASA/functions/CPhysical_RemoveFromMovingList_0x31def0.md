# Function: `RemoveFromMovingList`

> **Qualified Name:** `CPhysical::RemoveFromMovingList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31def0` |
| **Signature** | `void RemoveFromMovingList(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31def0` .. `0x31deff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31def0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void RemoveFromMovingList(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromMovingList @ 0x5e0c18 | CPhysical
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::RemoveFromMovingList(CPhysical *this)

{
  RemoveFromMovingList(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31defc` | **CALL** | `` | `(ram, 0x5e0c18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31defc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31def0 | — |
| stmt_0 | StmtNode | call | 0x31defc | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0c18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31defc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31defc | (ram, 0x5e0c18, 8)((register, 0x4000, 8)) |  | (ram, 0x5e0c18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31defc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31def0\n0x31defc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31def0 | 0x31defc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31def0\n0x31deff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31def0 | 0x31deff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0c18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromMovingList["RemoveFromMovingList"]
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> RemoveFromMovingList
    Remove_caller["Remove"]
    Remove_caller --> RemoveFromMovingList
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemoveFromMovingList
    RemoveEntityInsteadOfProcessingIt_caller["RemoveEntityInsteadOfProcessingIt"]
    RemoveEntityInsteadOfProcessingIt_caller --> RemoveFromMovingList
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> RemoveFromMovingList
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> RemoveFromMovingList
    ObjectFireDamage_caller["ObjectFireDamage"]
    ObjectFireDamage_caller --> RemoveFromMovingList
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RemoveFromMovingList
    Process_caller["Process"]
    Process_caller --> RemoveFromMovingList
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> RemoveFromMovingList
    RemoveFallenCars_caller["RemoveFallenCars"]
    RemoveFallenCars_caller --> RemoveFromMovingList
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> RemoveFromMovingList
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> RemoveFromMovingList
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> RemoveFromMovingList
    ProcessAttachedEntities_caller["ProcessAttachedEntities"]
    ProcessAttachedEntities_caller --> RemoveFromMovingList
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> RemoveFromMovingList
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RemoveFromMovingList
    RemoveStaticObjects_caller["RemoveStaticObjects"]
    RemoveStaticObjects_caller --> RemoveFromMovingList
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveFromMovingList -->|"call"| RemoveFromMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x6073f0` |
| `Remove` | `CWorld` | `0x6073a0` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `RemoveEntityInsteadOfProcessingIt` | `CWorld` | `0x60c6bc` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `Process` | `CWorld` | `0x60be40` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `RemoveFallenCars` | `CWorld` | `0x60cb64` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessAttachedEntities` | `CWorld` | `0x60c788` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |
| `ShutDown` | `CWorld` | `0x606ee4` |
| `RemoveStaticObjects` | `CWorld` | `0x610b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromMovingList` | `CPhysical` | `0x5e0c18` | `0x31defc` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606f48` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606fc0` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60701c` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607078` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6070f0` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60714c` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607478` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6074d4` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c0f8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c158` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc98` | CWorld::RemoveFallenCars | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c728` | CWorld::RemoveEntityInsteadOfProcessingIt | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c8b0` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610b7c` | CWorld::RemoveStaticObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610bd8` | CWorld::RemoveStaticObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610c60` | CWorld::RemoveStaticObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611138` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611520` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d170` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d1c8` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ee3c` | CObject::ObjectFireDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ed88` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776020` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f530` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f538` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f738` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f740` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6073e0` | CWorld::Remove | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c778` | CWorld::RemoveEntityInsteadOfProcessingIt | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc090` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515acc` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPhysical::RemoveFromMovingList | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
