# Function: `GetSteeringLeftRight`

> **Qualified Name:** `CPad::GetSteeringLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ae90` |
| **Signature** | `int16 GetSteeringLeftRight(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ae90` .. `0x32ae9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ae90
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetSteeringLeftRight(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSteeringLeftRight @ 0x5dc4f0 | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

int16 __thiscall CPad::GetSteeringLeftRight(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetSteeringLeftRight(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ae9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dc4f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ae9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32ae9c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x32ae90 | — |
| stmt_0 | StmtNode | call | 0x32ae9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dc4f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ae9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ae9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ae9c | (register, 0x4000, 2) = (ram, 0x5dc4f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dc4f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ae9c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32ae9c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae90\n0x32ae9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ae90 | 0x32ae9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae90\n0x32ae9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ae90 | 0x32ae9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc4f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSteeringLeftRight["GetSteeringLeftRight"]
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringLeftRight
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetSteeringLeftRight
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetSteeringLeftRight
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetSteeringLeftRight
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetSteeringLeftRight
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringLeftRight
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringLeftRight
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetSteeringLeftRight
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringLeftRight
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSteeringLeftRight
    Update_caller["Update"]
    Update_caller --> GetSteeringLeftRight
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    GetSteeringLeftRight -->|"call"| GetSteeringLeftRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInputs` | `CBoat` | `0x78dac0` |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSteeringLeftRight` | `CPad` | `0x5dc4f0` | `0x32ae9c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7051ec` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054ac` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eff60` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce00` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873f4` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db9c` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946e8` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799678` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799820` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799864` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e07c` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a989c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aae50` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aae94` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b1c4` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b1e4` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b1f8` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778e44` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778ea8` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPad::GetSteeringLeftRight | CPad | DATA | Yes | Yes |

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

