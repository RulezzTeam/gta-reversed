# Function: `SprintJustDown`

> **Qualified Name:** `CPad::SprintJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320180` |
| **Signature** | `bool SprintJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320180` .. `0x32018f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320180
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool SprintJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SprintJustDown @ 0x5df1dc | CPad
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

bool __thiscall CPad::SprintJustDown(CPad *this)

{
  bool bVar1;
  
  bVar1 = SprintJustDown(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32018c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5df1dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32018c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32018c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320180 | — |
| stmt_0 | StmtNode | call | 0x32018c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5df1dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32018c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32018c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32018c | (register, 0x4000, 1) = (ram, 0x5df1dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5df1dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32018c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32018c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320180\n0x32018c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320180 | 0x32018c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320180\n0x32018f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320180 | 0x32018f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df1dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SprintJustDown["SprintJustDown"]
    ControlButtonSprint_caller["ControlButtonSprint"]
    ControlButtonSprint_caller --> SprintJustDown
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SprintJustDown
    SprintJustDown_callee["SprintJustDown"]
    SprintJustDown -->|"call"| SprintJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlButtonSprint` | `CPlayerPed` | `0x6c86b8` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SprintJustDown` | `CPad` | `0x5df1dc` | `0x32018c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8740` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7608b8` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::SprintJustDown | CPad | DATA | Yes | Yes |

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

