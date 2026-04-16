# Function: `Reorthogonalise`

> **Qualified Name:** `CMatrix::Reorthogonalise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b70` |
| **Signature** | `void Reorthogonalise(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b70` .. `0x328b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b70
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Reorthogonalise(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reorthogonalise @ 0x637fa8 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::Reorthogonalise(CMatrix *this)

{
  Reorthogonalise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b7c` | **CALL** | `` | `(ram, 0x637fa8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b70 | — |
| stmt_0 | StmtNode | call | 0x328b7c | 0 |
| expr_1 | ExprNode | None (ram, 0x637fa8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b7c | (ram, 0x637fa8, 8)((register, 0x4000, 8)) |  | (ram, 0x637fa8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b70\n0x328b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b70 | 0x328b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b70\n0x328b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b70 | 0x328b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637fa8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reorthogonalise["Reorthogonalise"]
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> Reorthogonalise
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> Reorthogonalise
    Reorthogonalise_callee["Reorthogonalise"]
    Reorthogonalise -->|"call"| Reorthogonalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reorthogonalise` | `CMatrix` | `0x637fa8` | `0x328b7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e2784` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2928` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2bc0` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b38` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMatrix::Reorthogonalise | CMatrix | DATA | Yes | Yes |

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

