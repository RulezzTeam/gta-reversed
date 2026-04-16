# Function: `GetPlaneNumGuns`

> **Qualified Name:** `CVehicle::GetPlaneNumGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325330` |
| **Signature** | `int GetPlaneNumGuns(CVehicle * this)` |
| **Return Type** | `int` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325330` .. `0x32533f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325330
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int GetPlaneNumGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlaneNumGuns @ 0x7b33cc | CVehicle
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CVehicle::GetPlaneNumGuns(CVehicle *this)

{
  int iVar1;
  
  iVar1 = GetPlaneNumGuns(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32533c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b33cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32533c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32533c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325330 | — |
| stmt_0 | StmtNode | call | 0x32533c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7b33cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32533c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32533c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32533c | (register, 0x4000, 4) = (ram, 0x7b33cc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7b33cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32533c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32533c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325330\n0x32533c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325330 | 0x32533c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325330\n0x32533f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325330 | 0x32533f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b33cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneNumGuns["GetPlaneNumGuns"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> GetPlaneNumGuns
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> GetPlaneNumGuns
    GetPlaneNumGuns_callee["GetPlaneNumGuns"]
    GetPlaneNumGuns -->|"call"| GetPlaneNumGuns_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` |
| `~CHeli` | `CHeli` | `0x7938a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlaneNumGuns` | `CVehicle` | `0x7b33cc` | `0x32533c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7938d8` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793918` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7992c8` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799308` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::GetPlaneNumGuns | CVehicle | DATA | Yes | Yes |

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
