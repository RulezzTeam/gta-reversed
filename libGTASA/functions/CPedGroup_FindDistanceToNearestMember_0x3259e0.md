# Function: `FindDistanceToNearestMember`

> **Qualified Name:** `CPedGroup::FindDistanceToNearestMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259e0` |
| **Signature** | `float FindDistanceToNearestMember(CPedGroup * this, CPed * * ppNearestPed)` |
| **Return Type** | `float` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259e0` .. `0x3259ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259e0
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: float FindDistanceToNearestMember(CPedGroup * this, CPed * * ppNearestPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindDistanceToNearestMember @ 0x6b2294 | CPedGroup
 * TYPE: CPed * * | CPed
 * TYPE: float | float
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CPedGroup::FindDistanceToNearestMember(CPedGroup *this,CPed **ppNearestPed)

{
  float fVar1;
  
  fVar1 = FindDistanceToNearestMember(this,ppNearestPed);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6b2294, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3259ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppNearestPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppNearestPed | CPed * * | 1 |
| this | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259e0 | — |
| stmt_0 | StmtNode | call | 0x3259ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6b2294, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3259ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259ec | (register, 0x5000, 4) = (ram, 0x6b2294, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x6b2294, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3259ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259e0\n0x3259ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259e0 | 0x3259ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259e0\n0x3259ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259e0 | 0x3259ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppNearestPed | CPed * * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2294, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindDistanceToNearestMember["FindDistanceToNearestMember"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindDistanceToNearestMember
    CheerVictory_caller["CheerVictory"]
    CheerVictory_caller --> FindDistanceToNearestMember
    FindDistanceToNearestMember_callee["FindDistanceToNearestMember"]
    FindDistanceToNearestMember -->|"call"| FindDistanceToNearestMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `CheerVictory` | `CGangWars` | `0x4d0da8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindDistanceToNearestMember` | `CPedGroup` | `0x6b2294` | `0x3259ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0de4` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2e78` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2ea0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPedGroup::FindDistanceToNearestMember | CPedGroup | DATA | Yes | Yes |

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

