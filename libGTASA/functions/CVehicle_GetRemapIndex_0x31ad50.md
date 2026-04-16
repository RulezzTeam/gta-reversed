# Function: `GetRemapIndex`

> **Qualified Name:** `CVehicle::GetRemapIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad50` |
| **Signature** | `int32 GetRemapIndex(CVehicle * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad50` .. `0x31ad5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad50
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 GetRemapIndex(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRemapIndex @ 0x7a59f4 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall CVehicle::GetRemapIndex(CVehicle *this)

{
  int32 iVar1;
  
  iVar1 = GetRemapIndex(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7a59f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ad5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ad5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ad50 | — |
| stmt_0 | StmtNode | call | 0x31ad5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7a59f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ad5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ad5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad5c | (register, 0x4000, 4) = (ram, 0x7a59f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7a59f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ad5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ad5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad50\n0x31ad5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad50 | 0x31ad5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad50\n0x31ad5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad50 | 0x31ad5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a59f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRemapIndex["GetRemapIndex"]
    StoreCar_caller["StoreCar"]
    StoreCar_caller --> GetRemapIndex
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetRemapIndex
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetRemapIndex
    Update_caller["Update"]
    Update_caller --> GetRemapIndex
    GetRemapIndex_callee["GetRemapIndex"]
    GetRemapIndex -->|"call"| GetRemapIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreCar` | `CStoredCar` | `0x4d9914` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRemapIndex` | `CVehicle` | `0x7a59f4` | `0x31ad5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9b44` | CStoredCar::StoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a2ac` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d64d4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5099bc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicle::GetRemapIndex | CVehicle | DATA | Yes | Yes |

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
