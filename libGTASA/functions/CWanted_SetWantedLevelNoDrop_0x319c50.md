# Function: `SetWantedLevelNoDrop`

> **Qualified Name:** `CWanted::SetWantedLevelNoDrop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c50` |
| **Signature** | `void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c50` .. `0x319c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c50
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWantedLevelNoDrop @ 0x605eb4 | CWanted
 * TYPE: CWanted * | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::SetWantedLevelNoDrop(CWanted *this,Int32 NewLev)

{
  SetWantedLevelNoDrop(this,NewLev);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c5c` | **CALL** | `` | `(ram, 0x605eb4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x319c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewLev | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |
| NewLev | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c50 | — |
| stmt_0 | StmtNode | call | 0x319c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x605eb4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c5c | (ram, 0x605eb4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x605eb4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x319c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c50\n0x319c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c50 | 0x319c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c50\n0x319c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c50 | 0x319c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |
| parameter | NewLev | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605eb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWantedLevelNoDrop["SetWantedLevelNoDrop"]
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> SetWantedLevelNoDrop
    SetWantedLevelNoDrop_caller["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop_caller --> SetWantedLevelNoDrop
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> SetWantedLevelNoDrop
    ComputeCopCarBeingStolenResponse_caller["ComputeCopCarBeingStolenResponse"]
    ComputeCopCarBeingStolenResponse_caller --> SetWantedLevelNoDrop
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x6c76e8` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeCopCarBeingStolenResponse` | `CEventHandler` | `0x558bdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWantedLevelNoDrop` | `CWanted` | `0x605eb4` | `0x319c5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9f88` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558c80` | CEventHandler::ComputeCopCarBeingStolenResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c76f4` | CPlayerPed::SetWantedLevelNoDrop | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c76fc` | CPlayerPed::SetWantedLevelNoDrop | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5518cc` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWanted::SetWantedLevelNoDrop | CWanted | DATA | Yes | Yes |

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

