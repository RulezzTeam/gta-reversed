# Function: `JoinCarWithRoadSystemGotoCoors`

> **Qualified Name:** `CCarCtrl::JoinCarWithRoadSystemGotoCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31df60` |
| **Signature** | `UInt8 JoinCarWithRoadSystemGotoCoors(CVehicle * pVehicle, CVector * TargetCoors, bool bUseClosestLane, bool bBoat)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31df60` .. `0x31df6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31df60
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: UInt8 JoinCarWithRoadSystemGotoCoors(CVehicle * pVehicle, CVector * TargetCoors, bool bUseClosestLane, bool bBoat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x4b5e00 | CCarCtrl
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

UInt8 CCarCtrl::JoinCarWithRoadSystemGotoCoors
                (CVehicle *pVehicle,CVector *TargetCoors,bool bUseClosestLane,bool bBoat)

{
  UInt8 UVar1;
  
  UVar1 = JoinCarWithRoadSystemGotoCoors(pVehicle,TargetCoors,bUseClosestLane,bBoat);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31df6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31df6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31df6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUseClosestLane | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bBoat | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| bUseClosestLane | bool | 1 |
| TargetCoors | CVector * | 1 |
| bBoat | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31df60 | — |
| stmt_0 | StmtNode | call | 0x31df6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31df6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31df6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31df6c | (register, 0x4000, 1) = (ram, 0x4b5e00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31df6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31df6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df60\n0x31df6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31df60 | 0x31df6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df60\n0x31df6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31df60 | 0x31df6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | bUseClosestLane | bool |
| parameter | TargetCoors | CVector * |
| parameter | bBoat | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    JoinCarWithRoadSystemGotoCoors["JoinCarWithRoadSystemGotoCoors"]
    GetCarToGoToCoorsAccurate_caller["GetCarToGoToCoorsAccurate"]
    GetCarToGoToCoorsAccurate_caller --> JoinCarWithRoadSystemGotoCoors
    GetCarToGoToCoors_caller["GetCarToGoToCoors"]
    GetCarToGoToCoors_caller --> JoinCarWithRoadSystemGotoCoors
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> JoinCarWithRoadSystemGotoCoors
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> JoinCarWithRoadSystemGotoCoors
    GetCarToGoToCoorsRacing_caller["GetCarToGoToCoorsRacing"]
    GetCarToGoToCoorsRacing_caller --> JoinCarWithRoadSystemGotoCoors
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> JoinCarWithRoadSystemGotoCoors
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> JoinCarWithRoadSystemGotoCoors
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarToGoToCoorsAccurate` | `CCarAI` | `0x4a9c80` |
| `GetCarToGoToCoors` | `CCarAI` | `0x4a9a78` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `GetCarToGoToCoorsRacing` | `CCarAI` | `0x4a9d94` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` | `0x31df6c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9b7c` | CCarAI::GetCarToGoToCoors | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9d40` | CCarAI::GetCarToGoToCoorsAccurate | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9e74` | CCarAI::GetCarToGoToCoorsRacing | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2c0c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c80` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7f78` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7fc0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8008` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8074` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a80c0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8100` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5d7c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

