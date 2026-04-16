# Function: `IsArmPointing`

> **Qualified Name:** `IKChainManager_c::IsArmPointing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31af60` |
| **Signature** | `bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31af60` .. `0x31af6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31af60
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 IsArmPointing(IKChainManager_c * this, int32 armId, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x6d3dcc | IKChainManager_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall IKChainManager_c::IsArmPointing(IKChainManager_c *this,int32 armId,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IsArmPointing(this,armId,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31af6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d3dcc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31af6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31af6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| armId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |
| armId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31af60 | — |
| stmt_0 | StmtNode | call | 0x31af6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d3dcc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31af6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31af6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31af6c | (register, 0x4000, 1) = (ram, 0x6d3dcc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6d3dcc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31af6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31af6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af60\n0x31af6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31af60 | 0x31af6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af60\n0x31af6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31af60 | 0x31af6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |
| parameter | armId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3dcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsArmPointing["IsArmPointing"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsArmPointing
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsArmPointing
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsArmPointing
    AbortArmIK_caller["AbortArmIK"]
    AbortArmIK_caller --> IsArmPointing
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsArmPointing
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsArmPointing
    AimGun_caller["AimGun"]
    AimGun_caller --> IsArmPointing
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsArmPointing
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsArmPointing
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsArmPointing
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsArmPointing
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> IsArmPointing
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsArmPointing
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> IsArmPointing
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> IsArmPointing
    IsArmPointing_callee["IsArmPointing"]
    IsArmPointing -->|"call"| IsArmPointing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `MakeAbortable` | `CTaskComplexBeInCouple` | `0x751dc8` |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `AbortArmIK` | `CTaskComplexBeInCouple` | `0x751eec` |
| `ProcessPed` | `CTaskSimplePlayHandSignalAnim` | `0x6d8580` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `CreateNextSubTask` | `CTaskComplexPassObject` | `0x72f390` |
| `CreateFirstSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8b88` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `MakeAbortable` | `CTaskComplexPassObject` | `0x72f2e4` |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` |
| `AbortIK` | `CTaskComplexPassObject` | `0x72f338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x6d3dcc` | `0x31af6c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d85ac` | CTaskSimplePlayHandSignalAnim::ProcessPed | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8668` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8bac` | CTaskComplexPlayHandSignalAnim::CreateFirstSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dda58` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dda8c` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dde90` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df640` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f304` | CTaskComplexPassObject::MakeAbortable | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f358` | CTaskComplexPassObject::AbortIK | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f430` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f530` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f6e8` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751e80` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751eb4` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f0c` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f40` | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751fac` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751fe0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75207c` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520b0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7521cc` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752200` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7523a4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7523d8` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752470` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7524a4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752528` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75255c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | IKChainManager_c::IsArmPointing | IKChainManager_c | DATA | Yes | Yes |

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

