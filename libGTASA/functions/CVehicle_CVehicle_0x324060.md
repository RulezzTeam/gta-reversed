# Function: `CVehicle`

> **Qualified Name:** `CVehicle::CVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324060` |
| **Signature** | `void CVehicle(CVehicle * this, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324060` .. `0x32406f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324060
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void CVehicle(CVehicle * this, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicle @ 0x7a509c | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::CVehicle(CVehicle *this,UInt8 CreatedBy)

{
  CVehicle(this,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32406c` | **CALL** | `` | `(ram, 0x7a509c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32406c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CreatedBy | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324060 | — |
| stmt_0 | StmtNode | call | 0x32406c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a509c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32406c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32406c | (ram, 0x7a509c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7a509c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32406c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324060\n0x32406c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324060 | 0x32406c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324060\n0x32406f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324060 | 0x32406f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a509c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CVehicle["CVehicle"]
    CBike_caller["CBike"]
    CBike_caller --> CVehicle
    CBoat_caller["CBoat"]
    CBoat_caller --> CVehicle
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> CVehicle
    CTrain_caller["CTrain"]
    CTrain_caller --> CVehicle
    CVehicle_callee["CVehicle"]
    CVehicle -->|"call"| CVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x781404` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `CTrain` | `CTrain` | `0x79fdf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x7a509c` | `0x32406c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e530` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781424` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cc34` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe14` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::CVehicle | CVehicle | DATA | Yes | Yes |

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
