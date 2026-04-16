# Function: `FireFixedMachineGuns`

> **Qualified Name:** `CVehicle::FireFixedMachineGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ea0` |
| **Signature** | `void FireFixedMachineGuns(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ea0` .. `0x322eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ea0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FireFixedMachineGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireFixedMachineGuns @ 0x808448 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::FireFixedMachineGuns(CVehicle *this)

{
  FireFixedMachineGuns(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322eac` | **CALL** | `` | `(ram, 0x808448, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322ea0 | — |
| stmt_0 | StmtNode | call | 0x322eac | 0 |
| expr_1 | ExprNode | None (ram, 0x808448, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322eac | (ram, 0x808448, 8)((register, 0x4000, 8)) |  | (ram, 0x808448, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ea0\n0x322eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ea0 | 0x322eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ea0\n0x322eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ea0 | 0x322eaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808448, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireFixedMachineGuns["FireFixedMachineGuns"]
    SteerAIBoatWithPhysicsAttackingPlayer_caller["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAIBoatWithPhysicsAttackingPlayer_caller --> FireFixedMachineGuns
    FireFixedMachineGuns_callee["FireFixedMachineGuns"]
    FireFixedMachineGuns -->|"call"| FireFixedMachineGuns_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAIBoatWithPhysicsAttackingPlayer` | `CCarCtrl` | `0x4b9d48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` | `0x322eac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9f9c` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicle::FireFixedMachineGuns | CVehicle | DATA | Yes | Yes |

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
