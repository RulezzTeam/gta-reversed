# Function: `IsInACarOrEnteringOne`

> **Qualified Name:** `CPedIntelligence::IsInACarOrEnteringOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a210` |
| **Signature** | `CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a210` .. `0x32a21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a210
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsInACarOrEnteringOne @ 0x6bdf6c | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * __thiscall CPedIntelligence::IsInACarOrEnteringOne(CPedIntelligence *this)

{
  CVehicle *pCVar1;
  
  pCVar1 = IsInACarOrEnteringOne(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bdf6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a210 | — |
| stmt_0 | StmtNode | call | 0x32a21c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bdf6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a21c | (register, 0x4000, 8) = (ram, 0x6bdf6c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bdf6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a21c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a210\n0x32a21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a210 | 0x32a21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a210\n0x32a21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a210 | 0x32a21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bdf6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInACarOrEnteringOne["IsInACarOrEnteringOne"]
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> IsInACarOrEnteringOne
    SetWeaponLockOnTarget_caller["SetWeaponLockOnTarget"]
    SetWeaponLockOnTarget_caller --> IsInACarOrEnteringOne
    BuildListFromGroup_NotInCar_NoLeader_caller["BuildListFromGroup_NotInCar_NoLeader"]
    BuildListFromGroup_NotInCar_NoLeader_caller --> IsInACarOrEnteringOne
    IsInACarOrEnteringOne_callee["IsInACarOrEnteringOne"]
    IsInACarOrEnteringOne -->|"call"| IsInACarOrEnteringOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |
| `SetWeaponLockOnTarget` | `CPed` | `0x69f3ec` |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x7674bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x6bdf6c` | `0x32a21c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69f490` | CPed::SetWeaponLockOnTarget | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1fdc` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7674f0` | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

