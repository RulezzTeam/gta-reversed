# Function: `AddVehicleUpgrade`

> **Qualified Name:** `CVehicle::AddVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325900` |
| **Signature** | `int32 AddVehicleUpgrade(CVehicle * this, int32 modelId)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325900` .. `0x32590f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325900
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 AddVehicleUpgrade(CVehicle * this, int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddVehicleUpgrade @ 0x7aff4c | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall CVehicle::AddVehicleUpgrade(CVehicle *this,int32 modelId)

{
  int32 iVar1;
  
  iVar1 = AddVehicleUpgrade(this,modelId);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32590c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32590c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32590c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325900 | — |
| stmt_0 | StmtNode | call | 0x32590c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32590c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32590c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32590c | (register, 0x4000, 4) = (ram, 0x7aff4c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7aff4c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32590c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32590c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325900\n0x32590c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325900 | 0x32590c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325900\n0x32590f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325900 | 0x32590f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aff4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddVehicleUpgrade["AddVehicleUpgrade"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> AddVehicleUpgrade
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddVehicleUpgrade
    Buy_caller["Buy"]
    Buy_caller --> AddVehicleUpgrade
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> AddVehicleUpgrade
    AddVehicleUpgrade_callee["AddVehicleUpgrade"]
    AddVehicleUpgrade -->|"call"| AddVehicleUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `Buy` | `CShopping` | `0x52f65c` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` | `0x32590c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad3f8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e618` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501724` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f8dc` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a588` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::AddVehicleUpgrade | CVehicle | DATA | Yes | Yes |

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
