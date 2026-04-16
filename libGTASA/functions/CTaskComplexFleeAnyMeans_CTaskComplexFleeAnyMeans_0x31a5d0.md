# Function: `CTaskComplexFleeAnyMeans`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a5d0` |
| **Signature** | `void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a5d0` .. `0x31a5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a5d0
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: void CTaskComplexFleeAnyMeans(CTaskComplexFleeAnyMeans * this, CEntity * pFleeEntity, bool bAttackWhileFleeing, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, float fStealCarDist, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFleeAnyMeans @ 0x7273c4 | CTaskComplexFleeAnyMeans
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
          (CTaskComplexFleeAnyMeans *this,CEntity *pFleeEntity,bool bAttackWhileFleeing,
          float fSafeDistance,int iFleeTime,int iShootTime,int iShootRecoverTime,float fStealCarDist
          ,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CTaskComplexFleeAnyMeans
            (this,pFleeEntity,bAttackWhileFleeing,fSafeDistance,iFleeTime,iShootTime,
             iShootRecoverTime,fStealCarDist,iEntityPosCheckPeriod,fEntityPosChangeThreshold);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a5dc` | **CALL** | `` | `(ram, 0x7273c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iEntityPosCheckPeriod | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| fStealCarDist | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fEntityPosChangeThreshold | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bAttackWhileFleeing | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| iShootRecoverTime | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| iShootTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iEntityPosCheckPeriod | int | 1 |
| fStealCarDist | float | 1 |
| fEntityPosChangeThreshold | float | 1 |
| this | CTaskComplexFleeAnyMeans * | 1 |
| bAttackWhileFleeing | bool | 1 |
| pFleeEntity | CEntity * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| iShootRecoverTime | int | 1 |
| iShootTime | int | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a5d0 | — |
| stmt_0 | StmtNode | call | 0x31a5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7273c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a5dc | (ram, 0x7273c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x5020, 4), (register, 0x4030, 4), (register, 0x5040, 4)) |  | (ram, 0x7273c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5d0\n0x31a5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a5d0 | 0x31a5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5d0\n0x31a5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a5d0 | 0x31a5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iEntityPosCheckPeriod | int |
| parameter | fStealCarDist | float |
| parameter | fEntityPosChangeThreshold | float |
| parameter | this | CTaskComplexFleeAnyMeans * |
| parameter | bAttackWhileFleeing | bool |
| parameter | pFleeEntity | CEntity * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | iShootRecoverTime | int |
| parameter | iShootTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7273c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleeAnyMeans["CTaskComplexFleeAnyMeans"]
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexFleeAnyMeans
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskComplexFleeAnyMeans
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFleeAnyMeans
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexFleeAnyMeans
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexFleeAnyMeans
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    CTaskComplexFleeAnyMeans -->|"call"| CTaskComplexFleeAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x7273c4` | `0x31a5dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a5e4` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a0d8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a204` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557480` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55803c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb98c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | DATA | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
