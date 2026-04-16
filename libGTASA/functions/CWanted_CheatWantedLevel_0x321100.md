# Function: `CheatWantedLevel`

> **Qualified Name:** `CWanted::CheatWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321100` |
| **Signature** | `void CheatWantedLevel(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321100` .. `0x32110f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321100
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void CheatWantedLevel(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheatWantedLevel @ 0x605db0 | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::CheatWantedLevel(CWanted *this,Int32 NewLev)

{
  CheatWantedLevel(this,NewLev);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32110c` | **CALL** | `` | `(ram, 0x605db0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32110c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321100 | — |
| stmt_0 | StmtNode | call | 0x32110c | 0 |
| expr_1 | ExprNode | None (ram, 0x605db0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32110c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32110c | (ram, 0x605db0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x605db0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32110c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321100\n0x32110c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321100 | 0x32110c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321100\n0x32110f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321100 | 0x32110f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLev | typedef Int32 sdword |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheatWantedLevel["CheatWantedLevel"]
    CheatWantedLevel_caller["CheatWantedLevel"]
    CheatWantedLevel_caller --> CheatWantedLevel
    CheatWantedLevel_callee["CheatWantedLevel"]
    CheatWantedLevel -->|"call"| CheatWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheatWantedLevel` | `CPlayerPed` | `0x6c7700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheatWantedLevel` | `CWanted` | `0x605db0` | `0x32110c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c770c` | CPlayerPed::CheatWantedLevel | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7714` | CPlayerPed::CheatWantedLevel | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWanted::CheatWantedLevel | CWanted | DATA | Yes | Yes |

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

