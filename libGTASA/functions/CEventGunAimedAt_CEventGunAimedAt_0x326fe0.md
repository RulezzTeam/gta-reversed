# Function: `CEventGunAimedAt`

> **Qualified Name:** `CEventGunAimedAt::CEventGunAimedAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326fe0` |
| **Signature** | `void CEventGunAimedAt(CEventGunAimedAt * this, CPed * pAggressorPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326fe0` .. `0x326fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326fe0
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: void CEventGunAimedAt(CEventGunAimedAt * this, CPed * pAggressorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventGunAimedAt @ 0x549524 | CEventGunAimedAt
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGunAimedAt::CEventGunAimedAt(CEventGunAimedAt *this,CPed *pAggressorPed)

{
  CEventGunAimedAt(this,pAggressorPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326fec` | **CALL** | `` | `(ram, 0x549524, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAggressorPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunAimedAt * | 1 |
| pAggressorPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326fe0 | — |
| stmt_0 | StmtNode | call | 0x326fec | 0 |
| expr_1 | ExprNode | None (ram, 0x549524, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326fec | (ram, 0x549524, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x549524, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fe0\n0x326fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326fe0 | 0x326fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fe0\n0x326fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326fe0 | 0x326fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunAimedAt * |
| parameter | pAggressorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x549524, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGunAimedAt["CEventGunAimedAt"]
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> CEventGunAimedAt
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> CEventGunAimedAt
    CheckForTargetToPutHandsUp_caller["CheckForTargetToPutHandsUp"]
    CheckForTargetToPutHandsUp_caller --> CEventGunAimedAt
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    CEventGunAimedAt -->|"call"| CEventGunAimedAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x549524` | `0x326fec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c5f90` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5fcc` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71f8` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7260` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753234` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753268` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventGunAimedAt::CEventGunAimedAt | CEventGunAimedAt | DATA | Yes | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
