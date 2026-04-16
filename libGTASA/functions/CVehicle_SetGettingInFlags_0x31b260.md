# Function: `SetGettingInFlags`

> **Qualified Name:** `CVehicle::SetGettingInFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b260` |
| **Signature** | `void SetGettingInFlags(CVehicle * this, uint8 nGettingIn)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b260` .. `0x31b26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b260
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetGettingInFlags(CVehicle * this, uint8 nGettingIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGettingInFlags @ 0x7afea4 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetGettingInFlags(CVehicle *this,uint8 nGettingIn)

{
  SetGettingInFlags(this,nGettingIn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b26c` | **CALL** | `` | `(ram, 0x7afea4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31b26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nGettingIn | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| nGettingIn | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b260 | — |
| stmt_0 | StmtNode | call | 0x31b26c | 0 |
| expr_1 | ExprNode | None (ram, 0x7afea4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31b26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b26c | (ram, 0x7afea4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7afea4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31b26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b260\n0x31b26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b260 | 0x31b26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b260\n0x31b26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b260 | 0x31b26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | nGettingIn | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7afea4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGettingInFlags["SetGettingInFlags"]
    SetVehicleFlags_caller["SetVehicleFlags"]
    SetVehicleFlags_caller --> SetGettingInFlags
    SetGettingInFlags_callee["SetGettingInFlags"]
    SetGettingInFlags -->|"call"| SetGettingInFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleFlags` | `CTaskComplexEnterCar` | `0x6ffa04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGettingInFlags` | `CVehicle` | `0x7afea4` | `0x31b26c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffa3c` | CTaskComplexEnterCar::SetVehicleFlags | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa84` | CTaskComplexEnterCar::SetVehicleFlags | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicle::SetGettingInFlags | CVehicle | DATA | Yes | Yes |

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
