# Function: `AbortPointArm`

> **Qualified Name:** `IKChainManager_c::AbortPointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f30` |
| **Signature** | `void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f30` .. `0x329f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f30
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void AbortPointArm(IKChainManager_c * this, int32 armId, CPed * pPed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortPointArm @ 0x6d3e0c | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
IKChainManager_c::AbortPointArm(IKChainManager_c *this,int32 armId,CPed *pPed,int32 blendTime)

{
  AbortPointArm(this,armId,pPed,blendTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f3c` | **CALL** | `` | `(ram, 0x6d3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| armId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| blendTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| armId | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f30 | — |
| stmt_0 | StmtNode | call | 0x329f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f3c | (ram, 0x6d3e0c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x6d3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f30\n0x329f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f30 | 0x329f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f30\n0x329f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f30 | 0x329f3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | armId | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3e0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortPointArm["AbortPointArm"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AbortPointArm
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortPointArm
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortPointArm
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AbortPointArm
    AbortArmIK_caller["AbortArmIK"]
    AbortArmIK_caller --> AbortPointArm
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> AbortPointArm
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortPointArm
    AimGun_caller["AimGun"]
    AimGun_caller --> AbortPointArm
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AbortPointArm
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> AbortPointArm
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortPointArm
    AbortPointArm_callee["AbortPointArm"]
    AbortPointArm -->|"call"| AbortPointArm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `MakeAbortable` | `CTaskComplexBeInCouple` | `0x751dc8` |
| `MakeAbortable` | `CTaskComplexPassObject` | `0x72f2e4` |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `AbortArmIK` | `CTaskComplexBeInCouple` | `0x751eec` |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `CreateNextSubTask` | `CTaskComplexPassObject` | `0x72f390` |
| `AbortIK` | `CTaskComplexPassObject` | `0x72f338` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortPointArm` | `IKChainManager_c` | `0x6d3e0c` | `0x329f3c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dda78` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddaac` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df660` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f324` | CTaskComplexPassObject::MakeAbortable | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f450` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f550` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f708` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751ea0` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751ed4` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f2c` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751fcc` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752000` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75209c` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520d0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7521ec` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752220` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7523c4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7523f8` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752490` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7524c4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752548` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75257c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f380` | CTaskComplexPassObject::AbortIK | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f68` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | IKChainManager_c::AbortPointArm | IKChainManager_c | DATA | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

