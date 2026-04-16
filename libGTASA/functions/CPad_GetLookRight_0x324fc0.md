# Function: `GetLookRight`

> **Qualified Name:** `CPad::GetLookRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324fc0` |
| **Signature** | `bool GetLookRight(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324fc0` .. `0x324fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324fc0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookRight(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookRight @ 0x5dcf74 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::GetLookRight(CPad *this,bool bCheckWidget)

{
  bool bVar1;
  
  bVar1 = GetLookRight(this,bCheckWidget);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dcf74, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x324fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324fcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckWidget | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324fc0 | — |
| stmt_0 | StmtNode | call | 0x324fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dcf74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324fcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324fcc | (register, 0x4000, 1) = (ram, 0x5dcf74, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x5dcf74, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x324fcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324fcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fc0\n0x324fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324fc0 | 0x324fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fc0\n0x324fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324fc0 | 0x324fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckWidget | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dcf74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookRight["GetLookRight"]
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> GetLookRight
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetLookRight
    Process_caller["Process"]
    Process_caller --> GetLookRight
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetLookRight
    RotCamIfInFrontCar_caller["RotCamIfInFrontCar"]
    RotCamIfInFrontCar_caller --> GetLookRight
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> GetLookRight
    GetLookRight_callee["GetLookRight"]
    GetLookRight -->|"call"| GetLookRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x777034` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `Process` | `CCam` | `0x59eebc` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookRight` | `CPad` | `0x5dcf74` | `0x324fcc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f480` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f62c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4490` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b470` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77722c` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aae3c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaed4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808158` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPad::GetLookRight | CPad | DATA | Yes | Yes |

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

