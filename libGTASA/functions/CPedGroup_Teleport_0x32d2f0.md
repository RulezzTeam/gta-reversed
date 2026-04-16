# Function: `Teleport`

> **Qualified Name:** `CPedGroup::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2f0` |
| **Signature** | `void Teleport(CPedGroup * this, CVector * vNewPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2f0` .. `0x32d2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2f0
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void Teleport(CPedGroup * this, CVector * vNewPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Teleport @ 0x6b1d08 | CPedGroup
 * TYPE: CVector * | CVector
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedGroup::Teleport(CPedGroup *this,CVector *vNewPos)

{
  Teleport(this,vNewPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2fc` | **CALL** | `` | `(ram, 0x6b1d08, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vNewPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vNewPos | CVector * | 1 |
| this | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d2f0 | — |
| stmt_0 | StmtNode | call | 0x32d2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6b1d08, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2fc | (ram, 0x6b1d08, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6b1d08, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2f0\n0x32d2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2f0 | 0x32d2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2f0\n0x32d2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2f0 | 0x32d2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vNewPos | CVector * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1d08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> Teleport
    Teleport_callee["Teleport"]
    Teleport -->|"call"| Teleport_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Teleport` | `CPedGroup` | `0x6b1d08` | `0x32d2fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f7448` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedGroup::Teleport | CPedGroup | DATA | Yes | Yes |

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

