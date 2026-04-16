# Function: `ClearMouseHistory`

> **Qualified Name:** `CPad::ClearMouseHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324100` |
| **Signature** | `void ClearMouseHistory(CPad * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324100` .. `0x32410f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324100
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ClearMouseHistory(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearMouseHistory @ 0x5dac3c | CPad
 * TYPE: CPad * | CPad
 */

void __thiscall CPad::ClearMouseHistory(CPad *this)

{
  ClearMouseHistory(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32410c` | **CALL** | `` | `(ram, 0x5dac3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32410c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324100 | — |
| stmt_0 | StmtNode | call | 0x32410c | 0 |
| expr_1 | ExprNode | None (ram, 0x5dac3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32410c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32410c | (ram, 0x5dac3c, 8)((register, 0x4000, 8)) |  | (ram, 0x5dac3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32410c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324100\n0x32410c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324100 | 0x32410c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324100\n0x32410f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324100 | 0x32410f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dac3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMouseHistory["ClearMouseHistory"]
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> ClearMouseHistory
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> ClearMouseHistory
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> ClearMouseHistory
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> ClearMouseHistory
    ClearMouseHistory_callee["ClearMouseHistory"]
    ClearMouseHistory -->|"call"| ClearMouseHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearMouseHistory` | `CPad` | `0x5dac3c` | `0x32410c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468360` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1908` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2960` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467fbc` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPad::ClearMouseHistory | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

