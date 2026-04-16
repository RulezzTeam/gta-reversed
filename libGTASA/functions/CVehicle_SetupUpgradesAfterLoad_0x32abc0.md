# Function: `SetupUpgradesAfterLoad`

> **Qualified Name:** `CVehicle::SetupUpgradesAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32abc0` |
| **Signature** | `void SetupUpgradesAfterLoad(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32abc0` .. `0x32abcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32abc0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetupUpgradesAfterLoad(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupUpgradesAfterLoad @ 0x7b1250 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetupUpgradesAfterLoad(CVehicle *this)

{
  SetupUpgradesAfterLoad(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32abcc` | **CALL** | `` | `(ram, 0x7b1250, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32abcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32abc0 | — |
| stmt_0 | StmtNode | call | 0x32abcc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b1250, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32abcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32abcc | (ram, 0x7b1250, 8)((register, 0x4000, 8)) |  | (ram, 0x7b1250, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32abcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abc0\n0x32abcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32abc0 | 0x32abcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abc0\n0x32abcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32abc0 | 0x32abcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b1250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupUpgradesAfterLoad["SetupUpgradesAfterLoad"]
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetupUpgradesAfterLoad
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> SetupUpgradesAfterLoad
    SetupUpgradesAfterLoad_callee["SetupUpgradesAfterLoad"]
    SetupUpgradesAfterLoad -->|"call"| SetupUpgradesAfterLoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupUpgradesAfterLoad` | `CVehicle` | `0x7b1250` | `0x32abcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9fe8` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffdc` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicle::SetupUpgradesAfterLoad | CVehicle | DATA | Yes | Yes |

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
