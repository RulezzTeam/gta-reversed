# Function: `RenderOutGeometryBufferForReflections`

> **Qualified Name:** `CCoronas::RenderOutGeometryBufferForReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c6880` |
| **Signature** | `void RenderOutGeometryBufferForReflections(CCoronas * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7c6880` .. `0x7c68ef` |

## Function Metadata

**Comment:**

Coronas.cpp:1564
DWARF DIE: 120edd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c6880
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RenderOutGeometryBufferForReflections(CCoronas * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: CCoronas * | CCoronas
 * TYPE: void * | void
 */

/* Coronas.cpp:1564
   DWARF DIE: 120edd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCoronas::RenderOutGeometryBufferForReflections(CCoronas *this)

{
  void *pvVar1;
  
  if (TempBufferIndicesStored != 0) {
    LittleTest();
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
    TempBufferVerticesStored = 0;
    TempBufferIndicesStored = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c6898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7c6898` | **CBRANCH** | `` | `(ram, 0x7c68e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c689c` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 3 | `0x7c689c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c689c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c68bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 6 | `0x7c68bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c68bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c68bc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c68bc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c68c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7c68c0` | **CBRANCH** | `` | `(ram, 0x7c68dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c68d4` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0...` | Direct function call |
| 13 | `0x7c68d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c68d4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c68d4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c68d8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 17 | `0x7c68d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c68d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c68dc` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c68e0` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c68e4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7c68e4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7c68ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x7c68ec` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 25 | `0x7c68ec` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| pvVar1 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoronas * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c6880 | — |
| block_1 | BlockNode | B1 | 0x7c689c | — |
| block_2 | BlockNode | B2 | 0x7c68c4 | — |
| block_3 | BlockNode | B3 | 0x7c68dc | — |
| block_4 | BlockNode | B4 | 0x7c68e4 | — |
| stmt_0 | StmtNode | assignment | 0x7c6898 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206f8, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c6898 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c68e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c689c | 2 |
| expr_5 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c689c | 3 |
| expr_7 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c689c | 4 |
| expr_9 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7c68bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe2... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c68bc | 6 |
| expr_13 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c68bc | 7 |
| expr_15 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c68bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c68bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000026, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c68c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7c68c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c68dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7c68d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0xe2... | — | — |
| stmt_26 | StmtNode | assignment | 0x7c68d4 | 13 |
| expr_27 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c68d4 | 14 |
| expr_29 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c68d4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7c68d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c68d8 | 17 |
| expr_35 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c68d8 | 18 |
| expr_37 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c68dc | 19 |
| expr_39 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c68e0 | 20 |
| expr_41 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c68e4 | 21 |
| expr_43 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c68e4 | 22 |
| expr_45 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_46 | StmtNode | return | 0x7c68ec | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c68ec | 24 |
| expr_49 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c68ec | 25 |
| expr_51 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c6898 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206f8, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7c6898 | if ((unique, 0x31500, 1)) goto (ram, 0x7c68e4, 1) |  | (ram, 0x7c68e4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7c689c | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 3 | 0x7c689c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x7c689c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x7c68bc | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000036, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000036, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 6 | 0x7c68bc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x29, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x29, 4) | inferred |
| 7 | 0x7c68bc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x29, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x29, 4) | inferred |
| 8 | 0x7c68bc | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 9 | 0x7c68bc | (unique, 0x10000036, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 4)) | (unique, 0x10000036, 8) | (unique, 0x10000026, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7c68c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7c68c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c68dc, 1) |  | (ram, 0x7c68dc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7c68d4 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000002e, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000002e, 8), (ram,... | inferred |
| 13 | 0x7c68d4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x36, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x36, 4) | inferred |
| 14 | 0x7c68d4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x36, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x36, 4) | inferred |
| 15 | 0x7c68d4 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 16 | 0x7c68d8 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 17 | 0x7c68d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x38, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x38, 4) | inferred |
| 18 | 0x7c68d8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x38, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x38, 4) | inferred |
| 19 | 0x7c68dc | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7c68e0 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7c68e4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 22 | 0x7c68e4 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 23 | 0x7c68ec | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x7c68ec | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 25 | 0x7c68ec | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c6880\n0x7c6898"]
    BB1["Block 1\n0x7c689c\n0x7c68c0"]
    BB2["Block 2\n0x7c68c4\n0x7c68d8"]
    BB3["Block 3\n0x7c68dc\n0x7c68e0"]
    BB4["Block 4\n0x7c68e4\n0x7c68ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c6880 | 0x7c6898 | 0 | 2 |
| 1 | 0x7c689c | 0x7c68c0 | 1 | 2 |
| 2 | 0x7c68c4 | 0x7c68d8 | 1 | 1 |
| 3 | 0x7c68dc | 0x7c68e0 | 2 | 1 |
| 4 | 0x7c68e4 | 0x7c68ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c6880\n0x7c689b"]
    BB1["Block 1\n0x7c689c\n0x7c68c3"]
    BB2["Block 2\n0x7c68c4\n0x7c68db"]
    BB3["Block 3\n0x7c68dc\n0x7c68e3"]
    BB4["Block 4\n0x7c68e4\n0x7c68ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c6880 | 0x7c689b | 7 |
| 1 | 0x7c689c | 0x7c68c3 | 10 |
| 2 | 0x7c68c4 | 0x7c68db | 6 |
| 3 | 0x7c68dc | 0x7c68e3 | 2 |
| 4 | 0x7c68e4 | 0x7c68ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoronas * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOutGeometryBufferForReflections["RenderOutGeometryBufferForReflections"]
    LittleTest_callee["LittleTest"]
    RenderOutGeometryBufferForReflections -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderOutGeometryBufferForReflections -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderOutGeometryBufferForReflections -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderOutGeometryBufferForReflections -->|"call"| RwIm3DEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7c689c` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c68bc` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7c68d4` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c68d8` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886120` | — | — | INDIRECTION | No | Yes |
| `0x9092a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | WRITE | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

