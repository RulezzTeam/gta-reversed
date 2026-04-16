# Function: `FindPlayerEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3297d0` |
| **Signature** | `CEntity * FindPlayerEntity(Int32 Player)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3297d0` .. `0x3297df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3297d0
 * Signature: CEntity * FindPlayerEntity(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerEntity @ 0x5f0414 | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CEntity * | CEntity
 */

CEntity * FindPlayerEntity(Int32 Player)

{
  CEntity *pCVar1;
  
  pCVar1 = FindPlayerEntity(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3297dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f0414, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3297dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3297d0 | — |
| stmt_0 | StmtNode | call | 0x3297dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f0414, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3297dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3297dc | (register, 0x4000, 8) = (ram, 0x5f0414, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f0414, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3297dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297d0\n0x3297dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3297d0 | 0x3297dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297d0\n0x3297df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3297d0 | 0x3297df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0414, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerEntity["FindPlayerEntity"]
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> FindPlayerEntity
    SteerAICarBlockingPlayerForwardAndBack_caller["SteerAICarBlockingPlayerForwardAndBack"]
    SteerAICarBlockingPlayerForwardAndBack_caller --> FindPlayerEntity
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> FindPlayerEntity
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FindPlayerEntity
    ProcessObbeCinemaCameraBoat_caller["ProcessObbeCinemaCameraBoat"]
    ProcessObbeCinemaCameraBoat_caller --> FindPlayerEntity
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> FindPlayerEntity
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> FindPlayerEntity
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> FindPlayerEntity
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerEntity
    FindPlayerEntity_callee["FindPlayerEntity"]
    FindPlayerEntity -->|"call"| FindPlayerEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `ProcessObbeCinemaCameraBoat` | `CCamera` | `0x5b8720` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerEntity` | `—` | `0x5f0414` | `0x3297dc` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba214` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baab0` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baac4` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8418` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8678` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b88c0` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ca4` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a71fc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7374` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef84` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef10` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdbf8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd74` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be48c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be4c4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be4fc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be534` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be56c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be5a4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be5dc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be63c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6ad8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FindPlayerEntity | — | DATA | Yes | Yes |
