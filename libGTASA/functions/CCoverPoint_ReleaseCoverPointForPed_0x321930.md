# Function: `ReleaseCoverPointForPed`

> **Qualified Name:** `CCoverPoint::ReleaseCoverPointForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321930` |
| **Signature** | `void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCoverPoint` |
| **Class** | `CCoverPoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321930` .. `0x32193f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321930
 * Qualified namespace: CCoverPoint
 * Class / struct (namespace): CCoverPoint
 * Signature: void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseCoverPointForPed @ 0x6d6b48 | CCoverPoint
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCoverPoint::ReleaseCoverPointForPed(CCoverPoint *this,CPed *pPed)

{
  ReleaseCoverPointForPed(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32193c` | **CALL** | `` | `(ram, 0x6d6b48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32193c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoverPoint * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321930 | — |
| stmt_0 | StmtNode | call | 0x32193c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d6b48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32193c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32193c | (ram, 0x6d6b48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d6b48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32193c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321930\n0x32193c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321930 | 0x32193c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321930\n0x32193f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321930 | 0x32193f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoverPoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6b48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseCoverPointForPed["ReleaseCoverPointForPed"]
    ReleaseCoverPoint_caller["ReleaseCoverPoint"]
    ReleaseCoverPoint_caller --> ReleaseCoverPointForPed
    _CPed_caller["~CPed"]
    _CPed_caller --> ReleaseCoverPointForPed
    FlagToDestroyWhenNextProcessed_caller["FlagToDestroyWhenNextProcessed"]
    FlagToDestroyWhenNextProcessed_caller --> ReleaseCoverPointForPed
    SetPedState_caller["SetPedState"]
    SetPedState_caller --> ReleaseCoverPointForPed
    ReleaseCoverPointForPed_callee["ReleaseCoverPointForPed"]
    ReleaseCoverPointForPed -->|"call"| ReleaseCoverPointForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseCoverPoint` | `CPed` | `0x6955d4` |
| `~CPed` | `CPed` | `0x69541c` |
| `FlagToDestroyWhenNextProcessed` | `CPed` | `0x69e484` |
| `SetPedState` | `CPed` | `0x697ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x6d6b48` | `0x32193c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695504` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6955f0` | CPed::ReleaseCoverPoint | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69801c` | CPed::SetPedState | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e558` | CPed::FlagToDestroyWhenNextProcessed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCoverPoint::ReleaseCoverPointForPed | CCoverPoint | DATA | Yes | Yes |

## Class Context: `CCoverPoint`

```mermaid
classDiagram
    class CCoverPoint {
        Int8 m_Type
        Int8 m_Usage
        UInt8 m_CoverDirection
        CVector m_Coors
        CEntity * m_pEntity
        ReleaseCoverPointForPed()
        CanAccomodateAnotherPed()
        ReserveCoverPointForPed()
        ReleaseCoverPointForPed()
    }
    note "No inheritance relations found"
```

