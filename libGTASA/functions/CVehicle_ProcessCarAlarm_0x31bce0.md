# Function: `ProcessCarAlarm`

> **Qualified Name:** `CVehicle::ProcessCarAlarm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bce0` |
| **Signature** | `void ProcessCarAlarm(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bce0` .. `0x31bcef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bce0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessCarAlarm(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCarAlarm @ 0x7a90c0 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ProcessCarAlarm(CVehicle *this)

{
  ProcessCarAlarm(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bcec` | **CALL** | `` | `(ram, 0x7a90c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bcec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bce0 | — |
| stmt_0 | StmtNode | call | 0x31bcec | 0 |
| expr_1 | ExprNode | None (ram, 0x7a90c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bcec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bcec | (ram, 0x7a90c0, 8)((register, 0x4000, 8)) |  | (ram, 0x7a90c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bcec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bce0\n0x31bcec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bce0 | 0x31bcec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bce0\n0x31bcef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bce0 | 0x31bcef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a90c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessCarAlarm["ProcessCarAlarm"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessCarAlarm
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessCarAlarm
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessCarAlarm
    ProcessCarAlarm_callee["ProcessCarAlarm"]
    ProcessCarAlarm -->|"call"| ProcessCarAlarm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCarAlarm` | `CVehicle` | `0x7a90c0` | `0x31bcec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7747b4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782c50` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78de58` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicle::ProcessCarAlarm | CVehicle | DATA | Yes | Yes |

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
