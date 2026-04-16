# Function: `RemoveExcessPursuitCops`

> **Qualified Name:** `CWanted::RemoveExcessPursuitCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f460` |
| **Signature** | `void RemoveExcessPursuitCops(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f460` .. `0x32f46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f460
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RemoveExcessPursuitCops(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveExcessPursuitCops @ 0x606bdc | CWanted
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::RemoveExcessPursuitCops(CWanted *this)

{
  RemoveExcessPursuitCops(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f46c` | **CALL** | `` | `(ram, 0x606bdc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f460 | — |
| stmt_0 | StmtNode | call | 0x32f46c | 0 |
| expr_1 | ExprNode | None (ram, 0x606bdc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f46c | (ram, 0x606bdc, 8)((register, 0x4000, 8)) |  | (ram, 0x606bdc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f460\n0x32f46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f460 | 0x32f46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f460\n0x32f46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f460 | 0x32f46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606bdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveExcessPursuitCops["RemoveExcessPursuitCops"]
    PersistPursuit_caller["PersistPursuit"]
    PersistPursuit_caller --> RemoveExcessPursuitCops
    RemoveExcessPursuitCops_callee["RemoveExcessPursuitCops"]
    RemoveExcessPursuitCops -->|"call"| RemoveExcessPursuitCops_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveExcessPursuitCops` | `CWanted` | `0x606bdc` | `0x32f46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75a5f8` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWanted::RemoveExcessPursuitCops | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

