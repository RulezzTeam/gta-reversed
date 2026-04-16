# Function: `GetObject`

> **Qualified Name:** `CPools::GetObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328630` |
| **Signature** | `CObject * GetObject(int32 nRef)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328630` .. `0x32863f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328630
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: CObject * GetObject(int32 nRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetObject @ 0x5f2468 | CPools
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CObject * CPools::GetObject(int32 nRef)

{
  CObject *pCVar1;
  
  pCVar1 = GetObject(nRef);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32863c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f2468, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32863c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nRef | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nRef | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328630 | — |
| stmt_0 | StmtNode | call | 0x32863c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f2468, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32863c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32863c | (register, 0x4000, 8) = (ram, 0x5f2468, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f2468, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32863c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328630\n0x32863c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328630 | 0x32863c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328630\n0x32863f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328630 | 0x32863f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nRef | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2468, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetObject["GetObject"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    GetPoolObj_caller["GetPoolObj"]
    GetPoolObj_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    LoadAfter_caller["LoadAfter"]
    LoadAfter_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetObject
    GetObject_callee["GetObject"]
    GetObject -->|"call"| GetObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `GetPoolObj` | `—` | `0x675d30` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x68604c` |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x68a148` |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x68a760` |
| `LoadAfter` | `CTheScripts` | `0x67c7bc` |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x688e78` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |
| `CreateTask` | `CTaskComplexEvasiveCower` | `0x686ae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetObject` | `CPools` | `0x5f2468` | `0x32863c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6853b4` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c2c` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686154` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686298` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686aa8` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bf4` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688024` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688474` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6887d8` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f80` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689130` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6892e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689490` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689644` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6897f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6899a8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689d10` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a27c` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a444` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a86c` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68abc0` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b460` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c898` | CTheScripts::LoadAfter | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d38` | GetPoolObj | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPools::GetObject | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

