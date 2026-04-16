# Function: `SetGettingOutFlags`

> **Qualified Name:** `CVehicle::SetGettingOutFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f3c0` |
| **Signature** | `void SetGettingOutFlags(CVehicle * this, uint8 nGettingOut)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f3c0` .. `0x32f3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f3c0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetGettingOutFlags(CVehicle * this, uint8 nGettingOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGettingOutFlags @ 0x7afeb4 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetGettingOutFlags(CVehicle *this,uint8 nGettingOut)

{
  SetGettingOutFlags(this,nGettingOut);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f3cc` | **CALL** | `` | `(ram, 0x7afeb4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32f3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nGettingOut | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| nGettingOut | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f3c0 | — |
| stmt_0 | StmtNode | call | 0x32f3cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7afeb4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32f3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f3cc | (ram, 0x7afeb4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7afeb4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32f3cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3c0\n0x32f3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f3c0 | 0x32f3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3c0\n0x32f3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f3c0 | 0x32f3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | nGettingOut | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7afeb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGettingOutFlags["SetGettingOutFlags"]
    PrepareVehicleForPedExit_caller["PrepareVehicleForPedExit"]
    PrepareVehicleForPedExit_caller --> SetGettingOutFlags
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> SetGettingOutFlags
    SetGettingOutFlags_callee["SetGettingOutFlags"]
    SetGettingOutFlags -->|"call"| SetGettingOutFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` |
| `FUN_00705028` | `—` | `0x705028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGettingOutFlags` | `CVehicle` | `0x7afeb4` | `0x32f3cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705860` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7038c8` | CTaskComplexLeaveCar::PrepareVehicleForPedExit | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicle::SetGettingOutFlags | CVehicle | DATA | Yes | Yes |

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
