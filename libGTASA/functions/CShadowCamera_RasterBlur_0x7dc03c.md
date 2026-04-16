# Function: `RasterBlur`

> **Qualified Name:** `CShadowCamera::RasterBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc03c` |
| **Signature** | `RwRaster * RasterBlur(CShadowCamera * this, RwRaster * pSourceRaster, int numPass)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7dc03c` .. `0x7dc04b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:641
DWARF DIE: 126b857
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RwRaster * RasterBlur(CShadowCamera * this, RwRaster * pSourceRaster, int numPass)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc03c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * RasterBlur(CShadowCamera * this, RwRaster * pSourceRaster, int numPass)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 */

/* RealTimeShadow.cpp:641
   DWARF DIE: 126b857
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RwRaster * RasterBlur(CShadowCamera * this, RwRaster * pSourceRaster,
   int numPass) */

RwRaster * __thiscall
CShadowCamera::RasterBlur(CShadowCamera *this,RwRaster *pSourceRaster,int numPass)

{
  RwRaster *pRVar1;
  
  pRVar1 = (RwRaster *)0x0;
  if (this->m_pShadowCamera != (RwCamera *)0x0) {
    pRVar1 = pSourceRaster;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x7dc03c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7dc044` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7dc044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7dc044` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 6 | `0x7dc044` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000019, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7dc044` | **COPY** | `(unique, 0x10000011, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8 | `0x7dc044` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 9 | `0x7dc048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 16 | 20 | 4 |
| pRVar1 | (unique, 0x10000011, 8) | ? | — | 20 | 25 | 5 |
| pRVar1 | (unique, 0x10000019, 8) | ? | — | 20 | 26 | 6 |
| pSourceRaster | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| numPass | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |
| pSourceRaster | RwRaster * | 1 |
| numPass | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x7dc044 | COPY@0x7dc044 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc03c | — |
| block_1 | BlockNode | B1 | 0x7dc044 | — |
| block_2 | BlockNode | B2 | 0x7dc044 | — |
| stmt_0 | StmtNode | load | 0x7dc03c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc03c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc040 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dc044 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7dc044 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dc044 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc044 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000011, 8), (unique, 0x10000019, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc044 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc044 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7dc048 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x7dc03c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dc040 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dc044 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7dc044 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7dc044 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 6 | 0x7dc044 | (unique, 0x3b500, 8) = phi((unique, 0x10000011, 8), (unique, 0x10000019, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000011, 8), (unique, 0x10000019, 8) | inferred |
| 7 | 0x7dc044 | (unique, 0x10000011, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000011, 8) | (unique, 0x3b500, 8) | inferred |
| 8 | 0x7dc044 | (unique, 0x10000019, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x7dc048 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc03c\n0x7dc044"]
    BB1["Block 1\n0x7dc044\n0x7dc044"]
    BB2["Block 2\n0x7dc044\n0x7dc048"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc03c | 0x7dc044 | 0 | 2 |
| 1 | 0x7dc044 | 0x7dc044 | 1 | 1 |
| 2 | 0x7dc044 | 0x7dc048 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc03c\n0x7dc04b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc03c | 0x7dc04b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |
| parameter | pSourceRaster | RwRaster * |
| parameter | numPass | int |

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
| `0x8868f8` | — | — | INDIRECTION | No | Yes |
| `0x90b530` | — | — | DATA | No | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

