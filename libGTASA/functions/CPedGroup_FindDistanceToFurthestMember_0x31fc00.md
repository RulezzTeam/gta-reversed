# Function: `FindDistanceToFurthestMember`

> **Qualified Name:** `CPedGroup::FindDistanceToFurthestMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc00` |
| **Signature** | `float FindDistanceToFurthestMember(CPedGroup * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc00` .. `0x31fc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc00
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: float FindDistanceToFurthestMember(CPedGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindDistanceToFurthestMember @ 0x6b2208 | CPedGroup
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CPedGroup::FindDistanceToFurthestMember(CPedGroup *this)

{
  float fVar1;
  
  fVar1 = FindDistanceToFurthestMember(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6b2208, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc00 | — |
| stmt_0 | StmtNode | call | 0x31fc0c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6b2208, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc0c | (register, 0x5000, 4) = (ram, 0x6b2208, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x6b2208, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fc0c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc00\n0x31fc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc00 | 0x31fc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc00\n0x31fc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc00 | 0x31fc0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2208, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindDistanceToFurthestMember["FindDistanceToFurthestMember"]
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> FindDistanceToFurthestMember
    FindDistanceToFurthestMember_callee["FindDistanceToFurthestMember"]
    FindDistanceToFurthestMember -->|"call"| FindDistanceToFurthestMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindDistanceToFurthestMember` | `CPedGroup` | `0x6b2208` | `0x31fc0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1ecc` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGroup::FindDistanceToFurthestMember | CPedGroup | DATA | Yes | Yes |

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

