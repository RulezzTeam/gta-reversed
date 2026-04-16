# Function: `CTaskSimpleGunControl`

> **Qualified Name:** `CTaskSimpleGunControl::CTaskSimpleGunControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325c20` |
| **Signature** | `void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength, int32 nMaxDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325c20` .. `0x325c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325c20
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength, int32 nMaxDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGunControl @ 0x6e0228 | CTaskSimpleGunControl
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 */

void __thiscall
CTaskSimpleGunControl::CTaskSimpleGunControl
          (CTaskSimpleGunControl *this,CEntity *pTargetEntity,CVector *pTargetPos,
          CVector *pMoveTarget,int8 nFiringTask,int16 nBurstLength,int32 nMaxDuration)

{
  CTaskSimpleGunControl
            (this,pTargetEntity,pTargetPos,pMoveTarget,nFiringTask,nBurstLength,nMaxDuration);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325c2c` | **CALL** | `` | `(ram, 0x6e0228, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nBurstLength | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| nFiringTask | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nMaxDuration | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pMoveTarget | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nBurstLength | typedef int16 sword | 1 |
| nFiringTask | typedef int8 char | 1 |
| nMaxDuration | typedef int32 sdword | 1 |
| pTargetEntity | CEntity * | 1 |
| pMoveTarget | CVector * | 1 |
| this | CTaskSimpleGunControl * | 1 |
| pTargetPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325c20 | — |
| stmt_0 | StmtNode | call | 0x325c2c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e0228, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325c2c | (ram, 0x6e0228, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x4030, 4)) |  | (ram, 0x6e0228, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c20\n0x325c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325c20 | 0x325c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c20\n0x325c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325c20 | 0x325c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nBurstLength | typedef int16 sword |
| parameter | nFiringTask | typedef int8 char |
| parameter | nMaxDuration | typedef int32 sdword |
| parameter | pTargetEntity | CEntity * |
| parameter | pMoveTarget | CVector * |
| parameter | this | CTaskSimpleGunControl * |
| parameter | pTargetPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e0228, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGunControl["CTaskSimpleGunControl"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleGunControl
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGunControl
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskSimpleGunControl
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskSimpleGunControl
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskSimpleGunControl
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskSimpleGunControl
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGunControl
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGunControl
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGunControl
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGunControl
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CTaskSimpleGunControl -->|"call"| CTaskSimpleGunControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGunControl` | `0x68acb8` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFires` | `0x7665b0` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFireOnFoot` | `0x7245d4` |
| `CreateSubTask` | `CTaskComplexGoToPointAiming` | `0x732fc0` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e0228` | `0x325c2c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ae0c` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72462c` | CTaskComplexExtinguishFireOnFoot::CreateNextSubTask | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330fc` | CTaskComplexGoToPointAiming::CreateSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766214` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766390` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766784` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557c0c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522f74` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbdb4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5269f8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526ab0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
