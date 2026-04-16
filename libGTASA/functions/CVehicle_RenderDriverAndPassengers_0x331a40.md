# Function: `RenderDriverAndPassengers`

> **Qualified Name:** `CVehicle::RenderDriverAndPassengers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a40` |
| **Signature** | `void RenderDriverAndPassengers(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a40` .. `0x331a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a40
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RenderDriverAndPassengers(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderDriverAndPassengers @ 0x7b1c80 | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::RenderDriverAndPassengers(CVehicle *this)

{
  RenderDriverAndPassengers(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a4c` | **CALL** | `` | `(ram, 0x7b1c80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x331a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a40 | — |
| stmt_0 | StmtNode | call | 0x331a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7b1c80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a4c | (ram, 0x7b1c80, 8)((register, 0x4000, 8)) |  | (ram, 0x7b1c80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x331a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a40\n0x331a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a40 | 0x331a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a40\n0x331a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a40 | 0x331a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b1c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderDriverAndPassengers["RenderDriverAndPassengers"]
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> RenderDriverAndPassengers
    RenderDriverAndPassengers_callee["RenderDriverAndPassengers"]
    RenderDriverAndPassengers -->|"call"| RenderDriverAndPassengers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderDriverAndPassengers` | `CVehicle` | `0x7b1c80` | `0x331a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f574c` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CVehicle::RenderDriverAndPassengers | CVehicle | DATA | Yes | Yes |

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
