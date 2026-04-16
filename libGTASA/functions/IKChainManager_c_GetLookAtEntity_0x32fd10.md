# Function: `GetLookAtEntity`

> **Qualified Name:** `IKChainManager_c::GetLookAtEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fd10` |
| **Signature** | `CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fd10` .. `0x32fd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fd10
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: CEntity * GetLookAtEntity(IKChainManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookAtEntity @ 0x6d3b04 | IKChainManager_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall IKChainManager_c::GetLookAtEntity(IKChainManager_c *this,CPed *pPed)

{
  CEntity *pCVar1;
  
  pCVar1 = GetLookAtEntity(this,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fd1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d3b04, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | IKChainManager_c * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fd10 | — |
| stmt_0 | StmtNode | call | 0x32fd1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d3b04, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fd1c | (register, 0x4000, 8) = (ram, 0x6d3b04, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6d3b04, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32fd1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd10\n0x32fd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fd10 | 0x32fd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd10\n0x32fd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fd10 | 0x32fd1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3b04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookAtEntity["GetLookAtEntity"]
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetLookAtEntity
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetLookAtEntity
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetLookAtEntity
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetLookAtEntity
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetLookAtEntity
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetLookAtEntity
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetLookAtEntity
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetLookAtEntity
    GetLookAtEntity_callee["GetLookAtEntity"]
    GetLookAtEntity -->|"call"| GetLookAtEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `AffectsPed` | `CEventSexyPed` | `0x5476cc` |
| `AffectsPed` | `CEventDeadPed` | `0x5464d8` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookAtEntity` | `IKChainManager_c` | `0x6d3b04` | `0x32fd1c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x546530` | CEventDeadPed::AffectsPed | CEventDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547724` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dcd8` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7317dc` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73220c` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7387ec` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738fe8` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753de0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753e74` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | IKChainManager_c::GetLookAtEntity | IKChainManager_c | DATA | Yes | Yes |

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

