# Function: `ApplyTurnSpeed`

> **Qualified Name:** `CPhysical::ApplyTurnSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e4a0` |
| **Signature** | `void ApplyTurnSpeed(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e4a0` .. `0x32e4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e4a0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyTurnSpeed(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyTurnSpeed @ 0x5e116c | CPhysical
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::ApplyTurnSpeed(CPhysical *this)

{
  ApplyTurnSpeed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e4ac` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e4ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e4a0 | — |
| stmt_0 | StmtNode | call | 0x32e4ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5e116c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e4ac | (ram, 0x5e116c, 8)((register, 0x4000, 8)) |  | (ram, 0x5e116c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e4ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4a0\n0x32e4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e4a0 | 0x32e4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4a0\n0x32e4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e4a0 | 0x32e4af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e116c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyTurnSpeed["ApplyTurnSpeed"]
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> ApplyTurnSpeed
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> ApplyTurnSpeed
    Process_caller["Process"]
    Process_caller --> ApplyTurnSpeed
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplyTurnSpeed -->|"call"| ApplyTurnSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlCollisionCheck` | `CBike` | `0x785ec8` |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x32e4ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c52c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797b4` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797e0` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f30` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f5c` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPhysical::ApplyTurnSpeed | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
