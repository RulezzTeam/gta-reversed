# Function: `RenderReflectionPolys`

> **Qualified Name:** `CGlass::RenderReflectionPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0e44` |
| **Signature** | `void RenderReflectionPolys(CGlass * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7d0e44` .. `0x7d0f0b` |

## Function Metadata

**Comment:**

glass.cpp:1421
DWARF DIE: 1237303
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0e44
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void RenderReflectionPolys(CGlass * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: void * | void
 * TYPE: CGlass * | CGlass
 */

/* glass.cpp:1421
   DWARF DIE: 1237303
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CGlass::RenderReflectionPolys(CGlass *this)

{
  void *pvVar1;
  
  if (TempBufferVerticesStoredReflection != 0x600) {
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpShadowHeadLightsTex->raster);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d + 0x600,
                             TempBufferVerticesStoredReflection - 0x600,(RwMatrix *)0x0,1);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList + 0xc00,
                 TempBufferIndicesStoredReflection + -0xc00);
      RwIm3DEnd();
    }
    TempBufferVerticesStoredReflection = 0x600;
    TempBufferIndicesStoredReflection = 0xc00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde31dc, 4), (const, 0x600, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7d0e60` | **CBRANCH** | `` | `(ram, 0x7d0f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d0e74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 3 | `0x7d0e74` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d0e78` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x7d0e78` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d0e78` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d0e78` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d0e84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 9 | `0x7d0e84` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d0e84` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d0e84` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d0e90` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 13 | `0x7d0e90` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d0e90` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d0e90` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d0ea8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xde31dc, 4), (const, 0x600, 4)` | Integer subtraction |
| 17 | `0x7d0eb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000004c, 8), (unique, 0x78c00, 4), (c...` | Direct function call |
| 18 | `0x7d0eb4` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d0eb4` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d0eb4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d0eb4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d0eb4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d0eb4` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000006c, 8), (const, 0x600, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7d0eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7d0eb8` | **CBRANCH** | `` | `(ram, 0x7d0ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7d0ed8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xde31d8, 4), (const, 0xfffff400, 4)` | Integer addition |
| 27 | `0x7d0ee0` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000005c, 8), (unique...` | Direct function call |
| 28 | `0x7d0ee0` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d0ee0` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d0ee0` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d0ee0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d0ee0` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0xc00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7d0ee4` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 34 | `0x7d0ee4` | **INDIRECT** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d0ee4` | **INDIRECT** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d0ee4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d0ee8` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d0ef8` | **COPY** | `(ram, 0xde31dc, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| 39 | `0x7d0efc` | **COPY** | `(ram, 0xde31d8, 4)` | `(const, 0xc00, 4)` | Direct copy/assignment of a value |
| 40 | `0x7d0f00` | **MULTIEQUAL** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4), (ram, 0xde31d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7d0f00` | **MULTIEQUAL** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4), (ram, 0xde31dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7d0f00` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7d0f08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x7d0f08` | **COPY** | `(ram, 0xde31d8, 4)` | `(ram, 0xde31d8, 4)` | Direct copy/assignment of a value |
| 45 | `0x7d0f08` | **COPY** | `(ram, 0xde31dc, 4)` | `(ram, 0xde31dc, 4)` | Direct copy/assignment of a value |
| 46 | `0x7d0f08` | **COPY** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGlass * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0e44 | — |
| block_1 | BlockNode | B1 | 0x7d0e64 | — |
| block_2 | BlockNode | B2 | 0x7d0ebc | — |
| block_3 | BlockNode | B3 | 0x7d0ee8 | — |
| block_4 | BlockNode | B4 | 0x7d0f00 | — |
| stmt_0 | StmtNode | assignment | 0x7d0e5c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xde31dc, 4), (const, 0x600, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d0e60 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d0f00, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7d0e74 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0e74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (ram, 0xdeb1f0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7d0e78 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0e78 | 5 |
| expr_11 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0e78 | 6 |
| expr_13 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0e78 | 7 |
| expr_15 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7d0e84 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0e84 | 9 |
| expr_19 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0e84 | 10 |
| expr_21 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0e84 | 11 |
| expr_23 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7d0e90 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0e90 | 13 |
| expr_27 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0e90 | 14 |
| expr_29 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d0e90 | 15 |
| expr_31 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d0ea8 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (ram, 0xde31dc, 4), (const, 0x600, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7d0eb4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000004c, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0eb4 | 18 |
| expr_37 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0eb4 | 19 |
| expr_39 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d0eb4 | 20 |
| expr_41 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0eb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0eb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d0eb4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000006c, 8), (const, 0x600, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x7d0eb8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7d0eb8 | 25 |
| expr_51 | ExprNode | None (ram, 0x7d0ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d0ed8 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (ram, 0xde31d8, 4), (const, 0xfffff400, 4) | — | — |
| stmt_54 | StmtNode | call | 0x7d0ee0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000005c, 8), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7d0ee0 | 28 |
| expr_57 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d0ee0 | 29 |
| expr_59 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0ee0 | 30 |
| expr_61 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d0ee0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d0ee0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0xc00, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | call | 0x7d0ee4 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d0ee4 | 34 |
| expr_69 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d0ee4 | 35 |
| expr_71 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d0ee4 | 36 |
| expr_73 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d0ee8 | 37 |
| expr_75 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d0ef8 | 38 |
| expr_77 | ExprNode | (ram, 0xde31dc, 4) (const, 0x600, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d0efc | 39 |
| expr_79 | ExprNode | (ram, 0xde31d8, 4) (const, 0xc00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d0f00 | 40 |
| expr_81 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d0f00 | 41 |
| expr_83 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d0f00 | 42 |
| expr_85 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x7d0f08 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d0f08 | 44 |
| expr_89 | ExprNode | (ram, 0xde31d8, 4) (ram, 0xde31d8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d0f08 | 45 |
| expr_91 | ExprNode | (ram, 0xde31dc, 4) (ram, 0xde31dc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d0f08 | 46 |
| expr_93 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0e5c | (register, 0x108, 1) = int_notequal((ram, 0xde31dc, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (ram, 0xde31dc, 4), (const, 0x600, 4) | inferred |
| 1 | 0x7d0e60 | if ((register, 0x108, 1)) goto (ram, 0x7d0f00, 1) |  | (ram, 0x7d0f00, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7d0e74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 3 | 0x7d0e74 | (unique, 0x10000064, 8) = ptrsub((ram, 0xdeb1f0, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (ram, 0xdeb1f0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7d0e78 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 5 | 0x7d0e78 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x2a, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x7d0e78 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x2a, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x7d0e78 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x2a, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x7d0e84 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 9 | 0x7d0e84 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x2e, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x7d0e84 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x2e, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x7d0e84 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x2e, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x7d0e90 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 13 | 0x7d0e90 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x34, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x34, 4) | inferred |
| 14 | 0x7d0e90 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x34, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x34, 4) | inferred |
| 15 | 0x7d0e90 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x34, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x34, 4) | inferred |
| 16 | 0x7d0ea8 | (unique, 0x78c00, 4) = (ram, 0xde31dc, 4) - (const, 0x600, 4) | (unique, 0x78c00, 4) | (ram, 0xde31dc, 4), (const, 0x600, 4) | exact |
| 17 | 0x7d0eb4 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000004c, 8), (unique, 0x78c00, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000004c, 8), (unique, 0x78c00, 4), ... | inferred |
| 18 | 0x7d0eb4 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x48, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x48, 4) | inferred |
| 19 | 0x7d0eb4 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x48, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x48, 4) | inferred |
| 20 | 0x7d0eb4 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x48, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x48, 4) | inferred |
| 21 | 0x7d0eb4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 22 | 0x7d0eb4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7d0eb4 | (unique, 0x1000004c, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x600, 8), (const, 0x24, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000006c, 8), (const, 0x600, 8), (const, 0x24, 8) | inferred |
| 24 | 0x7d0eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7d0eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x7d0ee8, 1) |  | (ram, 0x7d0ee8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7d0ed8 | (unique, 0x78c00, 4) = (ram, 0xde31d8, 4) + (const, 0xfffff400, 4) | (unique, 0x78c00, 4) | (ram, 0xde31d8, 4), (const, 0xfffff400, 4) | exact |
| 27 | 0x7d0ee0 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000005c, 8), (unique, 0x78c00, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000005c, 8), (uniq... | inferred |
| 28 | 0x7d0ee0 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x64, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x64, 4) | inferred |
| 29 | 0x7d0ee0 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x64, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x64, 4) | inferred |
| 30 | 0x7d0ee0 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x64, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x64, 4) | inferred |
| 31 | 0x7d0ee0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 32 | 0x7d0ee0 | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000054, 8), (const, 0xc00, 8), (const, 0x2, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0xc00, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7d0ee4 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 34 | 0x7d0ee4 | (ram, 0xde31d8, 4) = indirect((ram, 0xde31d8, 4), (const, 0x66, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (const, 0x66, 4) | inferred |
| 35 | 0x7d0ee4 | (ram, 0xde31dc, 4) = indirect((ram, 0xde31dc, 4), (const, 0x66, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (const, 0x66, 4) | inferred |
| 36 | 0x7d0ee4 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x66, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x66, 4) | inferred |
| 37 | 0x7d0ee8 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 38 | 0x7d0ef8 | (ram, 0xde31dc, 4) = copy((const, 0x600, 4)) | (ram, 0xde31dc, 4) | (const, 0x600, 4) | inferred |
| 39 | 0x7d0efc | (ram, 0xde31d8, 4) = copy((const, 0xc00, 4)) | (ram, 0xde31d8, 4) | (const, 0xc00, 4) | inferred |
| 40 | 0x7d0f00 | (ram, 0xde31d8, 4) = phi((ram, 0xde31d8, 4), (ram, 0xde31d8, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4), (ram, 0xde31d8, 4) | inferred |
| 41 | 0x7d0f00 | (ram, 0xde31dc, 4) = phi((ram, 0xde31dc, 4), (ram, 0xde31dc, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4), (ram, 0xde31dc, 4) | inferred |
| 42 | 0x7d0f00 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 43 | 0x7d0f08 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x7d0f08 | (ram, 0xde31d8, 4) = copy((ram, 0xde31d8, 4)) | (ram, 0xde31d8, 4) | (ram, 0xde31d8, 4) | inferred |
| 45 | 0x7d0f08 | (ram, 0xde31dc, 4) = copy((ram, 0xde31dc, 4)) | (ram, 0xde31dc, 4) | (ram, 0xde31dc, 4) | inferred |
| 46 | 0x7d0f08 | (ram, 0xdeb1f0, 8) = copy((ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0e44\n0x7d0e60"]
    BB1["Block 1\n0x7d0e64\n0x7d0eb8"]
    BB2["Block 2\n0x7d0ebc\n0x7d0ee4"]
    BB3["Block 3\n0x7d0ee8\n0x7d0efc"]
    BB4["Block 4\n0x7d0f00\n0x7d0f08"]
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
| 0 | 0x7d0e44 | 0x7d0e60 | 0 | 2 |
| 1 | 0x7d0e64 | 0x7d0eb8 | 1 | 2 |
| 2 | 0x7d0ebc | 0x7d0ee4 | 1 | 1 |
| 3 | 0x7d0ee8 | 0x7d0efc | 2 | 1 |
| 4 | 0x7d0f00 | 0x7d0f08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0e44\n0x7d0e63"]
    BB1["Block 1\n0x7d0e64\n0x7d0ebb"]
    BB2["Block 2\n0x7d0ebc\n0x7d0ee7"]
    BB3["Block 3\n0x7d0ee8\n0x7d0eff"]
    BB4["Block 4\n0x7d0f00\n0x7d0f0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0e44 | 0x7d0e63 | 8 |
| 1 | 0x7d0e64 | 0x7d0ebb | 22 |
| 2 | 0x7d0ebc | 0x7d0ee7 | 11 |
| 3 | 0x7d0ee8 | 0x7d0eff | 6 |
| 4 | 0x7d0f00 | 0x7d0f0b | 3 |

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
| parameter | this | CGlass * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflectionPolys["RenderReflectionPolys"]
    Render_caller["Render"]
    Render_caller --> RenderReflectionPolys
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflectionPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflectionPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderReflectionPolys -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderReflectionPolys -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderReflectionPolys -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderReflectionPolys -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CGlass` | `0x7d05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0e78` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0e84` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0e90` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7d0eb4` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7d0ee0` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7d0ee4` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886560` | — | — | INDIRECTION | No | Yes |
| `0x90a4a8` | — | — | DATA | No | Yes |
| `0x7d06a8` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGlass::RenderReflectionPolys | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

