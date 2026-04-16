# Function: `JumpJustDown`

> **Qualified Name:** `CPad::JumpJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eeb0` |
| **Signature** | `bool JumpJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eeb0` .. `0x31eebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eeb0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool JumpJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JumpJustDown @ 0x5def84 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::JumpJustDown(CPad *this)

{
  bool bVar1;
  
  bVar1 = JumpJustDown(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eebc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5def84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31eebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31eebc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x31eeb0 | — |
| stmt_0 | StmtNode | call | 0x31eebc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5def84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31eebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eebc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eebc | (register, 0x4000, 1) = (ram, 0x5def84, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5def84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31eebc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31eebc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eeb0\n0x31eebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eeb0 | 0x31eebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eeb0\n0x31eebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eeb0 | 0x31eebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5def84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    JumpJustDown["JumpJustDown"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> JumpJustDown
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> JumpJustDown
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> JumpJustDown
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> JumpJustDown
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> JumpJustDown
    JumpJustDown_callee["JumpJustDown"]
    JumpJustDown -->|"call"| JumpJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JumpJustDown` | `CPad` | `0x5def84` | `0x31eebc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7486d4` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c840` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755630` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755bc8` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7608ac` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPad::JumpJustDown | CPad | DATA | Yes | Yes |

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

