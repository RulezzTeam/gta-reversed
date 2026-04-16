# Function: `ShaderSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3549a0` |
| **Signature** | `int ShaderSort(void * A, void * B)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3549a0` .. `0x3549af` |

## Function Metadata

**Comment:**

ImplShaderCache.cpp:104
DWARF DIE: 64a9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3549a0
 * Signature: int ShaderSort(void * A, void * B)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* ImplShaderCache.cpp:104
   DWARF DIE: 64a9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int ShaderSort(void *A,void *B)

{
  return *(int *)A - *(int *)B;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3549a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000004, 8)` | Load value from memory address |
| 1 | `0x3549a0` | **CAST** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3549a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 3 | `0x3549a4` | **CAST** | `(unique, 0x1000000c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x3549a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5 | `0x3549ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x3549ac` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| B | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| A | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| B | void * | 1 |
| A | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3549a0 | — |
| stmt_0 | StmtNode | load | 0x3549a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000004, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3549a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3549a4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3549a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3549a8 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x3549ac | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3549ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3549a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000004, 8) | exact |
| 1 | 0x3549a0 | (unique, 0x10000004, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3549a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 3 | 0x3549a4 | (unique, 0x1000000c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000c, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x3549a8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 5 | 0x3549ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3549ac | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549a0\n0x3549ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3549a0 | 0x3549ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549a0\n0x3549af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3549a0 | 0x3549af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | B | void * |
| parameter | A | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8679b0` | — | — | INDIRECTION | No | Yes |
| `0x88b290` | — | — | DATA | No | Yes |
