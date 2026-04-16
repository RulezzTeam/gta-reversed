# Function: `SetGameClock`

> **Qualified Name:** `CClock::SetGameClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d340` |
| **Signature** | `void SetGameClock(uint8 nHours, uint8 nMinutes, uint8 nDay)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d340` .. `0x31d34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d340
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void SetGameClock(uint8 nHours, uint8 nMinutes, uint8 nDay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGameClock @ 0x5c1da0 | CClock
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CClock::SetGameClock(uint8 nHours,uint8 nMinutes,uint8 nDay)

{
  SetGameClock(nHours,nMinutes,nDay);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d34c` | **CALL** | `` | `(ram, 0x5c1da0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31d34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nHours | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| nDay | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nMinutes | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nHours | typedef uint8 uchar | 1 |
| nDay | typedef uint8 uchar | 1 |
| nMinutes | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d340 | — |
| stmt_0 | StmtNode | call | 0x31d34c | 0 |
| expr_1 | ExprNode | None (ram, 0x5c1da0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d34c | (ram, 0x5c1da0, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x5c1da0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31d34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d340\n0x31d34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d340 | 0x31d34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d340\n0x31d34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d340 | 0x31d34f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nHours | typedef uint8 uchar |
| parameter | nDay | typedef uint8 uchar |
| parameter | nMinutes | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c1da0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGameClock["SetGameClock"]
    TimeTravelCheat_caller["TimeTravelCheat"]
    TimeTravelCheat_caller --> SetGameClock
    PassTime_caller["PassTime"]
    PassTime_caller --> SetGameClock
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetGameClock
    SetGameClock_callee["SetGameClock"]
    SetGameClock -->|"call"| SetGameClock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TimeTravelCheat` | `CCheat` | `0x4c1a50` |
| `PassTime` | `CGameLogic` | `0x4cd124` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGameClock` | `CClock` | `0x5c1da0` | `0x31d34c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd1f8` | CGameLogic::PassTime | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a78` | CCheat::TimeTravelCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b84` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CClock::SetGameClock | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

