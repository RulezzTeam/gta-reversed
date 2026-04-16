# Function: `SetDrunkInputDelay`

> **Qualified Name:** `CPad::SetDrunkInputDelay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e2d0` |
| **Signature** | `void SetDrunkInputDelay(CPad * this, Int32 FrameDelay)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e2d0` .. `0x32e2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e2d0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void SetDrunkInputDelay(CPad * this, Int32 FrameDelay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDrunkInputDelay @ 0x5db338 | CPad
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPad * | CPad
 */

void __thiscall CPad::SetDrunkInputDelay(CPad *this,Int32 FrameDelay)

{
  SetDrunkInputDelay(this,FrameDelay);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e2dc` | **CALL** | `` | `(ram, 0x5db338, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e2dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FrameDelay | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FrameDelay | typedef Int32 sdword | 1 |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e2d0 | — |
| stmt_0 | StmtNode | call | 0x32e2dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5db338, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e2dc | (ram, 0x5db338, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5db338, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e2dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2d0\n0x32e2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e2d0 | 0x32e2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2d0\n0x32e2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e2d0 | 0x32e2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FrameDelay | typedef Int32 sdword |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db338, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDrunkInputDelay["SetDrunkInputDelay"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> SetDrunkInputDelay
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> SetDrunkInputDelay
    SetDrunkInputDelay_callee["SetDrunkInputDelay"]
    SetDrunkInputDelay -->|"call"| SetDrunkInputDelay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `FUN_004f0008` | `—` | `0x4f0008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDrunkInputDelay` | `CPad` | `0x5db338` | `0x32e2dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0158` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51aa00` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPad::SetDrunkInputDelay | CPad | DATA | Yes | Yes |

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

