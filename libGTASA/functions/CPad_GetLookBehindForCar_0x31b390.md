# Function: `GetLookBehindForCar`

> **Qualified Name:** `CPad::GetLookBehindForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b390` |
| **Signature** | `bool GetLookBehindForCar(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b390` .. `0x31b39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b390
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookBehindForCar(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookBehindForCar @ 0x5dd184 | CPad
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

bool __thiscall CPad::GetLookBehindForCar(CPad *this)

{
  bool bVar1;
  
  bVar1 = GetLookBehindForCar(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b39c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dd184, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b39c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x31b390 | — |
| stmt_0 | StmtNode | call | 0x31b39c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dd184, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b39c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b39c | (register, 0x4000, 1) = (ram, 0x5dd184, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5dd184, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b39c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b39c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b390\n0x31b39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b390 | 0x31b39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b390\n0x31b39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b390 | 0x31b39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd184, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookBehindForCar["GetLookBehindForCar"]
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> GetLookBehindForCar
    Process_caller["Process"]
    Process_caller --> GetLookBehindForCar
    RotCamIfInFrontCar_caller["RotCamIfInFrontCar"]
    RotCamIfInFrontCar_caller --> GetLookBehindForCar
    GetLookBehindForCar_callee["GetLookBehindForCar"]
    GetLookBehindForCar -->|"call"| GetLookBehindForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x777034` |
| `Process` | `CCam` | `0x59eebc` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookBehindForCar` | `CPad` | `0x5dd184` | `0x31b39c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f450` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f644` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f674` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f6b0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b44b0` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777238` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPad::GetLookBehindForCar | CPad | DATA | Yes | Yes |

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

