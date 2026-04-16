# Function: `GetClosestGroupPed`

> **Qualified Name:** `CPedGroup::GetClosestGroupPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ed0` |
| **Signature** | `CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float * retDistSqr)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ed0` .. `0x319edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ed0
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: CPed * GetClosestGroupPed(CPedGroup * this, CPed * pPed, float * retDistSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestGroupPed @ 0x6b20c8 | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall CPedGroup::GetClosestGroupPed(CPedGroup *this,CPed *pPed,float *retDistSqr)

{
  CPed *pCVar1;
  
  pCVar1 = GetClosestGroupPed(this,pPed,retDistSqr);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b20c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| retDistSqr | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |
| retDistSqr | float * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CPedGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ed0 | — |
| stmt_0 | StmtNode | call | 0x319edc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b20c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319edc | (register, 0x4000, 8) = (ram, 0x6b20c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6b20c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319edc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ed0\n0x319edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ed0 | 0x319edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ed0\n0x319edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ed0 | 0x319edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |
| parameter | retDistSqr | float * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b20c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestGroupPed["GetClosestGroupPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetClosestGroupPed
    TryToPassObject_caller["TryToPassObject"]
    TryToPassObject_caller --> GetClosestGroupPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetClosestGroupPed
    GetClosestGroupPed_callee["GetClosestGroupPed"]
    GetClosestGroupPed -->|"call"| GetClosestGroupPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `TryToPassObject` | `CTaskComplexGangLeader` | `0x729220` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestGroupPed` | `CPedGroup` | `0x6b20c8` | `0x319edc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728fc8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729240` | CTaskComplexGangLeader::TryToPassObject | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72abe8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedGroup::GetClosestGroupPed | CPedGroup | DATA | Yes | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

