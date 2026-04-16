# Function: `GetPlaneGunsAutoAimAngle`

> **Qualified Name:** `CVehicle::GetPlaneGunsAutoAimAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f090` |
| **Signature** | `float GetPlaneGunsAutoAimAngle(CVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f090` .. `0x31f09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f090
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetPlaneGunsAutoAimAngle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlaneGunsAutoAimAngle @ 0x7b3440 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CVehicle::GetPlaneGunsAutoAimAngle(CVehicle *this)

{
  float fVar1;
  
  fVar1 = GetPlaneGunsAutoAimAngle(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f09c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7b3440, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f09c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f090 | — |
| stmt_0 | StmtNode | call | 0x31f09c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7b3440, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f09c | (register, 0x5000, 4) = (ram, 0x7b3440, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x7b3440, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f09c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f090\n0x31f09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f090 | 0x31f09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f090\n0x31f09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f090 | 0x31f09f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3440, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneGunsAutoAimAngle["GetPlaneGunsAutoAimAngle"]
    DoDriveByAutoAiming_caller["DoDriveByAutoAiming"]
    DoDriveByAutoAiming_caller --> GetPlaneGunsAutoAimAngle
    GetPlaneGunsAutoAimAngle_callee["GetPlaneGunsAutoAimAngle"]
    GetPlaneGunsAutoAimAngle -->|"call"| GetPlaneGunsAutoAimAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoDriveByAutoAiming` | `CWeapon` | `0x804eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlaneGunsAutoAimAngle` | `CVehicle` | `0x7b3440` | `0x31f09c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805190` | CWeapon::DoDriveByAutoAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CVehicle::GetPlaneGunsAutoAimAngle | CVehicle | DATA | Yes | Yes |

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
