# Function: `LookAroundUpDown`

> **Qualified Name:** `CPad::LookAroundUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330110` |
| **Signature** | `Int16 LookAroundUpDown(CPad * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330110` .. `0x33011f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330110
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int16 LookAroundUpDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookAroundUpDown @ 0x5df8c8 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

Int16 __thiscall CPad::LookAroundUpDown(CPad *this)

{
  Int16 IVar1;
  
  IVar1 = LookAroundUpDown(this);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33011c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5df8c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33011c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x33011c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330110 | — |
| stmt_0 | StmtNode | call | 0x33011c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5df8c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33011c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x33011c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33011c | (register, 0x4000, 2) = (ram, 0x5df8c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5df8c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33011c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x33011c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330110\n0x33011c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330110 | 0x33011c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330110\n0x33011f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330110 | 0x33011f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LookAroundUpDown["LookAroundUpDown"]
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> LookAroundUpDown
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> LookAroundUpDown
    LookAroundUpDown_callee["LookAroundUpDown"]
    LookAroundUpDown -->|"call"| LookAroundUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookAroundUpDown` | `CPad` | `0x5df8c8` | `0x33011c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a19cc` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aacb4` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPad::LookAroundUpDown | CPad | DATA | Yes | Yes |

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

