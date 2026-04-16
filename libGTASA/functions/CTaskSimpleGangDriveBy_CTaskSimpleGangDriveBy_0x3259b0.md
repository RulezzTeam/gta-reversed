# Function: `CTaskSimpleGangDriveBy`

> **Qualified Name:** `CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259b0` |
| **Signature** | `void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259b0` .. `0x3259bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259b0
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this, CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8 FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGangDriveBy @ 0x6e7d04 | CTaskSimpleGangDriveBy
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 */

void __thiscall
CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
          (CTaskSimpleGangDriveBy *this,CEntity *pTargetEntity,CVector *pVecTarget,float fAbortRange
          ,int8 FrequencyPercentage,int8 nDrivebyStyle,bool bSeatRHS)

{
  CTaskSimpleGangDriveBy
            (this,pTargetEntity,pVecTarget,fAbortRange,FrequencyPercentage,nDrivebyStyle,bSeatRHS);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259bc` | **CALL** | `` | `(ram, 0x6e7d04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3259bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| FrequencyPercentage | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fAbortRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bSeatRHS | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| nDrivebyStyle | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecTarget | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |
| FrequencyPercentage | typedef int8 char | 1 |
| fAbortRange | float | 1 |
| bSeatRHS | bool | 1 |
| nDrivebyStyle | typedef int8 char | 1 |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259b0 | — |
| stmt_0 | StmtNode | call | 0x3259bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6e7d04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3259bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259bc | (ram, 0x6e7d04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x6e7d04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3259bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259b0\n0x3259bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259b0 | 0x3259bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259b0\n0x3259bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259b0 | 0x3259bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecTarget | CVector * |
| parameter | pTargetEntity | CEntity * |
| parameter | FrequencyPercentage | typedef int8 char |
| parameter | fAbortRange | float |
| parameter | bSeatRHS | bool |
| parameter | nDrivebyStyle | typedef int8 char |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7d04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGangDriveBy["CTaskSimpleGangDriveBy"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> CTaskSimpleGangDriveBy
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleGangDriveBy
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskSimpleGangDriveBy
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> CTaskSimpleGangDriveBy
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskSimpleGangDriveBy
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> CTaskSimpleGangDriveBy
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGangDriveBy
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> CTaskSimpleGangDriveBy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleGangDriveBy
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleGangDriveBy
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    CTaskSimpleGangDriveBy -->|"call"| CTaskSimpleGangDriveBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `CreateTask` | `CTaskSimpleGangDriveBy` | `0x68ae28` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7d04` | `0x3259bc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68aff4` | CTaskSimpleGangDriveBy::CreateTask | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705118` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70537c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2d24` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9d0c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b428` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c340` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa2c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac08` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557d28` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc23c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8660` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
