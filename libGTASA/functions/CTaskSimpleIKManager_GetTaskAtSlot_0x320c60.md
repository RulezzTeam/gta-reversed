# Function: `GetTaskAtSlot`

> **Qualified Name:** `CTaskSimpleIKManager::GetTaskAtSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c60` |
| **Signature** | `CTaskSimpleIKChain * GetTaskAtSlot(CTaskSimpleIKManager * this, int32 slotID)` |
| **Return Type** | `CTaskSimpleIKChain *` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c60` .. `0x320c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c60
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: CTaskSimpleIKChain * GetTaskAtSlot(CTaskSimpleIKManager * this, int32 slotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskAtSlot @ 0x6f6ff0 | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleIKChain * __thiscall
CTaskSimpleIKManager::GetTaskAtSlot(CTaskSimpleIKManager *this,int32 slotID)

{
  CTaskSimpleIKChain *pCVar1;
  
  pCVar1 = GetTaskAtSlot(this,slotID);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f6ff0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| slotID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |
| slotID | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskSimpleIKChain * | (register, 0x4000, 8) |
| this | CTaskSimpleIKManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c60 | — |
| stmt_0 | StmtNode | call | 0x320c6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f6ff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c6c | (register, 0x4000, 8) = (ram, 0x6f6ff0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x6f6ff0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320c6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c60\n0x320c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c60 | 0x320c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c60\n0x320c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c60 | 0x320c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKManager * |
| parameter | slotID | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6ff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskAtSlot["GetTaskAtSlot"]
    PointArm_caller["PointArm"]
    PointArm_caller --> GetTaskAtSlot
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> GetTaskAtSlot
    AbortLookAt_caller["AbortLookAt"]
    AbortLookAt_caller --> GetTaskAtSlot
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> GetTaskAtSlot
    GetLookAtOffset_caller["GetLookAtOffset"]
    GetLookAtOffset_caller --> GetTaskAtSlot
    GetLookAtEntity_caller["GetLookAtEntity"]
    GetLookAtEntity_caller --> GetTaskAtSlot
    AbortPointArm_caller["AbortPointArm"]
    AbortPointArm_caller --> GetTaskAtSlot
    LookAt_caller["LookAt"]
    LookAt_caller --> GetTaskAtSlot
    IsLooking_caller["IsLooking"]
    IsLooking_caller --> GetTaskAtSlot
    IsArmPointing_caller["IsArmPointing"]
    IsArmPointing_caller --> GetTaskAtSlot
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    GetTaskAtSlot -->|"call"| GetTaskAtSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `IsFacingTarget` | `IKChainManager_c` | `0x6d3e58` |
| `AbortLookAt` | `IKChainManager_c` | `0x6d383c` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `GetLookAtOffset` | `IKChainManager_c` | `0x6d3b40` |
| `GetLookAtEntity` | `IKChainManager_c` | `0x6d3b04` |
| `AbortPointArm` | `IKChainManager_c` | `0x6d3e0c` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |
| `IsLooking` | `IKChainManager_c` | `0x6d3808` |
| `IsArmPointing` | `IKChainManager_c` | `0x6d3dcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x6f6ff0` | `0x320c6c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d37cc` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37e8` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3828` | IKChainManager_c::IsLooking | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3860` | IKChainManager_c::AbortLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d399c` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3ac8` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3b24` | IKChainManager_c::GetLookAtEntity | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3b68` | IKChainManager_c::GetLookAtOffset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3d1c` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3df4` | IKChainManager_c::IsArmPointing | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3e34` | IKChainManager_c::AbortPointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3e80` | IKChainManager_c::IsFacingTarget | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleIKManager::GetTaskAtSlot | CTaskSimpleIKManager | DATA | Yes | Yes |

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
