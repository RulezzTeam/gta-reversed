# Function: `CMatrix`

> **Qualified Name:** `CMatrix::CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b750` |
| **Signature** | `void CMatrix(CMatrix * this, CMatrixSerialize * m)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b750` .. `0x31b75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b750
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CMatrix(CMatrix * this, CMatrixSerialize * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x63724c | CMatrix
 * TYPE: CMatrixSerialize * | CMatrixSerialize
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::CMatrix(CMatrix *this,CMatrixSerialize *m)

{
  CMatrix(this,m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b75c` | **CALL** | `` | `(ram, 0x63724c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrixSerialize * | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b750 | — |
| stmt_0 | StmtNode | call | 0x31b75c | 0 |
| expr_1 | ExprNode | None (ram, 0x63724c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b75c | (ram, 0x63724c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x63724c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b750\n0x31b75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b750 | 0x31b75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b750\n0x31b75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b750 | 0x31b75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrixSerialize * |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63724c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMatrix["CMatrix"]
    Load_caller["Load"]
    Load_caller --> CMatrix
    Extract_caller["Extract"]
    Extract_caller --> CMatrix
    CMatrix_callee["CMatrix"]
    CMatrix -->|"call"| CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CVehicle` | `0x6792fc` |
| `Extract` | `CVehicleSaveStructure` | `0x676ba8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x63724c` | `0x31b75c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676bc8` | CVehicleSaveStructure::Extract | CVehicleSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679330` | CVehicle::Load | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CMatrix::CMatrix | CMatrix | DATA | Yes | Yes |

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

