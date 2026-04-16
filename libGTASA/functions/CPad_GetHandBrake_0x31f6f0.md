# Function: `GetHandBrake`

> **Qualified Name:** `CPad::GetHandBrake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f6f0` |
| **Signature** | `int16 GetHandBrake(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f6f0` .. `0x31f6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f6f0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetHandBrake(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHandBrake @ 0x5dd534 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

int16 __thiscall CPad::GetHandBrake(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetHandBrake(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f6fc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dd534, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31f6fc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f6f0 | — |
| stmt_0 | StmtNode | call | 0x31f6fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dd534, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f6fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f6fc | (register, 0x4000, 2) = (ram, 0x5dd534, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dd534, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f6fc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31f6fc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6f0\n0x31f6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f6f0 | 0x31f6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6f0\n0x31f6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f6f0 | 0x31f6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd534, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHandBrake["GetHandBrake"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetHandBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetHandBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetHandBrake
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> GetHandBrake
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetHandBrake
    GetHandBrake_callee["GetHandBrake"]
    GetHandBrake -->|"call"| GetHandBrake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHandBrake` | `CPad` | `0x5dd534` | `0x31f6fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77cd60` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873cc` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799910` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acb40` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad090` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778f3c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPad::GetHandBrake | CPad | DATA | Yes | Yes |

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

