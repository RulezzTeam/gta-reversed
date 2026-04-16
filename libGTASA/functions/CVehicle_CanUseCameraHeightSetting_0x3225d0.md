# Function: `CanUseCameraHeightSetting`

> **Qualified Name:** `CVehicle::CanUseCameraHeightSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3225d0` |
| **Signature** | `bool CanUseCameraHeightSetting(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3225d0` .. `0x3225df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3225d0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanUseCameraHeightSetting(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanUseCameraHeightSetting @ 0x7a76cc | CVehicle
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CVehicle::CanUseCameraHeightSetting(CVehicle *this)

{
  bool bVar1;
  
  bVar1 = CanUseCameraHeightSetting(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3225dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a76cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3225dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3225dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3225d0 | — |
| stmt_0 | StmtNode | call | 0x3225dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a76cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3225dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3225dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3225dc | (register, 0x4000, 1) = (ram, 0x7a76cc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a76cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3225dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3225dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225d0\n0x3225dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3225d0 | 0x3225dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3225d0\n0x3225df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3225d0 | 0x3225df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a76cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanUseCameraHeightSetting["CanUseCameraHeightSetting"]
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> CanUseCameraHeightSetting
    CanUseCameraHeightSetting_callee["CanUseCameraHeightSetting"]
    CanUseCameraHeightSetting -->|"call"| CanUseCameraHeightSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanUseCameraHeightSetting` | `CVehicle` | `0x7a76cc` | `0x3225dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59fdbc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a162c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicle::CanUseCameraHeightSetting | CVehicle | DATA | Yes | Yes |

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
