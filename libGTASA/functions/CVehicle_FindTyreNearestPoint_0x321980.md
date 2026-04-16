# Function: `FindTyreNearestPoint`

> **Qualified Name:** `CVehicle::FindTyreNearestPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321980` |
| **Signature** | `UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float PointY)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321980` .. `0x32198f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321980
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: UInt32 FindTyreNearestPoint(CVehicle * this, float PointX, float PointY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTyreNearestPoint @ 0x7a75b4 | CVehicle
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

UInt32 __thiscall CVehicle::FindTyreNearestPoint(CVehicle *this,float PointX,float PointY)

{
  UInt32 UVar1;
  
  UVar1 = FindTyreNearestPoint(this,PointX,PointY);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32198c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7a75b4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32198c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32198c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PointY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| PointX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| UVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PointY | float | 1 |
| PointX | float | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321980 | — |
| stmt_0 | StmtNode | call | 0x32198c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7a75b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32198c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32198c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32198c | (register, 0x4000, 4) = (ram, 0x7a75b4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 4) | (ram, 0x7a75b4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32198c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32198c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321980\n0x32198c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321980 | 0x32198c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321980\n0x32198f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321980 | 0x32198f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PointY | float |
| parameter | PointX | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a75b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTyreNearestPoint["FindTyreNearestPoint"]
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> FindTyreNearestPoint
    FindTyreNearestPoint_callee["FindTyreNearestPoint"]
    FindTyreNearestPoint -->|"call"| FindTyreNearestPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFire` | `CFire` | `0x5d3ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTyreNearestPoint` | `CVehicle` | `0x7a75b4` | `0x32198c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3f40` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicle::FindTyreNearestPoint | CVehicle | DATA | Yes | Yes |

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
