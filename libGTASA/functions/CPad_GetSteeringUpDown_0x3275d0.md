# Function: `GetSteeringUpDown`

> **Qualified Name:** `CPad::GetSteeringUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275d0` |
| **Signature** | `int16 GetSteeringUpDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275d0` .. `0x3275df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275d0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetSteeringUpDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSteeringUpDown @ 0x5dc70c | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

int16 __thiscall CPad::GetSteeringUpDown(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetSteeringUpDown(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275dc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dc70c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3275dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x3275dc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3275d0 | — |
| stmt_0 | StmtNode | call | 0x3275dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dc70c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3275dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x3275dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275dc | (register, 0x4000, 2) = (ram, 0x5dc70c, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dc70c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3275dc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x3275dc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275d0\n0x3275dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275d0 | 0x3275dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275d0\n0x3275df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275d0 | 0x3275df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc70c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSteeringUpDown["GetSteeringUpDown"]
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringUpDown
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetSteeringUpDown
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringUpDown
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringUpDown
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetSteeringUpDown
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringUpDown
    Update_caller["Update"]
    Update_caller --> GetSteeringUpDown
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    GetSteeringUpDown -->|"call"| GetSteeringUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInputs` | `CQuadBike` | `0x79e2c0` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSteeringUpDown` | `CPad` | `0x5dc70c` | `0x3275dc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eff9c` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78743c` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794710` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799690` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e2e4` | CQuadBike::ProcessControlInputs | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a98c4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9a9c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aadac` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aade4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778ec4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPad::GetSteeringUpDown | CPad | DATA | Yes | Yes |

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

