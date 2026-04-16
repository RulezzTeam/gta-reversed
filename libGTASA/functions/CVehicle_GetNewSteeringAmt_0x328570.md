# Function: `GetNewSteeringAmt`

> **Qualified Name:** `CVehicle::GetNewSteeringAmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328570` |
| **Signature** | `float GetNewSteeringAmt(CVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328570` .. `0x32857f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328570
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetNewSteeringAmt(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNewSteeringAmt @ 0x7b5e30 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CVehicle::GetNewSteeringAmt(CVehicle *this)

{
  float fVar1;
  
  fVar1 = GetNewSteeringAmt(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32857c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7b5e30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32857c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328570 | — |
| stmt_0 | StmtNode | call | 0x32857c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7b5e30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32857c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32857c | (register, 0x5000, 4) = (ram, 0x7b5e30, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x7b5e30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32857c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328570\n0x32857c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328570 | 0x32857c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328570\n0x32857f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328570 | 0x32857f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b5e30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetNewSteeringAmt["GetNewSteeringAmt"]
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetNewSteeringAmt
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetNewSteeringAmt
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetNewSteeringAmt
    GetNewSteeringAmt_callee["GetNewSteeringAmt"]
    GetNewSteeringAmt -->|"call"| GetNewSteeringAmt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInputs` | `CBoat` | `0x78dac0` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNewSteeringAmt` | `CVehicle` | `0x7b5e30` | `0x32857c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77ce44` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787464` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dbe0` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicle::GetNewSteeringAmt | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
