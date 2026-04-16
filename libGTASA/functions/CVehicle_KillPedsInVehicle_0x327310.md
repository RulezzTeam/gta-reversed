# Function: `KillPedsInVehicle`

> **Qualified Name:** `CVehicle::KillPedsInVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327310` |
| **Signature** | `void KillPedsInVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327310` .. `0x32731f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327310
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void KillPedsInVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KillPedsInVehicle @ 0x7a88a8 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::KillPedsInVehicle(CVehicle *this)

{
  KillPedsInVehicle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32731c` | **CALL** | `` | `(ram, 0x7a88a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32731c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327310 | — |
| stmt_0 | StmtNode | call | 0x32731c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a88a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32731c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32731c | (ram, 0x7a88a8, 8)((register, 0x4000, 8)) |  | (ram, 0x7a88a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32731c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327310\n0x32731c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327310 | 0x32731c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327310\n0x32731f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327310 | 0x32731f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a88a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KillPedsInVehicle["KillPedsInVehicle"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> KillPedsInVehicle
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> KillPedsInVehicle
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> KillPedsInVehicle
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> KillPedsInVehicle
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> KillPedsInVehicle
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> KillPedsInVehicle
    KillPedsInVehicle_callee["KillPedsInVehicle"]
    KillPedsInVehicle -->|"call"| KillPedsInVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `BlowUpCar` | `CBike` | `0x787708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` | `0x32731c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d604` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d9f4` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7877b4` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e780` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796c10` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d8e0` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::KillPedsInVehicle | CVehicle | DATA | Yes | Yes |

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
