# Function: `RenderVertexBuffer`

> **Qualified Name:** `CSprite2d::RenderVertexBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed3bc` |
| **Signature** | `void RenderVertexBuffer(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7ed3bc` .. `0x7ed427` |

## Function Metadata

**Comment:**

sprite2d.cpp:329
DWARF DIE: 129feee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed3bc
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void RenderVertexBuffer(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:329
   DWARF DIE: 129feee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CSprite2d::RenderVertexBuffer(CSprite2d *this)

{
  if (0 < nextBufferVertex) {
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwIm2DRenderIndexedPrimitive_BUGFIX
              (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nextBufferVertex,TempBufferRenderIndexList,
               nextBufferIndex);
    nextBufferVertex = 0;
    nextBufferIndex = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed3d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe2086c, 4)` | Signed integer less-than (<) |
| 1 | `0x7ed3d8` | **CBRANCH** | `` | `(ram, 0x7ed41c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ed3e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 3 | `0x7ed3e4` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ed3e4` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ed410` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000001f, 8), (ram, 0...` | Direct function call |
| 6 | `0x7ed410` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ed410` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ed410` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ed410` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ed410` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0x10000017, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ed414` | **COPY** | `(ram, 0xe2086c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ed418` | **COPY** | `(ram, 0xe20870, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ed41c` | **MULTIEQUAL** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (ram, 0xe2086c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7ed41c` | **MULTIEQUAL** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (ram, 0xe20870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7ed424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x7ed424` | **COPY** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |
| 17 | `0x7ed424` | **COPY** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed3bc | — |
| block_1 | BlockNode | B1 | 0x7ed3dc | — |
| block_2 | BlockNode | B2 | 0x7ed41c | — |
| stmt_0 | StmtNode | assignment | 0x7ed3d8 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe2086c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7ed3d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ed41c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7ed3e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ed3e4 | 3 |
| expr_7 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed3e4 | 4 |
| expr_9 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7ed410 | 5 |
| expr_11 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000001f, 8), (ram, 0xe2... | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed410 | 6 |
| expr_13 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ed410 | 7 |
| expr_15 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ed410 | 8 |
| expr_17 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ed410 | 9 |
| expr_19 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ed410 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x10000017, 8), (const, 0x12000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ed414 | 11 |
| expr_23 | ExprNode | (ram, 0xe2086c, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed418 | 12 |
| expr_25 | ExprNode | (ram, 0xe20870, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed41c | 13 |
| expr_27 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (ram, 0xe2086c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ed41c | 14 |
| expr_29 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (ram, 0xe20870, 4) | — | — |
| stmt_30 | StmtNode | return | 0x7ed424 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed424 | 16 |
| expr_33 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed424 | 17 |
| expr_35 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed3d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe2086c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe2086c, 4) | inferred |
| 1 | 0x7ed3d8 | if ((unique, 0x2400, 1)) goto (ram, 0x7ed41c, 1) |  | (ram, 0x7ed41c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7ed3e4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 3 | 0x7ed3e4 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x28, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x28, 4) | inferred |
| 4 | 0x7ed3e4 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x28, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x28, 4) | inferred |
| 5 | 0x7ed410 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x1000001f, 8), (ram, 0xe2086c, 4), (unique, 0x10000027, 8), (ram, 0xe20870, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000001f, 8), (ram,... | inferred |
| 6 | 0x7ed410 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x44, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x44, 4) | inferred |
| 7 | 0x7ed410 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x44, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x44, 4) | inferred |
| 8 | 0x7ed410 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 9 | 0x7ed410 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 10 | 0x7ed410 | (unique, 0x1000001f, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x12000, 8)) | (unique, 0x1000001f, 8) | (unique, 0x10000017, 8), (const, 0x12000, 8) | inferred |
| 11 | 0x7ed414 | (ram, 0xe2086c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2086c, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7ed418 | (ram, 0xe20870, 4) = copy((const, 0x0, 4)) | (ram, 0xe20870, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7ed41c | (ram, 0xe2086c, 4) = phi((ram, 0xe2086c, 4), (ram, 0xe2086c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (ram, 0xe2086c, 4) | inferred |
| 14 | 0x7ed41c | (ram, 0xe20870, 4) = phi((ram, 0xe20870, 4), (ram, 0xe20870, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (ram, 0xe20870, 4) | inferred |
| 15 | 0x7ed424 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x7ed424 | (ram, 0xe2086c, 4) = copy((ram, 0xe2086c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4) | inferred |
| 17 | 0x7ed424 | (ram, 0xe20870, 4) = copy((ram, 0xe20870, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed3bc\n0x7ed3d8"]
    BB1["Block 1\n0x7ed3dc\n0x7ed418"]
    BB2["Block 2\n0x7ed41c\n0x7ed424"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed3bc | 0x7ed3d8 | 0 | 2 |
| 1 | 0x7ed3dc | 0x7ed418 | 1 | 1 |
| 2 | 0x7ed41c | 0x7ed424 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed3bc\n0x7ed3db"]
    BB1["Block 1\n0x7ed3dc\n0x7ed41b"]
    BB2["Block 2\n0x7ed41c\n0x7ed427"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed3bc | 0x7ed3db | 8 |
| 1 | 0x7ed3dc | 0x7ed41b | 16 |
| 2 | 0x7ed41c | 0x7ed427 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderVertexBuffer["RenderVertexBuffer"]
    RenderVertexBuffer_caller["RenderVertexBuffer"]
    RenderVertexBuffer_caller --> RenderVertexBuffer
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderVertexBuffer -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderVertexBuffer -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderVertexBuffer` | `CSprite2d` | `0x320710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed3e4` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ed410` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941438` | — | — | DATA | No | Yes |
| `0x32071c` | CSprite2d::RenderVertexBuffer | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e78` | — | — | INDIRECTION | No | Yes |
| `0x90cf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite2d::RenderVertexBuffer | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

