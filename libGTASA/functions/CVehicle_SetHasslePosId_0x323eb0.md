# Function: `SetHasslePosId`

> **Qualified Name:** `CVehicle::SetHasslePosId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323eb0` |
| **Signature** | `void SetHasslePosId(CVehicle * this, int32 posId, bool used)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323eb0` .. `0x323ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323eb0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetHasslePosId(CVehicle * this, int32 posId, bool used)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHasslePosId @ 0x7b12f8 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetHasslePosId(CVehicle *this,int32 posId,bool used)

{
  SetHasslePosId(this,posId,used);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323ebc` | **CALL** | `` | `(ram, 0x7b12f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| used | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posId | typedef int32 sdword | 1 |
| used | bool | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323eb0 | — |
| stmt_0 | StmtNode | call | 0x323ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b12f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323ebc | (ram, 0x7b12f8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x7b12f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323eb0\n0x323ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323eb0 | 0x323ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323eb0\n0x323ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323eb0 | 0x323ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posId | typedef int32 sdword |
| parameter | used | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b12f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHasslePosId["SetHasslePosId"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetHasslePosId
    _CTaskGangHassleVehicle_caller["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller --> SetHasslePosId
    SetHasslePosId_callee["SetHasslePosId"]
    SetHasslePosId -->|"call"| SetHasslePosId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskGangHassleVehicle` | `0x72c360` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHasslePosId` | `CVehicle` | `0x7b12f8` | `0x323ebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72c104` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c404` | CTaskGangHassleVehicle::CreateFirstSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::SetHasslePosId | CVehicle | DATA | Yes | Yes |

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
