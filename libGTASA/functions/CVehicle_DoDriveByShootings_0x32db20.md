# Function: `DoDriveByShootings`

> **Qualified Name:** `CVehicle::DoDriveByShootings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db20` |
| **Signature** | `void DoDriveByShootings(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db20` .. `0x32db2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db20
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoDriveByShootings(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoDriveByShootings @ 0x80801c | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::DoDriveByShootings(CVehicle *this)

{
  DoDriveByShootings(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db2c` | **CALL** | `` | `(ram, 0x80801c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32db2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32db20 | — |
| stmt_0 | StmtNode | call | 0x32db2c | 0 |
| expr_1 | ExprNode | None (ram, 0x80801c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32db2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db2c | (ram, 0x80801c, 8)((register, 0x4000, 8)) |  | (ram, 0x80801c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32db2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db20\n0x32db2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db20 | 0x32db2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db20\n0x32db2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db20 | 0x32db2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80801c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDriveByShootings["DoDriveByShootings"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoDriveByShootings
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoDriveByShootings
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoDriveByShootings
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoDriveByShootings
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> DoDriveByShootings
    DoDriveByShootings_callee["DoDriveByShootings"]
    DoDriveByShootings -->|"call"| DoDriveByShootings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` | `0x32db2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e298` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b148` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778d60` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78df64` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785c08` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicle::DoDriveByShootings | CVehicle | DATA | Yes | Yes |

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
