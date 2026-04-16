# Function: `PlayerGaveCommand_Attack`

> **Qualified Name:** `CPedGroup::PlayerGaveCommand_Attack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322980` |
| **Signature** | `void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed, CPed * pAttackedPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322980` .. `0x32298f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322980
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void PlayerGaveCommand_Attack(CPedGroup * this, CPed * pOriginatorPed, CPed * pAttackedPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayerGaveCommand_Attack @ 0x6b1ed4 | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedGroup::PlayerGaveCommand_Attack(CPedGroup *this,CPed *pOriginatorPed,CPed *pAttackedPed)

{
  PlayerGaveCommand_Attack(this,pOriginatorPed,pAttackedPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32298c` | **CALL** | `` | `(ram, 0x6b1ed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32298c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginatorPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAttackedPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginatorPed | CPed * | 1 |
| pAttackedPed | CPed * | 1 |
| this | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322980 | — |
| stmt_0 | StmtNode | call | 0x32298c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b1ed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32298c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32298c | (ram, 0x6b1ed4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6b1ed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32298c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322980\n0x32298c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322980 | 0x32298c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322980\n0x32298f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322980 | 0x32298f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginatorPed | CPed * |
| parameter | pAttackedPed | CPed * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1ed4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerGaveCommand_Attack["PlayerGaveCommand_Attack"]
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> PlayerGaveCommand_Attack
    PlayerGaveCommand_Attack_callee["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack -->|"call"| PlayerGaveCommand_Attack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` | `0x32298c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8450` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | DATA | Yes | Yes |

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

