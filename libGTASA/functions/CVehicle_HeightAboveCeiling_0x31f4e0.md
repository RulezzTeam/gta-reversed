# Function: `HeightAboveCeiling`

> **Qualified Name:** `CVehicle::HeightAboveCeiling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f4e0` |
| **Signature** | `float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel nType)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f4e0` .. `0x31f4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f4e0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float HeightAboveCeiling(CVehicle * this, float Height, eFlightModel nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HeightAboveCeiling @ 0x7a9630 | CVehicle
 * TYPE: eFlightModel | eFlightModel
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CVehicle::HeightAboveCeiling(CVehicle *this,float Height,eFlightModel nType)

{
  float fVar1;
  
  fVar1 = HeightAboveCeiling(this,Height,nType);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f4ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7a9630, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31f4ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Height | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nType | eFlightModel | 1 |
| Height | float | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Height | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f4e0 | — |
| stmt_0 | StmtNode | call | 0x31f4ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7a9630, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f4ec | (register, 0x5000, 4) = (ram, 0x7a9630, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x7a9630, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31f4ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4e0\n0x31f4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f4e0 | 0x31f4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f4e0\n0x31f4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f4e0 | 0x31f4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nType | eFlightModel |
| parameter | Height | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a9630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    HeightAboveCeiling["HeightAboveCeiling"]
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> HeightAboveCeiling
    HeightAboveCeiling_callee["HeightAboveCeiling"]
    HeightAboveCeiling -->|"call"| HeightAboveCeiling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HeightAboveCeiling` | `CVehicle` | `0x7a9630` | `0x31f4ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a7a8` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a7d0` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a808` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CVehicle::HeightAboveCeiling | CVehicle | DATA | Yes | Yes |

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
