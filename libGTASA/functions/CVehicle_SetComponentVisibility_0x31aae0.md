# Function: `SetComponentVisibility`

> **Qualified Name:** `CVehicle::SetComponentVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aae0` |
| **Signature** | `void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aae0` .. `0x31aaef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aae0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentVisibility(CVehicle * this, RwFrame * pFrame, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetComponentVisibility @ 0x7ac2a0 | CVehicle
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetComponentVisibility(CVehicle *this,RwFrame *pFrame,uint32 flag)

{
  SetComponentVisibility(this,pFrame,flag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aaec` | **CALL** | `` | `(ram, 0x7ac2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31aaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pFrame | RwFrame * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aae0 | — |
| stmt_0 | StmtNode | call | 0x31aaec | 0 |
| expr_1 | ExprNode | None (ram, 0x7ac2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31aaec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aaec | (ram, 0x7ac2a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x7ac2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31aaec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aae0\n0x31aaec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aae0 | 0x31aaec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aae0\n0x31aaef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aae0 | 0x31aaef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pFrame | RwFrame * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ac2a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentVisibility["SetComponentVisibility"]
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> SetComponentVisibility
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> SetComponentVisibility
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> SetComponentVisibility
    PopPanel_caller["PopPanel"]
    PopPanel_caller --> SetComponentVisibility
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> SetComponentVisibility
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> SetComponentVisibility
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> SetComponentVisibility
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> SetComponentVisibility
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetComponentVisibility
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> SetComponentVisibility
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> SetComponentVisibility
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> SetComponentVisibility
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetComponentVisibility -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `PopPanel` | `CAutomobile` | `0x77e2b0` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `PopDoor` | `CAutomobile` | `0x77e10c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetComponentVisibility` | `CVehicle` | `0x7ac2a0` | `0x31aaec` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773848` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773958` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773a78` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773b40` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779bec` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779dac` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0c0` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e268` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c304` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772b10` | CAutomobile::SetBumperDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77337c` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1e8` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e364` | CAutomobile::PopPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773570` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7736b8` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicle::SetComponentVisibility | CVehicle | DATA | Yes | Yes |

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
