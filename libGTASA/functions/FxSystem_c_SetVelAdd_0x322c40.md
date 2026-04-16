# Function: `SetVelAdd`

> **Qualified Name:** `FxSystem_c::SetVelAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c40` |
| **Signature** | `void SetVelAdd(FxSystem_c * this, RwV3d * vel)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c40` .. `0x322c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c40
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetVelAdd(FxSystem_c * this, RwV3d * vel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVelAdd @ 0x53f718 | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::SetVelAdd(FxSystem_c *this,RwV3d *vel)

{
  SetVelAdd(this,vel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c4c` | **CALL** | `` | `(ram, 0x53f718, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x322c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vel | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vel | RwV3d * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c40 | — |
| stmt_0 | StmtNode | call | 0x322c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f718, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c4c | (ram, 0x53f718, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53f718, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x322c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c40\n0x322c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c40 | 0x322c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c40\n0x322c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c40 | 0x322c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vel | RwV3d * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f718, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVelAdd["SetVelAdd"]
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> SetVelAdd
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetVelAdd
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> SetVelAdd
    SetVelAdd_callee["SetVelAdd"]
    SetVelAdd -->|"call"| SetVelAdd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x7ae24c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVelAdd` | `FxSystem_c` | `0x53f718` | `0x322c4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771550` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c3d0` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae374` | CVehicle::AddDamagedVehicleParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | FxSystem_c::SetVelAdd | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

