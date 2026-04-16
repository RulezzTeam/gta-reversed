# Function: `DecompressIntoFullMatrix`

> **Qualified Name:** `CCompressedMatrixNotAligned::DecompressIntoFullMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3b0` |
| **Signature** | `void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)` |
| **Return Type** | `void` |
| **Namespace** | `CCompressedMatrixNotAligned` |
| **Class** | `CCompressedMatrixNotAligned` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3b0` .. `0x31b3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3b0
 * Qualified namespace: CCompressedMatrixNotAligned
 * Class / struct (namespace): CCompressedMatrixNotAligned
 * Signature: void DecompressIntoFullMatrix(CCompressedMatrixNotAligned * this, CMatrix * Matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecompressIntoFullMatrix @ 0x638494 | CCompressedMatrixNotAligned
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCompressedMatrixNotAligned * | CCompressedMatrixNotAligned
 */

void __thiscall
CCompressedMatrixNotAligned::DecompressIntoFullMatrix
          (CCompressedMatrixNotAligned *this,CMatrix *Matrix)

{
  DecompressIntoFullMatrix(this,Matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3bc` | **CALL** | `` | `(ram, 0x638494, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Matrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Matrix | CMatrix * | 1 |
| this | CCompressedMatrixNotAligned * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b3b0 | — |
| stmt_0 | StmtNode | call | 0x31b3bc | 0 |
| expr_1 | ExprNode | None (ram, 0x638494, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3bc | (ram, 0x638494, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x638494, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b3bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3b0\n0x31b3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3b0 | 0x31b3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3b0\n0x31b3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3b0 | 0x31b3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Matrix | CMatrix * |
| parameter | this | CCompressedMatrixNotAligned * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638494, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecompressIntoFullMatrix["DecompressIntoFullMatrix"]
    Extract_caller["Extract"]
    Extract_caller --> DecompressIntoFullMatrix
    DecompressIntoFullMatrix_callee["DecompressIntoFullMatrix"]
    DecompressIntoFullMatrix -->|"call"| DecompressIntoFullMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Extract` | `CObjectSaveStructure` | `0x67663c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecompressIntoFullMatrix` | `CCompressedMatrixNotAligned` | `0x638494` | `0x31b3bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676654` | CObjectSaveStructure::Extract | CObjectSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCompressedMatrixNotAligned::DecompressIntoFullMatrix | CCompressedMatrixNotAligned | DATA | Yes | Yes |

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

