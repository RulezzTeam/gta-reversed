# Function: `SetModelIndex`

> **Qualified Name:** `CVehicle::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326130` |
| **Signature** | `void SetModelIndex(CVehicle * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326130` .. `0x32613f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326130
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetModelIndex(CVehicle * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x7a6630 | CVehicle
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetModelIndex(CVehicle *this,uint32 index)

{
  SetModelIndex(this,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32613c` | **CALL** | `` | `(ram, 0x7a6630, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32613c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326130 | — |
| stmt_0 | StmtNode | call | 0x32613c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a6630, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32613c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32613c | (ram, 0x7a6630, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7a6630, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32613c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326130\n0x32613c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326130 | 0x32613c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326130\n0x32613f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326130 | 0x32613f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a6630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    CBoat_caller["CBoat"]
    CBoat_caller --> SetModelIndex
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    CTrain_caller["CTrain"]
    CTrain_caller --> SetModelIndex
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIndex` | `CBike` | `0x7817d4` |
| `SetModelIndex` | `CTrain` | `0x7a00d8` |
| `SetModelIndex` | `CBoat` | `0x78cf38` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `SetModelIndex` | `CAutomobile` | `0x76ede8` |
| `CTrain` | `CTrain` | `0x79fdf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CVehicle` | `0x7a6630` | `0x32613c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76edf8` | CAutomobile::SetModelIndex | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817e4` | CBike::SetModelIndex | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cca4` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf48` | CBoat::SetModelIndex | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe7c` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00e8` | CTrain::SetModelIndex | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::SetModelIndex | CVehicle | DATA | Yes | Yes |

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
