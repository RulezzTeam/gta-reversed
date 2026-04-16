# Function: `Detach`

> **Qualified Name:** `CMatrix::Detach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325860` |
| **Signature** | `void Detach(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325860` .. `0x32586f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325860
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Detach(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Detach @ 0x6375f0 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::Detach(CMatrix *this)

{
  Detach(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32586c` | **CALL** | `` | `(ram, 0x6375f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32586c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325860 | — |
| stmt_0 | StmtNode | call | 0x32586c | 0 |
| expr_1 | ExprNode | None (ram, 0x6375f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32586c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32586c | (ram, 0x6375f0, 8)((register, 0x4000, 8)) |  | (ram, 0x6375f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32586c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325860\n0x32586c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325860 | 0x32586c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325860\n0x32586f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325860 | 0x32586f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6375f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Detach["Detach"]
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> Detach
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> Detach
    Detach_callee["Detach"]
    Detach -->|"call"| Detach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Detach` | `CMatrix` | `0x6375f0` | `0x32586c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69e190` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e8bc` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMatrix::Detach | CMatrix | DATA | Yes | Yes |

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

