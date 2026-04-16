# Function: `SetRotateY`

> **Qualified Name:** `CMatrix::SetRotateY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b0b0` |
| **Signature** | `void SetRotateY(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b0b0` .. `0x32b0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b0b0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateY(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateY @ 0x637a10 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::SetRotateY(CMatrix *this,float a)

{
  SetRotateY(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b0bc` | **CALL** | `` | `(ram, 0x637a10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32b0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| a | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b0b0 | — |
| stmt_0 | StmtNode | call | 0x32b0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x637a10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b0bc | (ram, 0x637a10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637a10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32b0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0b0\n0x32b0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b0b0 | 0x32b0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0b0\n0x32b0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b0b0 | 0x32b0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateY["SetRotateY"]
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> SetRotateY
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotateY
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> SetRotateY
    SetRotateY_callee["SetRotateY"]
    SetRotateY -->|"call"| SetRotateY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateY` | `CMatrix` | `0x637a10` | `0x32b0bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e45c` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e4cc` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac3bc` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3990` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CMatrix::SetRotateY | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

