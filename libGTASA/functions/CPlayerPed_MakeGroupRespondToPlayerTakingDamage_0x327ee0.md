# Function: `MakeGroupRespondToPlayerTakingDamage`

> **Qualified Name:** `CPlayerPed::MakeGroupRespondToPlayerTakingDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ee0` |
| **Signature** | `void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this, CEventDamage * eventDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ee0` .. `0x327eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ee0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this, CEventDamage * eventDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeGroupRespondToPlayerTakingDamage @ 0x6c8464 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CPlayerPed::MakeGroupRespondToPlayerTakingDamage(CPlayerPed *this,CEventDamage *eventDamage)

{
  MakeGroupRespondToPlayerTakingDamage(this,eventDamage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327eec` | **CALL** | `` | `(ram, 0x6c8464, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eventDamage | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| eventDamage | CEventDamage * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ee0 | — |
| stmt_0 | StmtNode | call | 0x327eec | 0 |
| expr_1 | ExprNode | None (ram, 0x6c8464, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327eec | (ram, 0x6c8464, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6c8464, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ee0\n0x327eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ee0 | 0x327eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ee0\n0x327eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ee0 | 0x327eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | eventDamage | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c8464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeGroupRespondToPlayerTakingDamage["MakeGroupRespondToPlayerTakingDamage"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> MakeGroupRespondToPlayerTakingDamage
    MakeGroupRespondToPlayerTakingDamage_callee["MakeGroupRespondToPlayerTakingDamage"]
    MakeGroupRespondToPlayerTakingDamage -->|"call"| MakeGroupRespondToPlayerTakingDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeGroupRespondToPlayerTakingDamage` | `CPlayerPed` | `0x6c8464` | `0x327eec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543dd0` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPlayerPed::MakeGroupRespondToPlayerTakingDamage | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
