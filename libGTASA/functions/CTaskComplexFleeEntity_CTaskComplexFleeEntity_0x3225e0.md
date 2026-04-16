# Function: `CTaskComplexFleeEntity`

> **Qualified Name:** `CTaskComplexFleeEntity::CTaskComplexFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3225e0` |
| **Signature** | `void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3225e0` .. `0x3225ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3225e0
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFleeEntity @ 0x725b90 | CTaskComplexFleeEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 */

void __thiscall
CTaskComplexFleeEntity::CTaskComplexFleeEntity
          (CTaskComplexFleeEntity *this,CEntity *pFleeEntity,bool bScream,float fSafeDistance,
          int iFleeTime,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CTaskComplexFleeEntity
            (this,pFleeEntity,bScream,fSafeDistance,iFleeTime,iEntityPosCheckPeriod,
             fEntityPosChangeThreshold);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3225ec` | **CALL** | `` | `(ram, 0x725b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3225ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bScream | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iEntityPosCheckPeriod | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fEntityPosChangeThreshold | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFleeEntity | CEntity * | 1 |
| fSafeDistance | float | 1 |
| bScream | bool | 1 |
| iEntityPosCheckPeriod | int | 1 |
| iFleeTime | int | 1 |
| this | CTaskComplexFleeEntity * | 1 |
| fEntityPosChangeThreshold | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3225e0 | — |
| stmt_0 | StmtNode | call | 0x3225ec | 0 |
| expr_1 | ExprNode | None (ram, 0x725b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3225ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3225ec | (ram, 0x725b90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5020, 4)) |  | (ram, 0x725b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3225ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225e0\n0x3225ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3225e0 | 0x3225ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225e0\n0x3225ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3225e0 | 0x3225ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFleeEntity | CEntity * |
| parameter | fSafeDistance | float |
| parameter | bScream | bool |
| parameter | iEntityPosCheckPeriod | int |
| parameter | iFleeTime | int |
| parameter | this | CTaskComplexFleeEntity * |
| parameter | fEntityPosChangeThreshold | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleeEntity["CTaskComplexFleeEntity"]
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexFleeEntity
    ComputeSeenPanickedPedResponse_caller["ComputeSeenPanickedPedResponse"]
    ComputeSeenPanickedPedResponse_caller --> CTaskComplexFleeEntity
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexFleeEntity
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexFleeEntity
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskComplexFleeEntity
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexFleeEntity
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> CTaskComplexFleeEntity
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    CTaskComplexFleeEntity -->|"call"| CTaskComplexFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeSeenPanickedPedResponse` | `CEventHandler` | `0x559950` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725b90` | `0x3225ec` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a068` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55564c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557028` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558b3c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a68` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5578b0` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521000` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexFleeEntity::CTaskComplexFleeEntity | CTaskComplexFleeEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
