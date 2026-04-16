# Function: `SetWantedLevel`

> **Qualified Name:** `CWanted::SetWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321fb0` |
| **Signature** | `void SetWantedLevel(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321fb0` .. `0x321fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321fb0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetWantedLevel(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWantedLevel @ 0x605d2c | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::SetWantedLevel(CWanted *this,Int32 NewLev)

{
  SetWantedLevel(this,NewLev);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321fbc` | **CALL** | `` | `(ram, 0x605d2c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x321fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLev | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLev | typedef Int32 sdword | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321fb0 | — |
| stmt_0 | StmtNode | call | 0x321fbc | 0 |
| expr_1 | ExprNode | None (ram, 0x605d2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321fbc | (ram, 0x605d2c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x605d2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x321fbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fb0\n0x321fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321fb0 | 0x321fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fb0\n0x321fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321fb0 | 0x321fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLev | typedef Int32 sdword |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605d2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWantedLevel["SetWantedLevel"]
    SetWantedLevel_caller["SetWantedLevel"]
    SetWantedLevel_caller --> SetWantedLevel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetWantedLevel
    SetWantedLevel_callee["SetWantedLevel"]
    SetWantedLevel -->|"call"| SetWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWantedLevel` | `CPlayerPed` | `0x6c76d0` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWantedLevel` | `CWanted` | `0x605d2c` | `0x321fbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730a88` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c76dc` | CPlayerPed::SetWantedLevel | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c76e4` | CPlayerPed::SetWantedLevel | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWanted::SetWantedLevel | CWanted | DATA | Yes | Yes |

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

