# Function: `AddIKChainTask`

> **Qualified Name:** `CTaskSimpleIKManager::AddIKChainTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190c0` |
| **Signature** | `int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain * pIKChainTask, int32 slotID)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190c0` .. `0x3190cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190c0
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain * pIKChainTask, int32 slotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIKChainTask @ 0x6f6cb4 | CTaskSimpleIKManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall
CTaskSimpleIKManager::AddIKChainTask
          (CTaskSimpleIKManager *this,CTaskSimpleIKChain *pIKChainTask,int32 slotID)

{
  int32 iVar1;
  
  iVar1 = AddIKChainTask(this,pIKChainTask,slotID);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6f6cb4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3190cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3190cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pIKChainTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| slotID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIKChainTask | CTaskSimpleIKChain * | 1 |
| this | CTaskSimpleIKManager * | 1 |
| slotID | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3190c0 | — |
| stmt_0 | StmtNode | call | 0x3190cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6f6cb4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3190cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3190cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190cc | (register, 0x4000, 4) = (ram, 0x6f6cb4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x6f6cb4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3190cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3190cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190c0\n0x3190cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190c0 | 0x3190cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190c0\n0x3190cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190c0 | 0x3190cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIKChainTask | CTaskSimpleIKChain * |
| parameter | this | CTaskSimpleIKManager * |
| parameter | slotID | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6cb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddIKChainTask["AddIKChainTask"]
    PointArm_caller["PointArm"]
    PointArm_caller --> AddIKChainTask
    LookAt_caller["LookAt"]
    LookAt_caller --> AddIKChainTask
    AddIKChainTask_callee["AddIKChainTask"]
    AddIKChainTask -->|"call"| AddIKChainTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIKChainTask` | `CTaskSimpleIKManager` | `0x6f6cb4` | `0x3190cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3a44` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3dc8` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskSimpleIKManager::AddIKChainTask | CTaskSimpleIKManager | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
