# Function: `CompressFromFullMatrix`

> **Qualified Name:** `CCompressedMatrixNotAligned::CompressFromFullMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329bd0` |
| **Signature** | `void CompressFromFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)` |
| **Return Type** | `void` |
| **Namespace** | `CCompressedMatrixNotAligned` |
| **Class** | `CCompressedMatrixNotAligned` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329bd0` .. `0x329bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329bd0
 * Qualified namespace: CCompressedMatrixNotAligned
 * Class / struct (namespace): CCompressedMatrixNotAligned
 * Signature: void CompressFromFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CompressFromFullMatrix @ 0x6385fc | CCompressedMatrixNotAligned
 * TYPE: CCompressedMatrixNotAligned * | CCompressedMatrixNotAligned
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall
CCompressedMatrixNotAligned::CompressFromFullMatrix
          (CCompressedMatrixNotAligned *this,CMatrix *Matrix)

{
  CompressFromFullMatrix(this,Matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329bdc` | **CALL** | `` | `(ram, 0x6385fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x329bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Matrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCompressedMatrixNotAligned * | 1 |
| Matrix | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329bd0 | — |
| stmt_0 | StmtNode | call | 0x329bdc | 0 |
| expr_1 | ExprNode | None (ram, 0x6385fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329bdc | (ram, 0x6385fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6385fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x329bdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329bd0\n0x329bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329bd0 | 0x329bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329bd0\n0x329bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329bd0 | 0x329bdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCompressedMatrixNotAligned * |
| parameter | Matrix | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6385fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CompressFromFullMatrix["CompressFromFullMatrix"]
    Construct_caller["Construct"]
    Construct_caller --> CompressFromFullMatrix
    CompressFromFullMatrix_callee["CompressFromFullMatrix"]
    CompressFromFullMatrix -->|"call"| CompressFromFullMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `CObjectSaveStructure` | `0x676540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CompressFromFullMatrix` | `CCompressedMatrixNotAligned` | `0x6385fc` | `0x329bdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676558` | CObjectSaveStructure::Construct | CObjectSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCompressedMatrixNotAligned::CompressFromFullMatrix | CCompressedMatrixNotAligned | DATA | Yes | Yes |

## Class Context: `CCompressedMatrixNotAligned`

```mermaid
classDiagram
    class CCompressedMatrixNotAligned {
        float CoorX
        float CoorY
        float CoorZ
        Int8 Matrix_xx
        Int8 Matrix_yx
        DecompressIntoFullMatrix()
        CompressFromFullMatrix()
        DecompressIntoFullMatrix()
        CompressFromFullMatrix()
    }
    note "No inheritance relations found"
```

